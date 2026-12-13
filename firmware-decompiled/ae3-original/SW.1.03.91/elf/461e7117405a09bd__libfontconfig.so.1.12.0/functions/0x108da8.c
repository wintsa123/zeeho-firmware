// 功能：功能未能确认；可见对 FcConfigGetSysRoot、strdup 的调用。
// rea decompile_all
// name: FUN_00108da8
// address: 0x108da8
// body: available
// range: 0x108da8-0x108f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00108da8(long param_1,char *param_2,code *param_3,undefined8 param_4,undefined8 *param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *__ptr;
  long lVar4;
  long lVar5;
  void *__ptr_00;
  undefined1 auStack_150 [80];
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  lVar3 = FcConfigGetSysRoot();
  if (lVar3 == 0) {
    __ptr = strdup(param_2);
  }
  else {
    __ptr = (char *)FcStrBuildFilename(lVar3,param_2,0);
  }
  iVar1 = FUN_0011d930(__ptr,auStack_80);
  if (iVar1 < 0) {
    FcStrFree(__ptr);
  }
  else {
    FcStrFree(__ptr);
    lVar4 = FUN_00108818(param_2,auStack_150,param_1);
    if (lVar4 == 0) {
      FUN_001088c0(param_2,auStack_150);
    }
    lVar4 = FcStrListCreate(*(undefined8 *)(param_1 + 0x10));
    if (lVar4 != 0) {
      while (lVar5 = FcStrListNext(lVar4), lVar5 != 0) {
        if (lVar3 == 0) {
          __ptr_00 = (void *)FcStrBuildFilename(lVar5,auStack_150,0);
        }
        else {
          __ptr_00 = (void *)FcStrBuildFilename(lVar3,lVar5,auStack_150,0);
        }
        if (__ptr_00 == (void *)0x0) break;
        iVar1 = FUN_00108d60(__ptr_00,auStack_100);
        if (-1 < iVar1) {
          iVar2 = (*param_3)(param_1,iVar1,auStack_100,auStack_80,param_4);
          close(iVar1);
          if (iVar2 != 0) {
            if (param_5 == (undefined8 *)0x0) {
              FcStrFree(__ptr_00);
            }
            else {
              *param_5 = __ptr_00;
            }
            goto LAB_00108e90;
          }
        }
        FcStrFree(__ptr_00);
      }
      iVar2 = 0;
LAB_00108e90:
      FcStrListDone(lVar4);
      return iVar2;
    }
  }
  return 0;
}

