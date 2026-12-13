// 功能：功能未能确认；可见对 NEON_rshrn 的调用。
// rea decompile_all
// name: FUN_002fa0d0
// address: 0x2fa0d0
// body: available
// range: 0x2fa0d0-0x2fa167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fa0d0(long param_1,int param_2,undefined8 param_3,uint param_4)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined2 extraout_h0;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  uint uVar7;
  uint uVar8;
  undefined8 unaff_d8;
  byte bVar9;
  byte bVar10;
  
  if (param_4 != 0xff) {
    iVar5 = (param_4 & 0xff) * 0x101;
    uVar2 = (uint)(ushort)param_3 * iVar5;
    uVar4 = (uint)(ushort)((ulong)param_3 >> 0x10) * iVar5;
    uVar7 = (uint)(ushort)((ulong)param_3 >> 0x20) * iVar5;
    uVar8 = (uint)(ushort)((ulong)param_3 >> 0x30) * iVar5;
    iVar5 = uVar4 + (uVar4 >> 0x10);
    auVar1._4_2_ = (short)iVar5;
    auVar1._0_4_ = uVar2 + (uVar2 >> 0x10);
    auVar1._6_2_ = (short)((uint)iVar5 >> 0x10);
    auVar1._8_4_ = uVar7 + (uVar7 >> 0x10);
    auVar1._12_4_ = uVar8 + (uVar8 >> 0x10);
    param_3 = NEON_rshrn(unaff_d8,auVar1,0x10,4);
  }
  bVar9 = (byte)((ulong)param_3 >> 0x30);
  bVar10 = (byte)((ulong)param_3 >> 0x38);
  for (lVar6 = 0; (int)lVar6 < param_2; lVar6 = lVar6 + 1) {
    uVar3 = *(undefined8 *)(param_1 + lVar6 * 8);
    FUN_002fe5a8((short)param_3,
                 CONCAT11(~(byte)((ulong)uVar3 >> 0x38),~(byte)((ulong)uVar3 >> 0x30)),uVar3,
                 CONCAT17(~bVar10,CONCAT16(~bVar9,CONCAT15(~bVar10,CONCAT14(~bVar9,CONCAT13(~bVar10,
                                                  CONCAT12(~bVar9,CONCAT11(~bVar10,~bVar9))))))));
    *(ulong *)(param_1 + lVar6 * 8) =
         CONCAT26(extraout_var_01,CONCAT24(extraout_var_00,CONCAT22(extraout_var,extraout_h0)));
  }
  return;
}

