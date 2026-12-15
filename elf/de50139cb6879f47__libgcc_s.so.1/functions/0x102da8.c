// 功能：功能未能确认；可见对 SUB168、CARRY8 的调用。
// rea decompile_all
// name: __mulvti3
// address: 0x102da8
// body: available
// range: 0x102da8-0x102efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102e48 to 0x1027a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __mulvti3(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  bool bVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  if (param_2 == (long)param_1 >> 0x3f) {
    if ((long)param_3 >> 0x3f == param_4) {
      auVar22._8_8_ = SUB168(SEXT816((long)param_1) * SEXT816((long)param_3),8);
      auVar22._0_8_ = param_1 * param_3;
      return auVar22;
    }
    uVar21 = param_4 * param_1;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = param_4;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = param_1;
    lVar20 = SUB168(auVar3 * auVar11,8);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = param_3;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = param_1;
    uVar19 = SUB168(auVar4 * auVar12,8);
    if ((long)param_4 < 0) {
      lVar20 = lVar20 - param_1;
    }
    if ((long)param_1 < 0) {
      bVar17 = uVar21 < param_3;
      uVar21 = uVar21 - param_3;
      lVar20 = lVar20 - (param_4 + bVar17);
    }
    lVar18 = uVar19 + uVar21;
    if (CARRY8(uVar19,uVar21)) {
      lVar20 = lVar20 + 1;
    }
    if (lVar20 == lVar18 >> 0x3f) {
LAB_00102e04:
      auVar23._8_8_ = lVar18;
      auVar23._0_8_ = param_3 * param_1;
      return auVar23;
    }
  }
  else if ((long)param_3 >> 0x3f == param_4) {
    uVar21 = param_2 * param_3;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = param_3;
    lVar20 = SUB168(auVar1 * auVar9,8);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_1;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = param_3;
    uVar19 = SUB168(auVar2 * auVar10,8);
    if ((long)param_2 < 0) {
      lVar20 = lVar20 - param_3;
    }
    if ((long)param_3 < 0) {
      bVar17 = uVar21 < param_1;
      uVar21 = uVar21 - param_1;
      lVar20 = lVar20 - (param_2 + bVar17);
    }
    lVar18 = uVar19 + uVar21;
    if (CARRY8(uVar19,uVar21)) {
      lVar20 = lVar20 + 1;
    }
    if (lVar20 == lVar18 >> 0x3f) goto LAB_00102e04;
  }
  else if ((long)param_2 < 0) {
    if ((long)param_4 < 0) {
      if (((param_4 & param_2) == 0xffffffffffffffff) && (param_3 != 0 || param_1 != 0)) {
        auVar8._8_8_ = 0;
        auVar8._0_8_ = param_1;
        auVar16._8_8_ = 0;
        auVar16._0_8_ = param_3;
        lVar20 = (SUB168(auVar8 * auVar16,8) - param_1) - param_3;
        if (-1 < lVar20) {
          auVar27._8_8_ = lVar20;
          auVar27._0_8_ = param_1 * param_3;
          return auVar27;
        }
      }
    }
    else if (param_4 == 0 && param_2 == 0xffffffffffffffff) {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = param_1;
      auVar14._8_8_ = 0;
      auVar14._0_8_ = param_3;
      lVar20 = SUB168(auVar6 * auVar14,8) - param_3;
      if (lVar20 < 0) {
        auVar25._8_8_ = lVar20;
        auVar25._0_8_ = param_1 * param_3;
        return auVar25;
      }
    }
  }
  else if ((long)param_4 < 0) {
    if (param_2 == 0 && param_4 == 0xffffffffffffffff) {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = param_1;
      auVar15._8_8_ = 0;
      auVar15._0_8_ = param_3;
      lVar20 = SUB168(auVar7 * auVar15,8) - param_1;
      if (lVar20 < 0) {
        auVar26._8_8_ = lVar20;
        auVar26._0_8_ = param_1 * param_3;
        return auVar26;
      }
    }
  }
  else if (param_4 == 0 && param_2 == 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_1;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = param_3;
    auVar24._8_8_ = SUB168(auVar5 * auVar13,8);
    auVar24._0_8_ = param_1 * param_3;
    if (-1 < auVar24._8_8_) {
      return auVar24;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

