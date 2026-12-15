// 功能：功能未能确认；函数体调用了 FUN_001fa21c、FUN_0020da18。
// rea decompile_all
// name: FUN_002e09bc
// address: 0x2e09bc
// body: available
// range: 0x2e09bc-0x2e0a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002e09bc(long *param_1,QString *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  QString *pQVar4;
  long lVar5;
  
  iVar2 = FUN_001fa21c();
  if ((param_3 < 0) && (param_3 = param_3 + iVar2, param_3 < 0)) {
    param_3 = 0;
  }
  if (param_3 < iVar2) {
    pQVar4 = (QString *)FUN_0020da18(param_1,param_3 + -1);
    lVar5 = *param_1;
    iVar2 = *(int *)(lVar5 + 0xc);
    do {
      pQVar4 = pQVar4 + 8;
      if (pQVar4 == (QString *)(lVar5 + 0x10 + (long)iVar2 * 8)) goto LAB_002e09f0;
      cVar1 = operator==(pQVar4,param_2);
    } while (cVar1 == '\0');
    lVar5 = FUN_001f3330(param_1);
    uVar3 = (ulong)((long)pQVar4 - lVar5) >> 3 & 0xffffffff;
  }
  else {
LAB_002e09f0:
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

