// 功能：功能未能确认；可见对 a64_TBL、NEON_umull 的调用。
// rea decompile_all
// name: FUN_003d1888
// address: 0x3d1888
// body: available
// range: 0x3d1888-0x3d19a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d1888(long param_1,long param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  long lVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  
  lVar4 = 0;
  for (iVar5 = 0; iVar5 < param_3 + -3; iVar5 = iVar5 + 4) {
    auVar6 = *(undefined1 (*) [16])(param_2 + lVar4);
    iVar8 = (auVar6._0_4_ >> 0x18) + (auVar6._4_4_ >> 0x18) +
            (auVar6._8_4_ >> 0x18) + (auVar6._12_4_ >> 0x18);
    if (iVar8 == 0) {
      ((undefined8 *)(param_1 + lVar4))[1] = 0;
      *(undefined8 *)(param_1 + lVar4) = 0;
    }
    else {
      auVar9._8_8_ = 0xf0c0d0e0b08090a;
      auVar9._0_8_ = 0x704050603000102;
      if (iVar8 == 0x3fc) {
        auVar6 = a64_TBL(ZEXT816(0),auVar6,auVar9);
      }
      else {
        auVar9 = a64_TBL(ZEXT816(0),auVar6,auVar9);
        auVar1._8_8_ = 0;
        auVar1._0_8_ = auVar9._0_8_;
        uVar12 = a64_TBL(ZEXT816(0),auVar1,0x707070703030303);
        auVar6 = NEON_umull(auVar9._0_8_,uVar12,1);
        auVar7._0_8_ = CONCAT26(auVar6._6_2_ + (auVar6._6_2_ >> 8),
                                CONCAT24(auVar6._4_2_ + (auVar6._4_2_ >> 8),
                                         CONCAT22(auVar6._2_2_ + (auVar6._2_2_ >> 8),
                                                  auVar6._0_2_ + (auVar6._0_2_ >> 8))));
        auVar7._8_2_ = auVar6._8_2_ + (auVar6._8_2_ >> 8);
        auVar7._10_2_ = auVar6._10_2_ + (auVar6._10_2_ >> 8);
        auVar7._12_2_ = auVar6._12_2_ + (auVar6._12_2_ >> 8);
        auVar7._14_2_ = auVar6._14_2_ + (auVar6._14_2_ >> 8);
        auVar6._0_8_ = NEON_rshrn(auVar7._0_8_,auVar7,8,2);
        auVar10._8_8_ = 0;
        auVar10._0_8_ = auVar9._8_8_;
        uVar12 = a64_TBL(ZEXT816(0),auVar10,0x707070703030303);
        auVar10 = NEON_umull(auVar9._8_8_,uVar12,1);
        auVar11._0_8_ =
             CONCAT26(auVar10._6_2_ + (auVar10._6_2_ >> 8),
                      CONCAT24(auVar10._4_2_ + (auVar10._4_2_ >> 8),
                               CONCAT22(auVar10._2_2_ + (auVar10._2_2_ >> 8),
                                        auVar10._0_2_ + (auVar10._0_2_ >> 8))));
        auVar11._8_2_ = auVar10._8_2_ + (auVar10._8_2_ >> 8);
        auVar11._10_2_ = auVar10._10_2_ + (auVar10._10_2_ >> 8);
        auVar11._12_2_ = auVar10._12_2_ + (auVar10._12_2_ >> 8);
        auVar11._14_2_ = auVar10._14_2_ + (auVar10._14_2_ >> 8);
        uVar12 = NEON_rshrn(auVar11._0_8_,auVar11,8,2);
        auVar6._8_8_ = uVar12;
        auVar2._8_4_ = 0xff000000;
        auVar2._0_8_ = 0xff000000ff000000;
        auVar2._12_4_ = 0xff000000;
        auVar6 = auVar6 ^ (auVar6 ^ auVar9) & auVar2;
      }
      ((undefined8 *)(param_1 + lVar4))[1] = auVar6._8_8_;
      *(undefined8 *)(param_1 + lVar4) = auVar6._0_8_;
    }
    lVar4 = lVar4 + 0x10;
  }
  for (lVar4 = (long)iVar5; (int)lVar4 - iVar5 < 3 && (int)lVar4 < param_3; lVar4 = lVar4 + 1) {
    uVar3 = FUN_0023dfdc(*(undefined4 *)(param_2 + lVar4 * 4));
    *(uint *)(param_1 + lVar4 * 4) =
         uVar3 & 0xff00ff00 | (uVar3 & 0xff00ff) >> 0x10 | (uVar3 & 0xff00ff) << 0x10;
  }
  return;
}

