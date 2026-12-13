// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003d2fbc
// address: 0x3d2fbc
// body: available
// range: 0x3d2fbc-0x3d3013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_003d2fbc(uint *param_1,uint param_2,uint param_3,ulong param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  int iVar7;
  int iVar8;
  
  uVar5 = 0x4000 - param_2;
  uVar2 = *param_1;
  param_2 = param_2 & 0xffff;
  iVar3 = (uVar2 & 0xff) * param_2;
  iVar4 = (uVar2 >> 8 & 0xff) * param_2;
  iVar7 = (uVar2 >> 0x10 & 0xff) * param_2;
  iVar8 = (uVar2 >> 0x18) * param_2;
  while( true ) {
    param_1 = (uint *)((long)param_1 +
                      (-(param_4 >> 0x1f & 1) & 0xfffffffc00000000 | (param_4 & 0xffffffff) << 2));
    uVar2 = *param_1;
    if ((int)uVar5 <= (int)param_3) break;
    uVar5 = uVar5 - param_3;
    uVar1 = param_3 & 0xffff;
    iVar3 = iVar3 + (uVar2 & 0xff) * uVar1;
    iVar4 = iVar4 + (uVar2 >> 8 & 0xff) * uVar1;
    iVar7 = iVar7 + (uVar2 >> 0x10 & 0xff) * uVar1;
    iVar8 = iVar8 + (uVar2 >> 0x18) * uVar1;
  }
  uVar5 = uVar5 & 0xffff;
  iVar4 = iVar4 + (uVar2 >> 8 & 0xff) * uVar5;
  auVar6._4_2_ = (undefined2)iVar4;
  auVar6._6_2_ = (undefined2)((uint)iVar4 >> 0x10);
  auVar6._8_4_ = iVar7 + (uVar2 >> 0x10 & 0xff) * uVar5;
  auVar6._12_4_ = iVar8 + (uVar2 >> 0x18) * uVar5;
  auVar6._0_4_ = iVar3 + (uVar2 & 0xff) * uVar5;
  return auVar6;
}

