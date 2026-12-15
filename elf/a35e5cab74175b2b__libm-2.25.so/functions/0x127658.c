// 功能：功能未能确认；可见对 sincosl、__expl_finite 的调用。
// rea decompile_all
// name: cexpl
// address: 0x127658
// body: available
// range: 0x127658-0x127b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] cexpl(undefined1 param_1 [16],undefined1 param_2 [16])

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar11;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  uVar5 = param_2._0_8_;
  lVar11 = param_1._8_8_;
  uVar3 = param_1._0_8_;
  iVar1 = FUN_00157200(uVar3,uVar3);
  if (iVar1 == 0) {
    iVar1 = FUN_00155b90(uVar3,0xffffffffffffffff);
    if (0 < iVar1) {
      iVar1 = FUN_00157200(uVar5,uVar5);
      if ((iVar1 != 0) || (iVar1 = FUN_00155b90(uVar5,0xffffffffffffffff), 0 < iVar1)) {
        if (lVar11 < 0) {
          return ZEXT816(0);
        }
        FUN_00156600(uVar5,uVar5);
        return ZEXT816(0x7fff000000000000) << 0x40;
      }
      iVar1 = FUN_00155b90(uVar5,0);
      if (iVar1 < 0) {
        iVar1 = FUN_00155a80(uVar5,0);
        if (iVar1 == 0) {
          if (lVar11 < 0) {
            return ZEXT816(0);
          }
          return ZEXT816(0x7fff000000000000) << 0x40;
        }
        uVar4 = 0;
        if (lVar11 < 0) goto LAB_00127a1c;
      }
      else if (lVar11 < 0) {
        uVar4 = 0;
        goto LAB_00127a1c;
      }
      uVar4 = 0x7fff000000000000;
LAB_00127a1c:
      iVar1 = FUN_00155b90(uVar5,0);
      if (iVar1 < 1) {
        local_10._8_8_ = 0;
      }
      else {
        sincosl(uVar5,local_20,local_10);
      }
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar4 | local_10._8_8_ & 0x8000000000000000;
      return auVar9 << 0x40;
    }
    iVar1 = FUN_00157200(uVar5,uVar5);
    if ((iVar1 == 0) && (iVar1 = FUN_00155b90(uVar5,0xffffffffffffffff), iVar1 < 1)) {
      FUN_00155e20(0xf35793c7673007e6,0);
      uVar2 = FUN_001572d0();
      iVar1 = FUN_00155b90(uVar5,0);
      if (iVar1 < 1) {
        local_10._8_8_ = 0x3fff000000000000;
        local_10._0_8_ = 0;
        local_20._0_8_ = uVar5;
        local_20._8_8_ = param_2._8_8_;
      }
      else {
        sincosl(uVar5,local_20,local_10);
      }
      uVar5 = FUN_001573c8(uVar2);
      iVar1 = FUN_00155b90(uVar3,uVar5);
      auVar10._8_8_ = local_10._8_8_;
      auVar10._0_8_ = local_10._0_8_;
      if (0 < iVar1) {
        uVar6 = __expl_finite(uVar5);
        uVar3 = FUN_00156600(uVar3,uVar5);
        local_20 = FUN_00155e20(uVar6,local_20._0_8_);
        uVar7 = local_20._0_8_;
        local_10 = FUN_00155e20(uVar6,local_10._0_8_);
        uVar8 = local_10._0_8_;
        iVar1 = FUN_00155cd8(uVar5,uVar3);
        auVar10 = local_10;
        if (iVar1 < 0) {
          uVar3 = FUN_00156600(uVar3,uVar5);
          auVar9 = FUN_00155e20(uVar7,uVar6);
          local_20 = auVar9;
          auVar10 = FUN_00155e20(uVar8,uVar6);
        }
      }
      local_10 = auVar10;
      iVar1 = FUN_00155cd8(uVar5,uVar3);
      if (iVar1 < 0) {
        auVar9 = FUN_00155e20(local_10._0_8_,0xffffffffffffffff);
        uVar3 = local_20._0_8_;
        uVar5 = 0xffffffffffffffff;
      }
      else {
        uVar3 = __expl_finite(uVar3);
        auVar9 = FUN_00155e20(uVar3,local_10._0_8_);
        uVar5 = local_20._0_8_;
      }
      uVar6 = auVar9._0_8_;
      auVar10 = FUN_00155e20(uVar3,uVar5);
      uVar5 = auVar10._0_8_;
      uVar3 = FUN_00155cd8(uVar6,0);
      if ((int)uVar3 < 0) {
        uVar3 = FUN_00155e20(uVar6,uVar6);
      }
      iVar1 = FUN_00155cd8(uVar5,0,uVar3,auVar10._8_8_ & 0x7fffffffffffffff);
      if (iVar1 < 0) {
        FUN_00155e20(uVar5,uVar5);
        return auVar9;
      }
      return auVar9;
    }
  }
  else {
    iVar1 = FUN_00157200(uVar5,uVar5);
    if (iVar1 != 0) goto LAB_00127720;
    iVar1 = FUN_00155b90(uVar5,0xffffffffffffffff);
    if (((iVar1 < 1) && (iVar1 = FUN_00155b90(uVar5,0), iVar1 < 0)) &&
       (iVar1 = FUN_00155a80(uVar5,0), iVar1 == 0)) {
      return ZEXT816(0x7fff800000000000) << 0x40;
    }
  }
  feraiseexcept(1);
LAB_00127720:
  return ZEXT816(0x7fff800000000000) << 0x40;
}

