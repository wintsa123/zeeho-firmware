// 功能：功能未能确认；可见对 NEON_rshrn 的调用。
// rea decompile_all
// name: FUN_002f9fec
// address: 0x2f9fec
// body: available
// range: 0x2f9fec-0x2fa0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f9fec(long param_1,long param_2,int param_3,uint param_4)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined1 extraout_b0;
  undefined1 extraout_b0_00;
  undefined1 extraout_var;
  undefined1 extraout_var_00;
  undefined1 extraout_var_01;
  undefined1 extraout_var_02;
  undefined1 extraout_var_03;
  undefined1 extraout_var_04;
  undefined1 extraout_var_05;
  undefined1 extraout_var_06;
  undefined1 extraout_var_07;
  undefined1 uVar9;
  undefined1 extraout_var_08;
  undefined1 extraout_var_09;
  undefined1 uVar10;
  undefined1 extraout_var_10;
  undefined1 extraout_var_11;
  undefined1 uVar11;
  undefined1 extraout_var_12;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  byte bVar17;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if (param_4 == 0xff) {
    for (lVar8 = 0; (int)lVar8 < param_3; lVar8 = lVar8 + 1) {
      uVar15 = *(undefined8 *)(param_1 + lVar8 * 8);
      uVar16 = *(undefined8 *)(param_2 + lVar8 * 8);
      bVar14 = (byte)((ulong)uVar15 >> 0x30);
      bVar17 = (byte)((ulong)uVar15 >> 0x38);
      FUN_002fe5a8((char)uVar16,
                   CONCAT17(~bVar17,CONCAT16(~bVar14,CONCAT15(~bVar17,CONCAT14(~bVar14,CONCAT13(~
                                                  bVar17,CONCAT12(~bVar14,CONCAT11(~bVar17,~bVar14))
                                                  ))))),*(undefined8 *)(param_1 + lVar8 * 8),
                   (short)((ulong)uVar16 >> 0x30));
      *(ulong *)(param_1 + lVar8 * 8) =
           CONCAT17(extraout_var_11,
                    CONCAT16(extraout_var_09,
                             CONCAT15(extraout_var_07,
                                      CONCAT14(extraout_var_05,
                                               CONCAT13(extraout_var_03,
                                                        CONCAT12(extraout_var_01,
                                                                 CONCAT11(extraout_var,extraout_b0))
                                                       )))));
    }
  }
  else {
    iVar6 = (param_4 & 0xff) * 0x101;
    iVar7 = (param_4 & 0xff) * 0x101;
    for (lVar8 = 0; (int)lVar8 < param_3; lVar8 = lVar8 + 1) {
      uVar15 = *(undefined8 *)(param_2 + lVar8 * 8);
      uVar2 = (uint)(ushort)uVar15 * iVar6;
      uVar4 = (uint)(ushort)((ulong)uVar15 >> 0x10) * iVar6;
      uVar12 = (uint)(ushort)((ulong)uVar15 >> 0x20) * iVar6;
      uVar13 = (uint)(ushort)((ulong)uVar15 >> 0x30) * iVar6;
      iVar3 = uVar2 + (uVar2 >> 0x10);
      iVar5 = uVar4 + (uVar4 >> 0x10);
      uVar9 = (undefined1)((uint)iVar5 >> 8);
      uVar10 = (undefined1)((uint)iVar5 >> 0x10);
      uVar11 = (undefined1)((uint)iVar5 >> 0x18);
      uVar16 = *(undefined8 *)(param_1 + lVar8 * 8);
      auVar1[4] = (char)iVar5;
      auVar1._0_4_ = iVar3;
      auVar1[5] = uVar9;
      auVar1[6] = uVar10;
      auVar1[7] = uVar11;
      auVar1._8_4_ = uVar12 + (uVar12 >> 0x10);
      auVar1._12_4_ = uVar13 + (uVar13 >> 0x10);
      uVar15 = NEON_rshrn(CONCAT17(uVar11,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14((char)iVar5,iVar3)
                                                                  ))),auVar1,0x10,4);
      bVar14 = (byte)((ulong)uVar16 >> 0x30);
      bVar17 = (byte)((ulong)uVar16 >> 0x38);
      FUN_002fe5a8((char)uVar15,
                   CONCAT17(~bVar17,CONCAT16(~bVar14,CONCAT15(~bVar17,CONCAT14(~bVar14,CONCAT13(~
                                                  bVar17,CONCAT12(~bVar14,CONCAT11(~bVar17,~bVar14))
                                                  ))))),*(undefined8 *)(param_1 + lVar8 * 8),
                   (short)((ulong)uVar15 >> 0x30) + CONCAT11(~(byte)((uint)iVar7 >> 8),~(byte)iVar7)
                  );
      *(ulong *)(param_1 + lVar8 * 8) =
           CONCAT17(extraout_var_12,
                    CONCAT16(extraout_var_10,
                             CONCAT15(extraout_var_08,
                                      CONCAT14(extraout_var_06,
                                               CONCAT13(extraout_var_04,
                                                        CONCAT12(extraout_var_02,
                                                                 CONCAT11(extraout_var_00,
                                                                          extraout_b0_00)))))));
    }
  }
  return;
}

