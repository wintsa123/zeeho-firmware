// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00402348
// address: 0x402348
// body: available
// range: 0x402348-0x402487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00402348(long param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  long lVar5;
  uint uVar6;
  uint local_4;
  
  uVar1 = (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  if (param_3 == 0) {
    uVar6 = 0;
    local_4 = 0xffffffff;
    while ((uVar6 < uVar1 && (iVar3 = FUN_0041b244(param_2,&local_4), iVar3 != 0))) {
      puVar4 = (undefined1 *)FUN_00401dd8(param_1 + 2,uVar6);
      if (local_4 < CONCAT11(*puVar4,puVar4[1])) {
        return '\x01';
      }
      uVar6 = uVar6 + 1;
      local_4 = (uint)CONCAT11(puVar4[2],puVar4[3]);
    }
    if ((local_4 != 0xffffffff) && (iVar3 = FUN_0041b244(param_2,&local_4), iVar3 != 0)) {
      return '\x01';
    }
  }
  uVar6 = 0;
  while( true ) {
    if (uVar1 <= uVar6) {
      return '\0';
    }
    lVar5 = FUN_00401dd8(param_1 + 2,uVar6);
    if ((param_3 == CONCAT11(*(undefined1 *)(lVar5 + 4),*(undefined1 *)(lVar5 + 5))) &&
       (cVar2 = FUN_004011e0(lVar5,param_2), cVar2 != '\0')) break;
    uVar6 = uVar6 + 1;
  }
  return cVar2;
}

