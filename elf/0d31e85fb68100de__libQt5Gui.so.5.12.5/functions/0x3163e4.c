// 功能：功能未能确认；可见对 NEON_umull、NEON_rshrn 的调用。
// rea decompile_all
// name: FUN_003163e4
// address: 0x3163e4
// body: available
// range: 0x3163e4-0x31641f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003163e4(undefined8 param_1,undefined8 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  undefined7 uVar6;
  uint uVar9;
  undefined8 uVar7;
  uint uVar10;
  undefined1 auVar8 [16];
  uint uVar11;
  undefined1 auVar12 [16];
  
  bVar1 = (byte)((param_3 & 0xff00ff) >> 0x10);
  bVar2 = (byte)((param_3 & 0xff00ff00) >> 8);
  bVar3 = (byte)(param_3 & 0xff00ff);
  bVar4 = (byte)((param_3 & 0xff00ff00) >> 0x18);
  uVar6 = CONCAT16(bVar4,(uint6)CONCAT14(bVar3,(uint)bVar2 << 0x10));
  auVar12 = NEON_umull(param_2,CONCAT17(bVar4,CONCAT16(bVar4,CONCAT15(bVar3,(int5)CONCAT34((int3)((
                                                  uint7)uVar6 >> 0x20),
                                                  CONCAT13(bVar2,(int3)CONCAT52((int5)((uint7)uVar6
                                                                                      >> 0x10),
                                                                                CONCAT11(bVar1,bVar1
                                                                                        ))))))),2);
  auVar8 = NEON_umull(param_1,CONCAT17(~bVar4,CONCAT16(~bVar4,CONCAT15(~bVar3,CONCAT14(~bVar3,
                                                  CONCAT13(~bVar2,CONCAT12(~bVar2,CONCAT11(~bVar1,~
                                                  bVar1))))))),2);
  uVar5 = auVar12._0_4_ + auVar8._0_4_;
  uVar9 = auVar12._4_4_ + auVar8._4_4_;
  uVar10 = auVar12._8_4_ + auVar8._8_4_;
  uVar11 = auVar12._12_4_ + auVar8._12_4_;
  auVar8._0_8_ = CONCAT44(uVar9 + (uVar9 >> 0x10),uVar5 + (uVar5 >> 0x10));
  auVar8._8_4_ = uVar10 + (uVar10 >> 0x10);
  auVar8._12_4_ = uVar11 + (uVar11 >> 0x10);
  uVar7 = NEON_rshrn(auVar8._0_8_,auVar8,0x10,4);
  return uVar7;
}

