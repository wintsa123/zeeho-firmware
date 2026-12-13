// 功能：功能未能确认；可见对 __issignalingl、__sqrtl_finite 的调用。
// rea decompile_all
// name: __hypotl_finite
// address: 0x10e738
// body: available
// range: 0x10e738-0x10eb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __hypotl_finite(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  long lVar4;
  undefined8 extraout_x1;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_50;
  undefined8 local_40;
  long local_20;
  ulong uStack_18;
  undefined8 local_10;
  ulong uStack_8;
  
  uVar5 = param_1._8_8_ & 0x7fffffffffffffff;
  uStack_8 = param_2._8_8_ & 0x7fffffffffffffff;
  lVar4 = param_2._0_8_;
  local_20 = param_1._0_8_;
  uStack_18 = uVar5;
  if (uVar5 < uStack_8) {
    lVar4 = param_1._0_8_;
    local_20 = param_2._0_8_;
    uStack_18 = uStack_8;
    uStack_8 = uVar5;
  }
  auVar2._8_8_ = uStack_18;
  auVar2._0_8_ = local_20;
  auVar10._8_8_ = uStack_8;
  auVar10._0_8_ = lVar4;
  if (0x78000000000000 < (long)(uStack_18 - uStack_8)) {
    auVar10 = FUN_00154488(local_20,lVar4);
    return auVar10;
  }
  if (uStack_18 < 0x5f3f000000000001) {
    lVar6 = 0;
  }
  else {
    if (0x7ffeffffffffffff < uStack_18) {
      auVar9 = FUN_00154488(local_20,lVar4);
      iVar3 = __issignalingl(local_20);
      if (iVar3 != 0) {
        return auVar9;
      }
      iVar3 = __issignalingl(lVar4);
      if (iVar3 != 0) {
        return auVar9;
      }
      if ((uStack_18 & 0xffffffffffff) == 0 && local_20 == 0) {
        auVar9 = auVar2;
      }
      if (uStack_8 == 0x7fff000000000000 && lVar4 == 0) {
        return auVar10;
      }
      return auVar9;
    }
    uStack_18 = uStack_18 + 0xda80000000000000;
    uStack_8 = uStack_8 + 0xda80000000000000;
    lVar6 = 0x2580;
  }
  auVar1._8_8_ = uStack_18;
  auVar1._0_8_ = local_20;
  auVar9._8_8_ = uStack_8;
  auVar9._0_8_ = lVar4;
  if ((long)uStack_8 < 0x20bf000000000000) {
    if ((long)uStack_8 < 0x1000000000000) {
      if (uStack_8 == 0 && lVar4 == 0) {
        return auVar1;
      }
      lVar6 = lVar6 + -0x3ffe;
      auVar9 = FUN_00155e20(lVar4,0);
      auVar10 = FUN_00155e20(local_20,0);
      local_20 = auVar10._0_8_;
      if (auVar10._8_8_ < auVar9._8_8_) {
        local_20 = auVar9._0_8_;
        auVar9 = auVar10;
      }
    }
    else {
      auVar9._8_8_ = uStack_8 + 0x2580000000000000;
      lVar6 = lVar6 + -0x2580;
    }
  }
  uStack_8 = auVar9._8_8_;
  local_10 = auVar9._0_8_;
  uVar7 = FUN_00156600(local_20,local_10);
  iVar3 = FUN_00155cd8(local_10,uVar7);
  if (iVar3 < 0) {
    local_50 = FUN_00155e20(0,0);
    local_40 = FUN_00155e20(local_10,local_10,uStack_8,extraout_x1,uStack_8 ^ 0x8000000000000000);
    uVar7 = FUN_00154488(local_20,0);
    uVar8 = FUN_00156600(local_20,0);
    uVar7 = FUN_00155e20(uVar7,uVar8);
  }
  else {
    local_50 = FUN_00155e20(0,0);
    local_40 = FUN_00155e20(uVar7,uVar7);
    uVar7 = FUN_00154488(local_20);
    uVar7 = FUN_00156600(uVar7,0);
    uVar7 = FUN_00155e20(uVar7,local_10);
    uVar8 = FUN_00156600(local_10,0);
    uVar8 = FUN_00155e20(uVar8,0);
    uVar7 = FUN_00154488(uVar7,uVar8);
  }
  uVar7 = FUN_00156600(local_40,uVar7);
  FUN_00156600(local_50,uVar7);
  auVar10 = __sqrtl_finite();
  if (lVar6 != 0) {
    auVar10 = FUN_00155e20(auVar10._0_8_,0,0,(lVar6 << 0x30) + 0x3fff000000000000);
    uVar7 = auVar10._0_8_;
    iVar3 = FUN_00155cd8(uVar7,0);
    if (iVar3 < 0) {
      FUN_00155e20(uVar7,uVar7);
      return auVar10;
    }
  }
  return auVar10;
}

