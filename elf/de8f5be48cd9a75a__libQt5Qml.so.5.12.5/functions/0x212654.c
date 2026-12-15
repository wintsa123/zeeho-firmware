// 功能：功能未能确认；可见对 QVariant::userType、QVariant::toBool 的调用。
// rea decompile_all
// name: FUN_00212654
// address: 0x212654
// body: available
// range: 0x212654-0x212783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00212654(ulong *param_1,ulong *param_2)

{
  bool *pbVar1;
  int iVar2;
  ulong uVar3;
  double dVar4;
  
  param_1 = (ulong *)*param_1;
  if ((((ulong)param_1 & 3) == 0) && (param_1 != (ulong *)0x0)) {
    return param_1;
  }
  if ((((ulong)param_1 & 1) == 0) ||
     (pbVar1 = (bool *)((ulong)param_1 & 0xfffffffffffffffc), pbVar1 == (bool *)0x0)) {
LAB_00212694:
    *param_2 = 0;
    return param_2;
  }
  iVar2 = QVariant::userType();
  if (iVar2 == 0x1f) {
LAB_0021274c:
    uVar3 = 0x2800000000000;
  }
  else {
    if (iVar2 < 0x20) {
      if (iVar2 != 2) {
        if (iVar2 < 3) {
          if (iVar2 == 0) goto LAB_00212694;
          if (iVar2 != 1) {
            return (ulong *)0x0;
          }
          uVar3 = QVariant::toBool();
          uVar3 = uVar3 & 0xff | 0x3000000000000;
        }
        else if (iVar2 == 3) {
          QVariant::toUInt(pbVar1);
          uVar3 = FUN_00212598();
        }
        else {
          if (iVar2 != 6) {
            return (ulong *)0x0;
          }
          dVar4 = (double)QVariant::toDouble(pbVar1);
          if (NAN(dVar4)) {
            dVar4 = NAN;
          }
          uVar3 = (ulong)dVar4 ^ 0xfffc000000000000;
        }
        goto LAB_00212754;
      }
    }
    else {
      if (0x25 < iVar2) {
        if (iVar2 == 0x2b) goto LAB_00212694;
        if (iVar2 != 0x33) {
          return (ulong *)0x0;
        }
        goto LAB_0021274c;
      }
      if ((iVar2 < 0x24) && (1 < iVar2 - 0x21U)) {
        return (ulong *)0x0;
      }
    }
    uVar3 = QVariant::toInt(pbVar1);
    uVar3 = uVar3 & 0xffffffff | 0x3800000000000;
  }
LAB_00212754:
  *param_2 = uVar3;
  return param_2;
}

