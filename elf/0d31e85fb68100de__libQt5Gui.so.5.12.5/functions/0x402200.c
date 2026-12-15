// 功能：功能未能确认；函数体调用了 FUN_00401cc0、FUN_00401514。
// rea decompile_all
// name: FUN_00402200
// address: 0x402200
// body: available
// range: 0x402200-0x402347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40227c to 0x401514 FUN_00401514 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00402200(undefined1 *param_1,undefined8 param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  ulong uVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  if (CONCAT11(*param_1,param_1[1]) == 1) {
    puVar5 = (undefined1 *)FUN_00401cc0(param_1 + 2,param_3);
    uVar4 = FUN_00401514(param_2,CONCAT11(*puVar5,puVar5[1]));
    return uVar4;
  }
  if (CONCAT11(*param_1,param_1[1]) == 2) {
    uVar1 = param_1[2];
    uVar2 = param_1[3];
    for (uVar6 = 0; uVar6 < CONCAT11(uVar1,uVar2); uVar6 = uVar6 + 1) {
      puVar5 = (undefined1 *)FUN_00401dd8(param_1 + 2,uVar6);
      if ((CONCAT11(puVar5[4],puVar5[5]) <= param_3) &&
         (param_3 < ((uint)CONCAT11(puVar5[2],puVar5[3]) - (uint)CONCAT11(*puVar5,puVar5[1])) +
                    (uint)CONCAT11(puVar5[4],puVar5[5]))) {
        bVar3 = FUN_004011e0(puVar5,param_2);
        if (bVar3 != 0) {
          return (ulong)bVar3;
        }
      }
      if (param_3 < CONCAT11(puVar5[4],puVar5[5])) {
        return 0;
      }
    }
  }
  return 0;
}

