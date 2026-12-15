// 功能：功能未能确认；可见对 CsrPmemFree、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtHfStoreChldInfo
// address: 0x3ae620
// body: available
// range: 0x3ae620-0x3ae713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtHfStoreChldInfo(long param_1,char *param_2)

{
  ushort uVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  ushort uVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar2 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  if (*(char *)(lVar2 + 0x13) != '\x01') {
    return 1;
  }
  cVar4 = *param_2;
  bVar3 = cVar4 != '\r';
  if (bVar3) {
    do {
      if (cVar4 == '(') break;
      param_2 = param_2 + 1;
      cVar4 = *param_2;
      bVar3 = cVar4 != '\r';
    } while (bVar3);
  }
  if ((cVar4 == ')') || (!bVar3)) {
    lVar7 = 2;
  }
  else {
    uVar1 = 0;
    do {
      uVar5 = uVar1;
      uVar1 = uVar5 + 1;
      if (param_2[uVar1] == '\r') break;
    } while (param_2[uVar1] != ')');
    lVar7 = (ulong)(ushort)(uVar5 + 2) + 1;
  }
  if (*(long *)(lVar2 + 0x40) != 0) {
    CsrPmemFree();
  }
  uVar6 = CsrPmemAlloc(lVar7);
  *(undefined8 *)(lVar2 + 0x40) = uVar6;
  CsrStrNCpyZero(uVar6,param_2,lVar7);
  return 1;
}

