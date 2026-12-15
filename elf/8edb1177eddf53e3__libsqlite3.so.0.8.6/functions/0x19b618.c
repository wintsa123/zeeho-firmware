// 功能：功能未能确认；可见对 sqlite3_realloc64、memcpy 的调用。
// rea decompile_all
// name: FUN_0019b618
// address: 0x19b618
// body: available
// range: 0x19b618-0x19b94b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019b618(undefined8 param_1,void *param_2,int param_3,byte *param_4,int param_5,
                long *param_6,long *param_7)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  void *__s2;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  long *plVar8;
  byte *pbVar9;
  long local_30;
  uint local_14;
  uint local_10;
  uint local_c;
  long local_8;
  
  if ((char)*param_4 < '\0') {
    FUN_00116d8c(param_4,&local_14);
  }
  else {
    local_14 = (uint)*param_4;
  }
  pbVar1 = param_4 + param_5;
  iVar3 = FUN_00116ce8(param_4,&local_8);
  iVar4 = FUN_00116ce8(param_4 + iVar3);
  pbVar9 = param_4 + iVar3 + iVar4;
  if (pbVar1 < pbVar9) {
    return 0x10b;
  }
  bVar2 = true;
  local_30 = 0;
  plVar6 = param_6;
  pvVar7 = (void *)0x0;
  plVar8 = param_7;
  while (pbVar9 < pbVar1) {
    if (plVar6 == (long *)0x0 && plVar8 == (long *)0x0) goto LAB_0019b7ec;
    local_c = 0;
    if (!bVar2) {
      if ((char)*pbVar9 < '\0') {
        iVar3 = FUN_00116d8c(pbVar9,&local_c);
      }
      else {
        iVar3 = 1;
        local_c = (uint)*pbVar9;
      }
      pbVar9 = pbVar9 + iVar3;
    }
    if ((char)*pbVar9 < '\0') {
      iVar3 = FUN_00116d8c(pbVar9,&local_10);
    }
    else {
      iVar3 = 1;
      local_10 = (uint)*pbVar9;
    }
    pbVar9 = pbVar9 + iVar3;
    if (((long)pbVar9 - (long)param_4 < (long)(int)local_c) ||
       ((long)pbVar1 - (long)pbVar9 < (long)(int)local_10)) {
      iVar3 = 0x10b;
      goto LAB_0019b810;
    }
    lVar5 = (long)(int)local_c + (long)(int)local_10;
    __s2 = pvVar7;
    if (local_30 < lVar5) {
      local_30 = lVar5 * 2;
      __s2 = (void *)sqlite3_realloc64(pvVar7,local_30);
      if (__s2 == (void *)0x0) {
        iVar3 = 7;
        goto LAB_0019b810;
      }
    }
    memcpy((void *)((long)__s2 + (long)(int)local_c),pbVar9,(long)(int)local_10);
    iVar3 = local_10 + local_c;
    pbVar9 = pbVar9 + (int)local_10;
    iVar4 = param_3;
    if (iVar3 < param_3) {
      iVar4 = iVar3;
    }
    iVar4 = memcmp(param_2,__s2,(long)iVar4);
    if ((plVar6 != (long *)0x0) && ((iVar4 < 0 || (iVar4 == 0 && param_3 < iVar3)))) {
      *plVar6 = local_8;
      plVar6 = (long *)0x0;
    }
    if (iVar4 < 0 && plVar8 != (long *)0x0) {
      *plVar8 = local_8;
      plVar8 = (long *)0x0;
    }
    local_8 = local_8 + 1;
    bVar2 = false;
    pvVar7 = __s2;
  }
  if (plVar6 != (long *)0x0) {
    *plVar6 = local_8;
  }
  if (plVar8 != (long *)0x0) {
    *plVar8 = local_8;
  }
LAB_0019b7ec:
  iVar3 = 0;
LAB_0019b810:
  sqlite3_free(pvVar7);
  if (iVar3 != 0) {
    return iVar3;
  }
  if ((int)local_14 < 2) {
    return 0;
  }
  local_8 = 0;
  local_c = 0;
  if (param_6 == (long *)0x0 || param_7 == (long *)0x0) {
    if (param_6 == (long *)0x0) goto LAB_0019b944;
LAB_0019b844:
    lVar5 = *param_6;
  }
  else {
    if (*param_6 == *param_7) goto LAB_0019b844;
    iVar3 = FUN_0019b500(param_1,*param_6,&local_8,&local_c,0);
    if (iVar3 == 0) {
      iVar3 = FUN_0019b618(param_1,param_2,param_3,local_8,local_c,param_6,0);
    }
    sqlite3_free(local_8);
    local_8 = 0;
    if (iVar3 != 0) goto LAB_0019b888;
    param_6 = (long *)0x0;
LAB_0019b944:
    lVar5 = *param_7;
  }
  local_8 = 0;
  iVar3 = FUN_0019b500(param_1,lVar5,&local_8,&local_c,0);
  if (iVar3 == 0) {
    iVar3 = FUN_0019b618(param_1,param_2,param_3,local_8,local_c,param_6,param_7);
  }
LAB_0019b888:
  sqlite3_free(local_8);
  return iVar3;
}

