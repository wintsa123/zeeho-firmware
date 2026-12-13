// 功能：功能未能确认；可见对 NEON_rshrn 的调用。
// rea decompile_all
// name: FUN_002f9f38
// address: 0x2f9f38
// body: available
// range: 0x2f9f38-0x2f9feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f9f38(long param_1,int param_2,undefined8 param_3,int param_4)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  undefined8 unaff_d9;
  
  if (param_4 == 0xff) {
    cVar9 = (char)((ulong)param_3 >> 0x30);
  }
  else {
    uVar8 = (uint)(ushort)(((ushort)param_4 & 0xff) * 0x101);
    uVar2 = (ushort)param_3 * uVar8;
    uVar3 = (ushort)((ulong)param_3 >> 0x10) * uVar8;
    uVar7 = (ushort)((ulong)param_3 >> 0x20) * uVar8;
    uVar8 = (ushort)((ulong)param_3 >> 0x30) * uVar8;
    iVar4 = uVar3 + (uVar3 >> 0x10);
    auVar1[4] = (char)iVar4;
    auVar1._0_4_ = uVar2 + (uVar2 >> 0x10);
    auVar1[5] = (char)((uint)iVar4 >> 8);
    auVar1[6] = (char)((uint)iVar4 >> 0x10);
    auVar1[7] = (char)((uint)iVar4 >> 0x18);
    auVar1._8_4_ = uVar7 + (uVar7 >> 0x10);
    auVar1._12_4_ = uVar8 + (uVar8 >> 0x10);
    param_3 = NEON_rshrn(unaff_d9,auVar1,0x10,4);
    cVar9 = (char)((ulong)param_3 >> 0x30) + ~(byte)param_4;
  }
  for (lVar5 = 0; (int)lVar5 < param_2; lVar5 = lVar5 + 1) {
    uVar6 = *(undefined8 *)(param_1 + lVar5 * 8);
    uVar6 = FUN_002fe5a8(param_3,CONCAT11(~(byte)((ulong)uVar6 >> 0x38),
                                          ~(byte)((ulong)uVar6 >> 0x30)),uVar6,cVar9);
    *(undefined8 *)(param_1 + lVar5 * 8) = uVar6;
  }
  return;
}

