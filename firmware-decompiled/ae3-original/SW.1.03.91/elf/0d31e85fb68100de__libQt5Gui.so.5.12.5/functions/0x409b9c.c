// 功能：功能未能确认；函数体调用了 FUN_00406174、FUN_0040947c。
// rea decompile_all
// name: FUN_00409b9c
// address: 0x409b9c
// body: available
// range: 0x409b9c-0x409ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x409cb4 to 0x4038d0 FUN_004038d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409b9c(long param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  uVar4 = FUN_00406174(param_1 + 2,param_1);
  cVar3 = FUN_0040947c(uVar4,*(undefined8 *)(param_2 + 0x10));
  if (cVar3 != '\0') {
    uVar1 = *(undefined1 *)(param_1 + 4);
    uVar2 = *(undefined1 *)(param_1 + 5);
    for (uVar6 = 0; uVar6 < CONCAT11(uVar1,uVar2); uVar6 = uVar6 + 1) {
      uVar4 = FUN_004037f8(param_1 + 4,uVar6);
      uVar4 = FUN_00406174(uVar4,param_1);
      cVar3 = FUN_0040947c(uVar4,*(undefined8 *)(param_2 + 8));
      if (cVar3 == '\0') {
        return;
      }
    }
    puVar5 = (undefined1 *)FUN_003fcff4(param_1 + 4);
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    uVar6 = 0;
    while( true ) {
      if (CONCAT11(uVar1,uVar2) <= uVar6) {
        puVar5 = (undefined1 *)FUN_003fca24(puVar5);
        FUN_004038d0(*(undefined8 *)(param_2 + 0x20),puVar5 + 2,CONCAT11(*puVar5,puVar5[1]),2);
        return;
      }
      uVar4 = FUN_004037f8(puVar5,uVar6);
      uVar4 = FUN_00406174(uVar4,param_1);
      cVar3 = FUN_0040947c(uVar4,*(undefined8 *)(param_2 + 0x18));
      if (cVar3 == '\0') break;
      uVar6 = uVar6 + 1;
    }
  }
  return;
}

