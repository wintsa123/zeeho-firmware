// 功能：功能未能确认；可见对 FcConfigGetSysRoot、strdup 的调用。
// rea decompile_all
// name: FUN_00111320
// address: 0x111320
// body: available
// range: 0x111320-0x111457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00111320(char *param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  char *param1;
  long lVar4;
  long lVar5;
  undefined1 auStack_80 [128];
  
  lVar3 = FcConfigGetSysRoot(param_2);
  if (lVar3 == 0) {
    param1 = strdup(param_1);
  }
  else {
    param1 = (char *)FcStrBuildFilename(lVar3,param_1,0);
  }
  if ((DAT_001455f8 >> 3 & 1) != 0) {
    printf("cache scan dir %s\n",param1);
  }
  iVar1 = FUN_0011d930(param1,auStack_80);
  if ((iVar1 < 0) || (lVar3 = FcFontSetCreate(), lVar3 == 0)) {
    lVar5 = 0;
  }
  else {
    lVar4 = FUN_0011ec58(2);
    if (lVar4 == 0) {
      lVar5 = 0;
    }
    else {
      uVar2 = FUN_0010a35c(param_1,param_2);
      iVar1 = FUN_00111110(lVar3,lVar4,param1,1,param_2);
      if (iVar1 == 0) {
        lVar5 = 0;
      }
      else {
        lVar5 = FUN_00109e7c(lVar3,param_1,auStack_80,lVar4);
        if (lVar5 != 0) {
          FUN_0010a6d0(lVar5,param_2);
        }
      }
      FUN_0010a484(uVar2);
      FcStrSetDestroy(lVar4);
    }
    FcFontSetDestroy(lVar3);
  }
  FcStrFree(param1);
  return lVar5;
}

