// 功能：功能未能确认；可见对 a64_TBL、NEON_ext 的调用。
// rea decompile_all
// name: FUN_00179b60
// address: 0x179b60
// body: available
// range: 0x179b60-0x179bc3 inclusive
// range: 0x179bd0-0x179c17 inclusive
// range: 0x179c20-0x179cb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00179b60(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 (*pauVar3) [16];
  long lVar4;
  uint extraout_w1;
  long extraout_x8;
  unkbyte9 *pVar5;
  unkbyte9 *extraout_x8_00;
  unkbyte9 *extraout_x8_01;
  unkbyte9 *extraout_x8_02;
  undefined8 extraout_d0;
  undefined1 auVar6 [16];
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 extraout_var;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  
  pauVar3 = (undefined1 (*) [16])FUN_00179b20();
  auVar7 = *pauVar3;
  auVar6 = FUN_00179d70(pauVar3 + 1);
  pVar5 = (unkbyte9 *)(&DAT_00179300 + extraout_x8);
  if (param_4 == 0) {
    *param_3 = auVar6._0_8_;
    param_3[1] = auVar6._8_8_;
  }
  else {
    uVar2 = *(undefined8 *)(&DAT_00179308 + extraout_x8);
    auVar6[9] = (char)((ulong)uVar2 >> 8);
    auVar6._0_9_ = *pVar5;
    auVar6[10] = (char)((ulong)uVar2 >> 0x10);
    auVar6[0xb] = (char)((ulong)uVar2 >> 0x18);
    auVar6[0xc] = (char)((ulong)uVar2 >> 0x20);
    auVar6[0xd] = (char)((ulong)uVar2 >> 0x28);
    auVar6[0xe] = (char)((ulong)uVar2 >> 0x30);
    auVar6[0xf] = (char)((ulong)uVar2 >> 0x38);
    auVar7 = a64_TBL(ZEXT816(0),auVar7,auVar6);
    *param_3 = auVar7._0_8_;
    param_3[1] = auVar7._8_8_;
    pVar5 = (unkbyte9 *)((ulong)pVar5 ^ 0x30);
  }
  if (extraout_w1 < 0xc1) {
    if (extraout_w1 == 0xc0) {
      auVar7 = FUN_00179d70(pVar5);
      uVar16 = auVar7[8];
      uVar17 = auVar7[9];
      uVar18 = auVar7[10];
      uVar19 = auVar7[0xb];
      uVar20 = auVar7[0xc];
      uVar21 = auVar7[0xd];
      uVar22 = auVar7[0xe];
      uVar23 = auVar7[0xf];
      uVar8 = 0;
      uVar9 = 0;
      uVar10 = 0;
      uVar11 = 0;
      uVar12 = 0;
      uVar13 = 0;
      uVar14 = 0;
      uVar15 = 0;
      lVar4 = 4;
      while( true ) {
        auVar6 = FUN_00179cf0(lVar4 + -1);
        auVar7[1] = uVar9;
        auVar7[0] = uVar8;
        auVar7[2] = uVar10;
        auVar7[3] = uVar11;
        auVar7[4] = uVar12;
        auVar7[5] = uVar13;
        auVar7[6] = uVar14;
        auVar7[7] = uVar15;
        auVar7[8] = uVar16;
        auVar7[9] = uVar17;
        auVar7[10] = uVar18;
        auVar7[0xb] = uVar19;
        auVar7[0xc] = uVar20;
        auVar7[0xd] = uVar21;
        auVar7[0xe] = uVar22;
        auVar7[0xf] = uVar23;
        auVar7 = NEON_ext(auVar7,auVar6,8,1);
        FUN_00179d90(auVar7);
        FUN_00179cc0();
        FUN_00179d90();
        lVar4 = FUN_00179cf0();
        pVar5 = extraout_x8_01;
        auVar7 = extraout_q0_00;
        if (lVar4 == 0) break;
        FUN_00179d90();
        lVar4 = FUN_00179cc0();
      }
    }
    else {
      lVar4 = 10;
      while (lVar4 = FUN_00179cf0(lVar4 + -1), pVar5 = extraout_x8_00, auVar7 = extraout_q0,
            lVar4 != 0) {
        lVar4 = FUN_00179d90();
      }
    }
  }
  else {
    FUN_00179d70(pVar5);
    lVar4 = 7;
    while( true ) {
      FUN_00179d90(lVar4 + -1);
      lVar4 = FUN_00179cf0();
      pVar5 = extraout_x8_02;
      auVar7 = extraout_q0_01;
      if (lVar4 == 0) break;
      FUN_00179d90();
      lVar4 = FUN_00179d08();
    }
  }
  if (param_4 == 0) {
    uVar2 = *(undefined8 *)((long)pVar5 + 8);
    param_3 = param_3 + 4;
    auVar1[9] = (char)((ulong)uVar2 >> 8);
    auVar1._0_9_ = *pVar5;
    auVar1[10] = (char)((ulong)uVar2 >> 0x10);
    auVar1[0xb] = (char)((ulong)uVar2 >> 0x18);
    auVar1[0xc] = (char)((ulong)uVar2 >> 0x20);
    auVar1[0xd] = (char)((ulong)uVar2 >> 0x28);
    auVar1[0xe] = (char)((ulong)uVar2 >> 0x30);
    auVar1[0xf] = (char)((ulong)uVar2 >> 0x38);
    a64_TBL(ZEXT816(0),auVar7,auVar1);
  }
  param_3 = param_3 + -2;
  FUN_00179d70();
  *param_3 = extraout_d0;
  param_3[1] = extraout_var;
  return;
}

