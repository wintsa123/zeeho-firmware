// 功能：功能未能确认；可见对 NEON_rshrn 的调用。
// rea decompile_all
// name: FUN_002fa168
// address: 0x2fa168
// body: available
// range: 0x2fa168-0x2fa233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fa168(long param_1,long param_2,int param_3,uint param_4)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined2 extraout_h0;
  undefined2 extraout_h0_00;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar8;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 uVar9;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  byte bVar15;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if (param_4 == 0xff) {
    for (lVar7 = 0; (int)lVar7 < param_3; lVar7 = lVar7 + 1) {
      uVar13 = *(undefined8 *)(param_2 + lVar7 * 8);
      uVar14 = *(undefined8 *)(param_1 + lVar7 * 8);
      bVar12 = (byte)((ulong)uVar14 >> 0x30);
      bVar15 = (byte)((ulong)uVar14 >> 0x38);
      FUN_002fe5a8((short)*(undefined8 *)(param_2 + lVar7 * 8),
                   CONCAT17(~bVar15,CONCAT16(~bVar12,CONCAT15(~bVar15,CONCAT14(~bVar12,CONCAT13(~
                                                  bVar15,CONCAT12(~bVar12,CONCAT11(~bVar15,~bVar12))
                                                  ))))),uVar14,
                   CONCAT11(~(byte)((ulong)uVar13 >> 0x38),~(byte)((ulong)uVar13 >> 0x30)));
      *(ulong *)(param_1 + lVar7 * 8) =
           CONCAT26(extraout_var_04,
                    CONCAT24(extraout_var_02,CONCAT22(extraout_var_00,extraout_h0_00)));
    }
  }
  else {
    iVar6 = (param_4 & 0xff) * 0x101;
    for (lVar7 = 0; (int)lVar7 < param_3; lVar7 = lVar7 + 1) {
      uVar13 = *(undefined8 *)(param_2 + lVar7 * 8);
      uVar2 = (uint)(ushort)uVar13 * iVar6;
      uVar4 = (uint)(ushort)((ulong)uVar13 >> 0x10) * iVar6;
      uVar10 = (uint)(ushort)((ulong)uVar13 >> 0x20) * iVar6;
      uVar11 = (uint)(ushort)((ulong)uVar13 >> 0x30) * iVar6;
      iVar3 = uVar2 + (uVar2 >> 0x10);
      iVar5 = uVar4 + (uVar4 >> 0x10);
      uVar8 = (undefined2)iVar5;
      uVar9 = (undefined2)((uint)iVar5 >> 0x10);
      uVar14 = *(undefined8 *)(param_1 + lVar7 * 8);
      auVar1._4_2_ = uVar8;
      auVar1._0_4_ = iVar3;
      auVar1._6_2_ = uVar9;
      auVar1._8_4_ = uVar10 + (uVar10 >> 0x10);
      auVar1._12_4_ = uVar11 + (uVar11 >> 0x10);
      uVar13 = NEON_rshrn(CONCAT26(uVar9,CONCAT24(uVar8,iVar3)),auVar1,0x10,4);
      bVar12 = (byte)((ulong)uVar14 >> 0x30);
      bVar15 = (byte)((ulong)uVar14 >> 0x38);
      FUN_002fe5a8((short)uVar13,
                   CONCAT17(~bVar15,CONCAT16(~bVar12,CONCAT15(~bVar15,CONCAT14(~bVar12,CONCAT13(~
                                                  bVar15,CONCAT12(~bVar12,CONCAT11(~bVar15,~bVar12))
                                                  ))))),*(undefined8 *)(param_1 + lVar7 * 8),
                   CONCAT11(~(byte)((ulong)uVar13 >> 0x38),~(byte)((ulong)uVar13 >> 0x30)));
      *(ulong *)(param_1 + lVar7 * 8) =
           CONCAT26(extraout_var_03,CONCAT24(extraout_var_01,CONCAT22(extraout_var,extraout_h0)));
    }
  }
  return;
}

