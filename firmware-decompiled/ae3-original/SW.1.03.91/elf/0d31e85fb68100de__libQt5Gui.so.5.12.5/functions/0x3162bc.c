// 功能：功能未能确认；可见对 NEON_rshrn 的调用。
// rea decompile_all
// name: FUN_003162bc
// address: 0x3162bc
// body: available
// range: 0x3162bc-0x316313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003162bc(long param_1,undefined8 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 auVar4 [16];
  ulong uVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  
  uVar7 = (ushort)((ulong)param_2 >> 0x10);
  uVar8 = (ushort)((ulong)param_2 >> 0x20);
  uVar9 = (ushort)((ulong)param_2 >> 0x30);
  sVar6 = uVar9 - (uVar9 >> 8);
  uVar1 = *(undefined2 *)
           (param_1 + (long)(int)(uint)((ushort)((ushort)param_2 - ((ushort)param_2 >> 8)) >> 4) * 2
           + 0x1fe2);
  auVar4._14_2_ = sVar6;
  auVar4._12_2_ = uVar1;
  uVar2 = *(undefined2 *)
           (param_1 + (long)(int)(uint)((ushort)(uVar7 - (uVar7 >> 8)) >> 4) * 2 + 0x1fe2);
  auVar4._10_2_ = uVar2;
  uVar3 = *(undefined2 *)
           (param_1 + (long)(int)(uint)((ushort)(uVar8 - (uVar8 >> 8)) >> 4) * 2 + 0x1fe2);
  auVar4._8_2_ = uVar3;
  auVar4._2_2_ = uVar2;
  auVar4._0_2_ = uVar3;
  auVar4._4_2_ = uVar1;
  auVar4._6_2_ = sVar6;
  uVar5 = NEON_rshrn(CONCAT26(sVar6,CONCAT24(uVar1,CONCAT22(uVar2,uVar3))),auVar4,8,2);
  return uVar5 & 0xffffffff;
}

