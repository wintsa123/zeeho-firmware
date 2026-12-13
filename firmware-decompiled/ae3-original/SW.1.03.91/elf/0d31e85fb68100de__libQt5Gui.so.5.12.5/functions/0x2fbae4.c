// 功能：功能未能确认；检查条件 param_4 == 0xff。
// rea decompile_all
// name: FUN_002fbae4
// address: 0x2fbae4
// body: available
// range: 0x2fbae4-0x2fbc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fbae4(long param_1,long param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  int local_8;
  int local_4;
  
  if (param_4 == 0xff) {
    for (lVar9 = 0; (int)lVar9 < param_3; lVar9 = lVar9 + 1) {
      uVar1 = *(uint *)(param_1 + lVar9 * 4);
      uVar2 = *(uint *)(param_2 + lVar9 * 4);
      uVar3 = uVar1 >> 0x18;
      uVar4 = uVar2 >> 0x18;
      uVar5 = FUN_002f88dc(uVar1 >> 0x10 & 0xff,uVar2 >> 0x10 & 0xff,uVar3,uVar4);
      uVar6 = FUN_002f88dc(uVar1 & 0xff,uVar2 & 0xff,uVar3,uVar4);
      uVar8 = FUN_002f88dc(uVar1 >> 8 & 0xff,uVar2 >> 8 & 0xff,uVar3,uVar4);
      uVar8 = uVar8 & 0xffffffff;
      uVar7 = FUN_002f7ad8(uVar3,uVar4);
      uVar5 = FUN_002fe35c(uVar5,uVar8 & 0xffffffff,uVar6,uVar7);
      *(undefined4 *)(param_1 + lVar9 * 4) = uVar5;
    }
  }
  else {
    local_4 = 0xff - param_4;
    local_8 = param_4;
    for (lVar9 = 0; (int)lVar9 < param_3; lVar9 = lVar9 + 1) {
      uVar1 = *(uint *)(param_1 + lVar9 * 4);
      uVar2 = *(uint *)(param_2 + lVar9 * 4);
      uVar3 = uVar1 >> 0x18;
      uVar4 = uVar2 >> 0x18;
      uVar5 = FUN_002f88dc(uVar1 >> 0x10 & 0xff,uVar2 >> 0x10 & 0xff,uVar3,uVar4);
      uVar6 = FUN_002f88dc(uVar1 & 0xff,uVar2 & 0xff,uVar3,uVar4);
      uVar8 = FUN_002f88dc(uVar1 >> 8 & 0xff,uVar2 >> 8 & 0xff,uVar3,uVar4);
      uVar8 = uVar8 & 0xffffffff;
      uVar7 = FUN_002f7ad8(uVar3,uVar4);
      uVar5 = FUN_002fe35c(uVar5,uVar8 & 0xffffffff,uVar6,uVar7);
      FUN_002fe5c8(&local_8,param_1 + lVar9 * 4,uVar5);
    }
  }
  return;
}

