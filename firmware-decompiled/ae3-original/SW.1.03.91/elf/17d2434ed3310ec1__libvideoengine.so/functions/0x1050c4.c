// 功能：功能未能确认；可见对 GetLocalPathFromProcessMaps、scandir 的调用。
// rea decompile_all
// name: AddVDPlugin
// address: 0x1050c4
// body: available
// range: 0x1050c4-0x10541f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3e0d59484969aaa2f7271cdb401098f39b344aafca2dd88815cf9403c26e8493
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AddVDPlugin(void)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  char *pcVar4;
  dirent **namelist;
  char loadLib [512];
  char slash [4];
  char localPath [512];
  int ret;
  int pathLen;
  int num;
  int index;
  
  slash[0] = '/';
  slash[1] = '\0';
  slash[2] = '\0';
  slash[3] = '\0';
  namelist = (dirent **)0x0;
  memset(localPath,0,0x200);
  memset(loadLib,0,0x200);
  iVar1 = GetLocalPathFromProcessMaps(localPath,0x200);
  if (iVar1 == 0) {
    iVar1 = scandir(localPath,(dirent ***)&namelist,(__selector *)0x0,(__cmp *)0x0);
    if (iVar1 < 1) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        pcVar4 = (char *)CONCAT44(uRam00000000001180ac,_GLOBAL_LOG_LEVEL);
        piVar2 = __errno_location();
        printf("%s: %s <%s:%u>: scandir failure, errno(%d), scan /system/lib \n",pcVar4,"cedarc",
               "AddVDPlugin",0x6c7,*piVar2);
      }
    }
    else {
      strcat(localPath,slash);
      sVar3 = strlen(localPath);
      strcpy(loadLib,localPath);
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: 1117 get local path: %s\n",
               (char *)CONCAT44(uRam00000000001180ac,_GLOBAL_LOG_LEVEL),"cedarc","AddVDPlugin",0x6cd
               ,localPath);
      }
      for (index = 0; index < iVar1; index = index + 1) {
        pcVar4 = strstr(namelist[index]->d_name,"libaw");
        if ((((pcVar4 != (char *)0x0) ||
             (pcVar4 = strstr(namelist[index]->d_name,"libcdc_vd"), pcVar4 != (char *)0x0)) ||
            (pcVar4 = strstr(namelist[index]->d_name,"librv"), pcVar4 != (char *)0x0)) &&
           (pcVar4 = strstr(namelist[index]->d_name,".so"), pcVar4 != (char *)0x0)) {
          loadLib[(int)sVar3] = '\0';
          strcat(loadLib,namelist[index]->d_name);
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>:  1117 load so: %s \n",
                   (char *)CONCAT44(uRam00000000001180ac,_GLOBAL_LOG_LEVEL),"cedarc","AddVDPlugin",
                   0x6d7,loadLib);
          }
          AddVDPluginSingle(loadLib);
        }
        cdc_free(namelist[index]);
        namelist[index] = (dirent *)0x0;
      }
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: get local path failure, scan /system/lib \n",
           (char *)CONCAT44(uRam00000000001180ac,_GLOBAL_LOG_LEVEL),"cedarc","AddVDPlugin",0x6c0);
  }
  return;
}

