// 功能：功能未能确认；可见对 strlen、strcpy 的调用。
// rea decompile_all
// name: FUN_00111110
// address: 0x111110
// body: available
// range: 0x111110-0x1112c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00111110(long param_1,long param_2,char *param_3,int param_4,undefined8 param_5)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  char *__dest;
  DIR *__dirp;
  int *piVar4;
  long lVar5;
  dirent64 *pdVar6;
  size_t sVar7;
  long lVar8;
  
  if (param_4 == 0) {
    return false;
  }
  if (param_1 == 0 && param_2 == 0) {
    return true;
  }
  sVar3 = strlen(param_3);
  __dest = malloc(sVar3 + 0x1002);
  if (__dest == (char *)0x0) {
    return false;
  }
  strcpy(__dest,param_3);
  strcat(__dest,"/");
  sVar3 = strlen(__dest);
  if ((DAT_001455f8 >> 7 & 1) != 0) {
    printf("\tScanning dir %s\n",param_3);
  }
  __dirp = opendir(param_3);
  if (__dirp == (DIR *)0x0) {
    piVar4 = __errno_location();
    bVar1 = *piVar4 == 2;
    goto LAB_001111c4;
  }
  lVar5 = FUN_0011ec58(3);
  if (lVar5 != 0) {
LAB_001111e4:
    while (pdVar6 = readdir64(__dirp), pdVar6 != (dirent64 *)0x0) {
      if (pdVar6->d_name[0] != '.') {
        sVar7 = strlen(pdVar6->d_name);
        if (sVar7 < 0x1000) goto code_r0x00111250;
      }
    }
    qsort(*(void **)(lVar5 + 0x10),(long)*(int *)(lVar5 + 4),8,(__compar_fn_t)&LAB_00110de8);
    for (lVar8 = 0; (int)lVar8 < *(int *)(lVar5 + 4); lVar8 = lVar8 + 1) {
      FUN_00110e90(param_1,param_2,*(undefined8 *)(*(long *)(lVar5 + 0x10) + lVar8 * 8),param_5);
    }
    bVar1 = true;
    goto LAB_0011121c;
  }
  bVar1 = false;
  goto LAB_00111224;
code_r0x00111250:
  strcpy(__dest + sVar3,pdVar6->d_name);
  iVar2 = FcStrSetAdd(lVar5,__dest);
  if (iVar2 == 0) goto code_r0x0011126c;
  goto LAB_001111e4;
code_r0x0011126c:
  bVar1 = false;
LAB_0011121c:
  FcStrSetDestroy(lVar5);
LAB_00111224:
  closedir(__dirp);
LAB_001111c4:
  free(__dest);
  return bVar1;
}

