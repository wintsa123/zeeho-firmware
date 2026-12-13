// 功能：功能未能确认；可见对 __hypotl_finite、__log10l_finite 的调用。
// rea decompile_all
// name: clog10l
// address: 0x128d88
// body: available
// range: 0x128d88-0x1294f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] clog10l(undefined1 param_1 [16],undefined1 param_2 [16])

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined1 auVar11 [16];
  
  uVar10 = param_2._0_8_;
  uVar5 = param_1._0_8_;
  iVar2 = FUN_00157200(uVar5,uVar5);
  if (iVar2 != 0) {
    iVar2 = FUN_00157200(uVar10,uVar10);
    if ((iVar2 == 0) && (iVar2 = FUN_00155b90(uVar10,0xffffffffffffffff), 0 < iVar2)) {
      return ZEXT816(0x7fff000000000000) << 0x40;
    }
    return ZEXT816(0x7fff800000000000) << 0x40;
  }
  iVar2 = FUN_00155b90(uVar5);
  if (iVar2 < 1) {
    iVar2 = FUN_00155b90(uVar5,0);
    if ((iVar2 < 0) && (iVar2 = FUN_00155a80(uVar5,0), iVar2 == 0)) {
      iVar2 = FUN_00157200(uVar10,uVar10);
      if (iVar2 != 0) {
LAB_00129098:
        return ZEXT816(0x7fff800000000000) << 0x40;
      }
      iVar2 = FUN_00155b90(uVar10,0xffffffffffffffff);
      if (((iVar2 < 1) && (iVar2 = FUN_00155b90(uVar10,0), iVar2 < 0)) &&
         (iVar2 = FUN_00155a80(uVar10,0), iVar2 == 0)) {
        auVar11 = FUN_001550b0(0,uVar5);
        return auVar11;
      }
    }
    else {
      iVar2 = FUN_00157200(uVar10,uVar10);
      if (iVar2 != 0) goto LAB_00129098;
    }
  }
  else {
    iVar2 = FUN_00157200(uVar10,uVar10);
    if (iVar2 != 0) {
      return ZEXT816(0x7fff000000000000) << 0x40;
    }
  }
  iVar2 = FUN_00155cd8(uVar5,uVar10);
  uVar4 = uVar10;
  uVar6 = uVar5;
  uVar1 = param_1._8_8_;
  if (-1 < iVar2) {
    uVar4 = uVar5;
    uVar6 = uVar10;
    uVar1 = param_2._8_8_;
  }
  iVar2 = FUN_00155b90(uVar4,0xffffffffffffffff);
  if (iVar2 < 1) {
    iVar2 = FUN_00155cd8(uVar4,0);
    if ((iVar2 < 0) && (iVar2 = FUN_00155cd8(uVar6,0), iVar2 < 0)) {
      iVar2 = 0x71;
      auVar9 = FUN_00120858(uVar4);
LAB_00129208:
      uVar4 = auVar9._0_8_;
      auVar11 = FUN_00120858(uVar6,iVar2,auVar9._8_8_,uVar6,uVar1 & 0x7fffffffffffffff);
      uVar6 = auVar11._0_8_;
    }
    else {
      auVar11 = FUN_00155a80(uVar4,0);
      if (auVar11._0_4_ == 0) {
        FUN_00155e20(uVar6,uVar6);
        uVar4 = FUN_0011cd78();
        auVar11 = FUN_00155e20(uVar4,0xe32a6ab7555f5a68);
        uVar4 = auVar11._0_8_;
        iVar2 = FUN_00155cd8(uVar4,0);
        if (iVar2 < 0) {
          FUN_00155e20(uVar4,uVar4);
        }
        goto LAB_00128f20;
      }
      iVar2 = 0;
    }
  }
  else {
    uVar4 = FUN_00120858(uVar4,0xffffffff);
    auVar11 = FUN_00155b90(uVar6,0);
    auVar9._8_8_ = auVar11._8_8_;
    auVar9._0_8_ = uVar4;
    if (-1 < auVar11._0_4_) {
      iVar2 = -1;
      goto LAB_00129208;
    }
    iVar2 = -1;
    uVar6 = 0;
  }
  iVar3 = FUN_00155b90(uVar4,0,auVar11._0_8_,auVar11._8_8_);
  if (((0 < iVar3) && (iVar3 = FUN_00155cd8(uVar4,0), iVar3 < 0)) &&
     (iVar3 = FUN_00155cd8(uVar6,0), iVar2 == 0 && iVar3 < 0)) {
    uVar7 = FUN_00156600(uVar4,0);
    uVar4 = FUN_00154488(uVar4,0);
    uVar4 = FUN_00155e20(uVar7,uVar4);
    iVar2 = FUN_00155b90(uVar6,0);
    if (-1 < iVar2) {
      uVar6 = FUN_00155e20(uVar6,uVar6);
      uVar4 = FUN_00154488(uVar4,uVar6);
    }
    uVar4 = FUN_0011cd78(uVar4);
    auVar11 = FUN_00155e20(uVar4,0xe32a6ab7555f5a68);
    goto LAB_00128f20;
  }
  iVar3 = FUN_00155cd8(uVar4,0);
  if (iVar3 < 0) {
    iVar3 = FUN_00155b90(uVar4,0);
    if ((-1 < iVar3) && (iVar3 = FUN_00155cd8(uVar6,0), iVar2 == 0 && iVar3 < 0)) {
      uVar6 = FUN_00156600(uVar4,0);
      uVar4 = FUN_00154488(uVar4,0);
      FUN_00155e20(uVar6,uVar4);
LAB_00129328:
      uVar4 = FUN_0011cd78();
      auVar11 = FUN_00155e20(uVar4,0xe32a6ab7555f5a68);
      goto LAB_00128f20;
    }
    iVar3 = FUN_00155b90(uVar4,0);
    if (iVar2 == 0 && -1 < iVar3) {
      uVar7 = FUN_00155e20(uVar4,uVar4);
      uVar8 = FUN_00155e20(uVar6,uVar6);
      uVar7 = FUN_00154488(uVar7,uVar8);
      iVar3 = FUN_00155b90(uVar7,0);
      if (-1 < iVar3) {
        FUN_00120c28(uVar4,uVar6);
        goto LAB_00129328;
      }
    }
  }
  __hypotl_finite(uVar4,uVar6);
  uVar4 = __log10l_finite();
  uVar6 = FUN_001573c8(iVar2);
  uVar6 = FUN_00155e20(uVar6,0xef311f12b35816f9);
  auVar11 = FUN_00156600(uVar4,uVar6);
LAB_00128f20:
  uVar5 = __atan2l_finite(uVar10,uVar5);
  FUN_00155e20(uVar5,0xe32a6ab7555f5a68);
  return auVar11;
}

