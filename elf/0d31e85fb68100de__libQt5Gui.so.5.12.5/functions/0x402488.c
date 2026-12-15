// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00402488
// address: 0x402488
// body: available
// range: 0x402488-0x4025cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00402488(undefined1 *param_1,undefined8 param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint local_4;
  
  if (CONCAT11(*param_1,param_1[1]) == 1) {
    uVar1 = param_1[4];
    uVar2 = param_1[5];
    if (param_3 == 0) {
      local_4 = 0xffffffff;
      iVar4 = FUN_0041b244(param_2,&local_4);
      if (iVar4 == 0) {
        return '\0';
      }
      if (local_4 < CONCAT11(param_1[2],param_1[3])) {
        return '\x01';
      }
      local_4 = ((uint)CONCAT11(uVar1,uVar2) + (uint)CONCAT11(param_1[2],param_1[3])) - 1;
      iVar4 = FUN_0041b244(param_2,&local_4);
      if (iVar4 != 0) {
        return '\x01';
      }
    }
    for (uVar6 = 0; uVar6 < CONCAT11(uVar1,uVar2); uVar6 = uVar6 + 1) {
      puVar5 = (undefined1 *)FUN_00401cc0(param_1 + 4,uVar6);
      if ((param_3 == CONCAT11(*puVar5,puVar5[1])) &&
         (cVar3 = FUN_00401514(param_2,uVar6 + CONCAT11(param_1[2],param_1[3])), cVar3 != '\0')) {
        return cVar3;
      }
    }
  }
  else if (CONCAT11(*param_1,param_1[1]) == 2) {
    cVar3 = FUN_00402348();
    return cVar3;
  }
  return '\0';
}

