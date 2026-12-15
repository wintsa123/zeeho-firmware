// 功能：功能未能确认；可见对 atanl 的调用。
// rea decompile_all
// name: __atan2l_finite
// address: 0x10d810
// body: available
// range: 0x10d810-0x10db13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d984 to 0x11a6b8 atanl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __atan2l_finite(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar9;
  undefined1 auVar8 [16];
  ulong uVar10;
  ulong uVar11;
  undefined8 local_10;
  ulong uStack_8;
  
  uVar11 = param_2._8_8_;
  uVar10 = param_2._0_8_;
  uVar9 = param_1._8_8_;
  uVar6 = param_1._0_8_;
  uVar4 = uVar11 & 0x7fffffffffffffff;
  if ((0x7fff000000000000 < (uVar4 | (-uVar10 | uVar10) >> 0x3f)) ||
     (uVar3 = uVar9 & 0x7fffffffffffffff, 0x7fff000000000000 < (uVar3 | (-uVar6 | uVar6) >> 0x3f)))
  {
    auVar8 = FUN_00154488(uVar10,uVar6);
    return auVar8;
  }
  if (uVar11 == 0x3fff000000000000 && uVar10 == 0) {
    auVar8 = atanl();
    return auVar8;
  }
  uVar5 = (long)uVar11 >> 0x3e & 2U | uVar9 >> 0x3f;
  if (uVar3 == 0 && uVar6 == 0) {
    if (uVar5 == 2) {
LAB_0010da04:
      puVar1 = (undefined8 *)&DAT_001594a0;
      goto LAB_0010d99c;
    }
    if (uVar5 != 3) {
      return param_1;
    }
LAB_0010d8a8:
    puVar1 = (undefined8 *)&DAT_00159980;
  }
  else {
    if (uVar4 != 0 || uVar10 != 0) {
      if (uVar4 == 0x7fff000000000000) {
        if (uVar3 == 0x7fff000000000000) {
          if (uVar5 == 2) {
            puVar1 = (undefined8 *)&DAT_001599b0;
            goto LAB_0010d99c;
          }
          if (uVar5 == 3) {
            puVar1 = (undefined8 *)&DAT_001599c0;
          }
          else {
            if (uVar5 != 1) {
              puVar1 = (undefined8 *)&DAT_00159950;
              goto LAB_0010d99c;
            }
            puVar1 = (undefined8 *)&DAT_001599a0;
          }
          goto LAB_0010d8b8;
        }
        if (uVar5 == 2) goto LAB_0010da04;
        if (uVar5 != 3) {
          if (uVar5 == 1) {
            return ZEXT816(0x8000000000000000) << 0x40;
          }
          return ZEXT816(0);
        }
        goto LAB_0010d8a8;
      }
      if (uVar3 != 0x7fff000000000000) {
        lVar2 = (long)(uVar3 - uVar4) >> 0x30;
        if (lVar2 < 0x79) {
          auVar8 = ZEXT816(0);
          if (-1 < (long)uVar11 || -0x79 < lVar2) {
            auVar8 = FUN_001550b0();
            auVar8 = atanl(auVar8._0_8_,auVar8._0_8_,auVar8._8_8_ & 0x7fffffffffffffff);
          }
        }
        else {
          auVar8 = FUN_00154488(0x8469898cc51701b8,0xa67cc74020bbea64);
        }
        uStack_8 = auVar8._8_8_;
        local_10 = auVar8._0_8_;
        if (uVar5 == 1) {
          auVar8._8_8_ = uStack_8 ^ 0x8000000000000000;
          auVar8._0_8_ = local_10;
          return auVar8;
        }
        if (uVar5 == 2) {
          uVar7 = FUN_00156600(local_10,0xa67cc74020bbea64);
          auVar8 = FUN_00156600(0x8469898cc51701b8,uVar7);
          return auVar8;
        }
        if (uVar5 == 0) {
          return auVar8;
        }
        uVar7 = FUN_00156600(local_10,0xa67cc74020bbea64);
        auVar8 = FUN_00156600(uVar7,0x8469898cc51701b8);
        return auVar8;
      }
    }
    if (-1 < (long)uVar9) {
      puVar1 = &DAT_001594c0;
LAB_0010d99c:
      auVar8 = FUN_00154488(*puVar1,0x52e4d25544b1042e);
      return auVar8;
    }
    puVar1 = &DAT_00159990;
  }
LAB_0010d8b8:
  auVar8 = FUN_00156600(*puVar1,0x52e4d25544b1042e);
  return auVar8;
}

