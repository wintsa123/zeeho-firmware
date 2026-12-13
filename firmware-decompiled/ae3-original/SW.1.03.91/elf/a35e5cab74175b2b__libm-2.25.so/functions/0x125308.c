// 功能：功能未能确认；可见对 feraiseexcept、sincosl 的调用。
// rea decompile_all
// name: csinhl
// address: 0x125308
// body: available
// range: 0x125308-0x1258c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] csinhl(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar11;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_40;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  uVar5 = param_2._0_8_;
  lVar11 = param_1._8_8_;
  uVar7 = param_1._0_8_;
  iVar2 = FUN_00157200(uVar7,uVar7);
  if (iVar2 == 0) {
    iVar2 = FUN_00155b90(uVar7,0xffffffffffffffff);
    if (iVar2 < 1) {
      iVar2 = FUN_00155b90(uVar7,0);
      if ((iVar2 < 0) && (iVar2 = FUN_00155a80(uVar7,0), iVar2 == 0)) {
        iVar2 = FUN_00157200(uVar5,uVar5);
        if ((iVar2 != 0) || (iVar2 = FUN_00155b90(uVar5,0xffffffffffffffff), 0 < iVar2)) {
          uVar4 = 0;
          if (lVar11 < 0) {
            uVar4 = 0x8000000000000000;
          }
          auVar10._8_8_ = 0;
          auVar10._0_8_ = uVar4;
          FUN_00156600(uVar5,uVar5);
          return auVar10 << 0x40;
        }
      }
      else {
        iVar2 = FUN_00157200(uVar5,uVar5);
        if ((iVar2 != 0) || (iVar2 = FUN_00155b90(uVar5,0xffffffffffffffff), 0 < iVar2)) {
          feraiseexcept(1);
          return ZEXT816(0x7fff800000000000) << 0x40;
        }
      }
      FUN_00155e20(0xf35793c7673007e6,0);
      uVar3 = FUN_001572d0();
      iVar2 = FUN_00155b90(uVar5,0);
      if (iVar2 < 1) {
        local_10._8_8_ = 0x3fff000000000000;
        local_10._0_8_ = 0;
        local_20._0_8_ = uVar5;
        local_20._8_8_ = param_2._8_8_;
      }
      else {
        sincosl(uVar5,local_20,local_10);
      }
      if (lVar11 < 0) {
        local_10._8_8_ = local_10._8_8_ ^ 0x8000000000000000;
      }
      uVar5 = FUN_001573c8(uVar3);
      iVar2 = FUN_00155cd8(uVar5,uVar7);
      if (iVar2 < 0) {
        uVar6 = __expl_finite(uVar5);
        local_40 = FUN_00156600(uVar7,uVar5);
        uVar7 = FUN_00155e20(uVar6,0);
        local_20 = FUN_00155e20(uVar7,local_20._0_8_);
        uVar8 = local_20._0_8_;
        local_10 = FUN_00155e20(uVar7,local_10._0_8_);
        uVar7 = local_10._0_8_;
        iVar2 = FUN_00155cd8(uVar5,local_40);
        auVar9 = local_10;
        if (iVar2 < 0) {
          local_40 = FUN_00156600(local_40,uVar5);
          auVar9 = FUN_00155e20(uVar8,uVar6);
          local_20 = auVar9;
          auVar9 = FUN_00155e20(uVar7,uVar6);
        }
        local_10 = auVar9;
        iVar2 = FUN_00155cd8(uVar5,local_40);
        if (iVar2 < 0) {
          auVar9 = FUN_00155e20(local_10._0_8_,0xffffffffffffffff);
          uVar7 = local_20._0_8_;
          uVar5 = 0xffffffffffffffff;
        }
        else {
          uVar7 = __expl_finite(local_40);
          auVar9 = FUN_00155e20(uVar7,local_10._0_8_);
          uVar5 = local_20._0_8_;
        }
      }
      else {
        uVar5 = __sinhl_finite(uVar7);
        auVar9 = FUN_00155e20(uVar5,local_10._0_8_);
        uVar7 = __coshl_finite(uVar7);
        uVar5 = local_20._0_8_;
      }
      uVar6 = auVar9._0_8_;
      auVar10 = FUN_00155e20(uVar7,uVar5);
      uVar5 = auVar10._0_8_;
      uVar7 = FUN_00155cd8(uVar6,0);
      if ((int)uVar7 < 0) {
        uVar7 = FUN_00155e20(uVar6,uVar6);
      }
      iVar2 = FUN_00155cd8(uVar5,0,uVar7,auVar10._8_8_ & 0x7fffffffffffffff);
      if (iVar2 < 0) {
        FUN_00155e20(uVar5,uVar5);
      }
    }
    else {
      iVar2 = FUN_00157200(uVar5,uVar5);
      if ((iVar2 == 0) && (iVar2 = FUN_00155b90(uVar5,0xffffffffffffffff), iVar2 < 1)) {
        iVar2 = FUN_00155b90(uVar5,0);
        if ((iVar2 < 0) && (iVar2 = FUN_00155a80(uVar5,0), iVar2 == 0)) {
          pauVar1 = (undefined1 (*) [16])&DAT_001687f0;
          if (-1 < lVar11) {
            pauVar1 = (undefined1 (*) [16])&DAT_0015da20;
          }
          auVar9 = *pauVar1;
        }
        else {
          iVar2 = FUN_00155b90(uVar5,0);
          if (iVar2 < 1) {
            uVar4 = 0x7fff000000000000;
          }
          else {
            sincosl(uVar5,local_20,local_10);
            uVar4 = 0xffff000000000000;
            if (-1 < (long)local_10._8_8_) {
              uVar4 = 0x7fff000000000000;
            }
          }
          if (lVar11 < 0) {
            uVar4 = uVar4 ^ 0x8000000000000000;
          }
          auVar9._8_8_ = 0;
          auVar9._0_8_ = uVar4;
          auVar9 = auVar9 << 0x40;
        }
      }
      else {
        FUN_00156600(uVar5,uVar5);
        auVar9 = ZEXT816(0x7fff000000000000) << 0x40;
      }
    }
  }
  else {
    iVar2 = FUN_00155a80(uVar5,0);
    if (iVar2 == 0) {
      auVar9 = ZEXT816(0x7fff800000000000) << 0x40;
    }
    else {
      auVar9 = ZEXT816(0x7fff800000000000) << 0x40;
    }
  }
  return auVar9;
}

