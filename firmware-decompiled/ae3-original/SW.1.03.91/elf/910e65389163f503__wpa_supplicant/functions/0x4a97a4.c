// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_004a97a4
// address: 0x4a97a4
// body: available
// range: 0x4a97a4-0x4a9883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004a97a4(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char *__s1;
  
  puVar4 = (undefined8 *)(*(long *)(param_1 + 8) + 0x28);
  puVar3 = (undefined8 *)*puVar4;
  do {
    if (puVar3 == puVar4) {
      FUN_0041654c(param_1,2,"No ongoing scan/p2p-scan found to abort");
      return 0xffffffff;
    }
    if ((puVar3[4] == param_1) && ((*(byte *)(puVar3 + 7) & 1) != 0)) {
      __s1 = (char *)puVar3[3];
      iVar1 = strcmp(__s1,"scan");
      if ((iVar1 == 0) || (iVar1 = strcmp(__s1,"p2p-scan"), iVar1 == 0)) {
        FUN_0041654c(param_1,2,"Abort an ongoing scan");
        UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_1 + 0x240) + 0x3e0);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return 0xffffffff;
        }
                    /* WARNING: Could not recover jumptable at 0x004a9880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*UNRECOVERED_JUMPTABLE)
                          (*(undefined8 *)(param_1 + 0x160),*(undefined8 *)(param_1 + 0x348));
        return uVar2;
      }
    }
    puVar3 = (undefined8 *)*puVar3;
  } while( true );
}

