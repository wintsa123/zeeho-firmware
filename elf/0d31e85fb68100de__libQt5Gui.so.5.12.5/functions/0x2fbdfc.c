// 功能：功能未能确认；检查条件 param_4 == 0xff。
// rea decompile_all
// name: FUN_002fbdfc
// address: 0x2fbdfc
// body: available
// range: 0x2fbdfc-0x2fbf77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fbdfc(long param_1,long param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x9;
  ulong extraout_x9_00;
  long lVar8;
  int local_8;
  int local_4;
  
  if (param_4 == 0xff) {
    for (lVar8 = 0; (int)lVar8 < param_3; lVar8 = lVar8 + 1) {
      uVar1 = *(uint *)(param_1 + lVar8 * 4);
      uVar6 = (ulong)uVar1;
      uVar2 = *(uint *)(param_2 + lVar8 * 4);
      uVar7 = (ulong)uVar2;
      uVar4 = (ulong)(uVar1 >> 0x18);
      uVar5 = (ulong)(uVar2 >> 0x18);
      uVar3 = FUN_002f7f28(uVar1 >> 0x10 & 0xff,uVar2 >> 0x10 & 0xff,uVar4,uVar5);
      FUN_002f7f28(uVar3,(uint)uVar6 & 0xff,(uint)uVar7 & 0xff,uVar4 & 0xffffffff,uVar5 & 0xffffffff
                  );
      uVar6 = FUN_002f7f28(uVar6 >> 8 & 0xff,uVar7 >> 8 & 0xff,uVar4 & 0xffffffff,uVar5 & 0xffffffff
                          );
      uVar6 = uVar6 & 0xffffffff;
      uVar3 = FUN_002f7ad8(uVar4 & 0xffffffff,uVar5 & 0xffffffff);
      uVar3 = FUN_002fe35c(extraout_x8 & 0xffffffff,uVar6 & 0xffffffff,extraout_x9 & 0xffffffff,
                           uVar3);
      *(undefined4 *)(param_1 + lVar8 * 4) = uVar3;
    }
  }
  else {
    local_4 = 0xff - param_4;
    local_8 = param_4;
    for (lVar8 = 0; (int)lVar8 < param_3; lVar8 = lVar8 + 1) {
      uVar1 = *(uint *)(param_2 + lVar8 * 4);
      uVar7 = (ulong)uVar1;
      uVar2 = *(uint *)(param_1 + lVar8 * 4);
      uVar6 = (ulong)uVar2;
      uVar4 = (ulong)(uVar1 >> 0x18);
      uVar5 = (ulong)(uVar2 >> 0x18);
      uVar3 = FUN_002f7f28(uVar2 >> 0x10 & 0xff,uVar1 >> 0x10 & 0xff,uVar5,uVar4);
      FUN_002f7f28(uVar3,(uint)uVar6 & 0xff,(uint)uVar7 & 0xff,uVar5 & 0xffffffff,uVar4 & 0xffffffff
                  );
      uVar6 = FUN_002f7f28(uVar6 >> 8 & 0xff,uVar7 >> 8 & 0xff,uVar5 & 0xffffffff,uVar4 & 0xffffffff
                          );
      uVar6 = uVar6 & 0xffffffff;
      uVar3 = FUN_002f7ad8(uVar5 & 0xffffffff,uVar4 & 0xffffffff);
      uVar3 = FUN_002fe35c(extraout_x8_00 & 0xffffffff,uVar6 & 0xffffffff,
                           extraout_x9_00 & 0xffffffff,uVar3);
      FUN_002fe5c8(&local_8,param_1 + lVar8 * 4,uVar3);
    }
  }
  return;
}

