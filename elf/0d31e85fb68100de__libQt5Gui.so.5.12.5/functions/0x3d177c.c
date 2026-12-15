// 功能：功能未能确认；可见对 a64_TBL、NEON_umull 的调用。
// rea decompile_all
// name: FUN_003d177c
// address: 0x3d177c
// body: available
// range: 0x3d177c-0x3d1887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d177c(long param_1,long param_2,int param_3)

{
  undefined1 (*pauVar1) [12];
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar15;
  undefined8 uVar16;
  
  lVar8 = 0;
  for (iVar9 = 0; iVar9 < param_3 + -3; iVar9 = iVar9 + 4) {
    pauVar1 = (undefined1 (*) [12])(param_2 + lVar8);
    uVar3 = *(ulong *)(*pauVar1 + 8);
    uVar15 = (uint)(uVar3 >> 0x20);
    uVar2 = *(ulong *)*pauVar1;
    iVar10 = ((uint)uVar2 >> 0x18) + (uint)(uVar2 >> 0x38) +
             ((uint)uVar3 >> 0x18) + (uVar15 >> 0x18);
    if (iVar10 == 0) {
      ((undefined8 *)(param_1 + lVar8))[1] = 0;
      *(undefined8 *)(param_1 + lVar8) = 0;
    }
    else if (iVar10 == 0x3fc) {
      if (param_2 != param_1) {
        ((ulong *)(param_1 + lVar8))[1] = uVar3;
        *(ulong *)(param_1 + lVar8) = uVar2;
      }
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar2;
      uVar16 = a64_TBL(ZEXT816(0),auVar5,0x707070703030303);
      auVar11 = NEON_umull(uVar2,uVar16,1);
      auVar12._0_8_ =
           CONCAT26(auVar11._6_2_ + (auVar11._6_2_ >> 8),
                    CONCAT24(auVar11._4_2_ + (auVar11._4_2_ >> 8),
                             CONCAT22(auVar11._2_2_ + (auVar11._2_2_ >> 8),
                                      auVar11._0_2_ + (auVar11._0_2_ >> 8))));
      auVar12._8_2_ = auVar11._8_2_ + (auVar11._8_2_ >> 8);
      auVar12._10_2_ = auVar11._10_2_ + (auVar11._10_2_ >> 8);
      auVar12._12_2_ = auVar11._12_2_ + (auVar11._12_2_ >> 8);
      auVar12._14_2_ = auVar11._14_2_ + (auVar11._14_2_ >> 8);
      auVar13._0_8_ = NEON_rshrn(auVar12._0_8_,auVar12,8,2);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar3;
      uVar16 = a64_TBL(ZEXT816(0),auVar4,0x707070703030303);
      auVar11 = NEON_umull(uVar3,uVar16,1);
      auVar14._0_8_ =
           CONCAT26(auVar11._6_2_ + (auVar11._6_2_ >> 8),
                    CONCAT24(auVar11._4_2_ + (auVar11._4_2_ >> 8),
                             CONCAT22(auVar11._2_2_ + (auVar11._2_2_ >> 8),
                                      auVar11._0_2_ + (auVar11._0_2_ >> 8))));
      auVar14._8_2_ = auVar11._8_2_ + (auVar11._8_2_ >> 8);
      auVar14._10_2_ = auVar11._10_2_ + (auVar11._10_2_ >> 8);
      auVar14._12_2_ = auVar11._12_2_ + (auVar11._12_2_ >> 8);
      auVar14._14_2_ = auVar11._14_2_ + (auVar11._14_2_ >> 8);
      uVar16 = NEON_rshrn(auVar14._0_8_,auVar14,8,2);
      auVar13._8_8_ = uVar16;
      auVar11._12_4_ = uVar15;
      auVar11._0_12_ = *pauVar1;
      auVar6._8_4_ = 0xff000000;
      auVar6._0_8_ = 0xff000000ff000000;
      auVar6._12_4_ = 0xff000000;
      auVar13 = auVar13 ^ (auVar13 ^ auVar11) & auVar6;
      ((undefined8 *)(param_1 + lVar8))[1] = auVar13._8_8_;
      *(undefined8 *)(param_1 + lVar8) = auVar13._0_8_;
    }
    lVar8 = lVar8 + 0x10;
  }
  for (lVar8 = (long)iVar9; (int)lVar8 - iVar9 < 3 && (int)lVar8 < param_3; lVar8 = lVar8 + 1) {
    uVar7 = FUN_0023dfdc(*(undefined4 *)(param_2 + lVar8 * 4));
    *(undefined4 *)(param_1 + lVar8 * 4) = uVar7;
  }
  return;
}

