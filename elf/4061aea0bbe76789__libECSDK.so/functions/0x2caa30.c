// 功能：功能未能确认；可见对 opendir、__errno_location 的调用。
// rea decompile_all
// name: FUN_002caa30
// address: 0x2caa30
// body: available
// range: 0x2caa30-0x2cad47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002caa30(undefined8 *param_1,char *param_2,char *param_3)

{
  long *__filename;
  int iVar1;
  DIR *__dirp;
  dirent *pdVar2;
  size_t __n;
  size_t sVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int *piVar6;
  char *pcVar7;
  undefined8 *__ptr;
  stat asStack_1080 [29];
  
  __dirp = opendir(param_2);
  if (__dirp == (DIR *)0x0) {
    piVar6 = __errno_location();
    iVar1 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar1;
    pcVar7 = strerror(iVar1);
    ecLog(2,4,"ERROR","cannot open \'%s\': %s",param_2,pcVar7);
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar1;
    uVar5 = 0xffffffff;
  }
  else {
    __filename = asStack_1080[0].__unused + 1;
    __ptr = (undefined8 *)0x0;
LAB_002caa90:
    pdVar2 = readdir(__dirp);
    if (pdVar2 != (dirent *)0x0) {
      while( true ) {
        pcVar7 = pdVar2->d_name;
        if ((pdVar2->d_name[0] == '.') &&
           ((pdVar2->d_name[1] == '\0' ||
            ((pdVar2->d_name[1] == '.' && (pdVar2->d_name[2] == '\0')))))) goto LAB_002caa90;
        __n = strlen(param_2);
        sVar3 = strlen(pcVar7);
        if (0x1000 < __n + sVar3 + 1) goto LAB_002caa90;
        memcpy(__filename,param_2,__n);
        strcpy((char *)((long)__filename + __n),pcVar7);
        __xstat(0,(char *)__filename,asStack_1080);
        if (((uint)asStack_1080[0].st_nlink & 0xf000) == 0x4000) {
          puVar4 = (undefined8 *)mkcopyinfo(param_2,param_3,pcVar7,1);
          *puVar4 = __ptr;
          __ptr = puVar4;
          goto LAB_002caa90;
        }
        puVar4 = (undefined8 *)mkcopyinfo(param_2,param_3,pcVar7,0);
        iVar1 = __lxstat(0,(char *)puVar4[1],asStack_1080);
        if (iVar1 != 0) {
          piVar6 = __errno_location();
          iVar1 = *piVar6;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          uVar5 = puVar4[1];
          *piVar6 = iVar1;
          pcVar7 = strerror(iVar1);
          ecLog(2,4,"ERROR","cannot stat \'%s\': %s",uVar5,pcVar7);
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar6 = iVar1;
          closedir(__dirp);
          return 0xffffffff;
        }
        if (((uint)asStack_1080[0].st_nlink & 0xd000) != 0x8000) break;
        *puVar4 = *param_1;
        *(int *)(puVar4 + 3) = (int)asStack_1080[0].st_mtim.tv_sec;
        *(uint *)((long)puVar4 + 0x1c) = (uint)asStack_1080[0].st_nlink;
        *(int *)(puVar4 + 4) = (int)asStack_1080[0].st_size;
        *param_1 = puVar4;
        pdVar2 = readdir(__dirp);
        if (pdVar2 == (dirent *)0x0) goto LAB_002cab70;
      }
      piVar6 = __errno_location();
      iVar1 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      uVar5 = puVar4[1];
      *piVar6 = iVar1;
      ecLog(2,4,"ERROR","skipping special file \'%s\'",uVar5);
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar6 = iVar1;
      free(puVar4);
      goto LAB_002caa90;
    }
LAB_002cab70:
    closedir(__dirp);
    while (__ptr != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)*__ptr;
      FUN_002caa30(param_1,__ptr[1],__ptr[2]);
      free(__ptr);
      __ptr = puVar4;
    }
    uVar5 = 0;
  }
  return uVar5;
}

