// 功能：功能未能确认；检查 uVar5 与掩码 0x7fff000000000000 按位与的结果是否为零。
// rea decompile_all
// name: nextafterl
// address: 0x11d630
// body: available
// range: 0x11d630-0x11d7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] nextafterl(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  ulong uVar9;
  ulong uVar10;
  
  uVar10 = param_2._8_8_;
  uVar9 = param_2._0_8_;
  uVar5 = param_1._8_8_;
  uVar7 = param_1._0_8_;
  uVar4 = uVar5 & 0x7fffffffffffffff;
  if (((0x7ffeffffffffffff < uVar4) && (uVar4 != 0x7fff000000000000 || uVar7 != 0)) ||
     ((0x7ffeffffffffffff < (uVar10 & 0x7fffffffffffffff) &&
      ((uVar10 & 0x7fffffffffffffff) != 0x7fff000000000000 || uVar9 != 0)))) {
    auVar8 = FUN_00154488(uVar7,uVar9);
    return auVar8;
  }
  iVar3 = FUN_00155a80(uVar7,uVar9);
  if (iVar3 == 0) {
    return param_2;
  }
  if (uVar4 == 0 && uVar7 == 0) {
    auVar8._8_8_ = uVar10 & 0x8000000000000000;
    auVar8._0_8_ = 1;
    FUN_00155e20(1,1);
    return auVar8;
  }
  if ((long)uVar5 < 0) {
    if (!((long)uVar10 < 0 && (long)uVar5 <= (long)uVar10)) goto LAB_0011d6f0;
LAB_0011d7c4:
    if ((uVar5 != uVar10 || uVar7 < uVar9) || param_2 == param_1) {
      lVar6 = uVar7 + 1;
      if (lVar6 == 0) {
        uVar5 = uVar5 + 1;
      }
      goto LAB_0011d700;
    }
  }
  else {
    if ((long)uVar5 <= (long)uVar10) goto LAB_0011d7c4;
LAB_0011d6f0:
    uVar5 = uVar5 - (uVar7 == 0);
  }
  lVar6 = uVar7 - 1;
LAB_0011d700:
  auVar2._8_8_ = uVar5;
  auVar2._0_8_ = lVar6;
  if ((uVar5 & 0x7fff000000000000) == 0x7fff000000000000) {
    FUN_00154488(uVar7,uVar7);
  }
  else {
    if ((uVar5 & 0x7fff000000000000) != 0) {
      return auVar2;
    }
    FUN_00155e20(uVar7,uVar7);
  }
  puVar1 = PTR_001aef80;
  lVar6 = tpidr_el0;
  *(undefined4 *)(puVar1 + lVar6) = 0x22;
  return auVar2;
}

