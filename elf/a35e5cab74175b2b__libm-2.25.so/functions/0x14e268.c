// 功能：功能未能确认；可见对 ABS、__issignalingf 的调用。
// rea decompile_all
// name: fminmagf
// address: 0x14e268
// body: available
// range: 0x14e268-0x14e2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] fminmagf(undefined1 param_1 [16],float param_2)

{
  int iVar1;
  float fVar2;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auVar3 [16];
  float fVar6;
  float fVar7;
  
  uVar5 = param_1._8_8_;
  uVar4 = param_1._4_4_;
  fVar2 = param_1._0_4_;
  fVar7 = ABS(fVar2);
  fVar6 = ABS(param_2);
  if (fVar6 <= fVar7) {
    if (fVar7 != fVar6) {
      return ZEXT416((uint)param_2);
    }
    if (fVar7 == fVar6) {
      if (param_2 <= fVar2) {
        fVar2 = param_2;
      }
      return ZEXT416((uint)fVar2);
    }
    iVar1 = __issignalingf();
    if ((iVar1 != 0) || (iVar1 = __issignalingf(param_2), iVar1 != 0)) {
      return ZEXT416((uint)(fVar2 + param_2));
    }
    if (NAN(param_2)) {
      param_2 = fVar2;
    }
    uVar5 = 0;
    uVar4 = 0;
    fVar2 = param_2;
  }
  auVar3._4_4_ = uVar4;
  auVar3._0_4_ = fVar2;
  auVar3._8_8_ = uVar5;
  return auVar3;
}

