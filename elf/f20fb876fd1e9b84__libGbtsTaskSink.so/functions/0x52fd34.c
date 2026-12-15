// 功能：功能未能确认；可见分配内存的操作。
// rea decompile_all
// name: CsrUint32ToUtf16String
// address: 0x52fd34
// body: available
// range: 0x52fd34-0x52fdf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrUint32ToUtf16String(uint param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  
  if (param_1 < 10) {
    uVar6 = 1;
    lVar3 = CsrPmemAlloc(4);
    lVar4 = 2;
  }
  else {
    uVar6 = 1;
    uVar2 = param_1;
    do {
      uVar5 = (int)uVar6 + 1;
      uVar2 = uVar2 / 10;
      uVar6 = (ulong)(ushort)uVar5;
    } while (9 < uVar2);
    uVar5 = uVar5 & 0xffff;
    lVar3 = CsrPmemAlloc((ulong)(uVar5 + 1) << 1);
    if (uVar5 == 0) {
      lVar4 = 0;
      goto LAB_0052fdc8;
    }
    lVar4 = uVar6 << 1;
  }
  do {
    lVar1 = uVar6 * 2;
    uVar2 = (int)uVar6 - 1;
    uVar6 = (ulong)(ushort)uVar2;
    *(short *)(lVar3 + lVar1 + -2) = (short)param_1 + (short)(param_1 / 10) * -10 + 0x30;
    param_1 = param_1 / 10;
  } while ((uVar2 & 0xffff) != 0);
LAB_0052fdc8:
  *(undefined2 *)(lVar3 + lVar4) = 0;
  return;
}

