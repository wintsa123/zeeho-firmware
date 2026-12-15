// 功能：功能未能确认；可见对 dbgprintf、createMainQueue 的调用。
// rea decompile_all
// name: FUN_00432198
// address: 0x432198
// body: available
// range: 0x432198-0x432267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43225c to 0x43fa34 createMainQueue (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00432198(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  
  lVar1 = ourConf;
  lVar2 = *(long *)(ourConf + 0x188);
  if (lVar2 == 0) {
    (*DAT_00487e78)(0,0xfffff795,
                    "error: currently no specific ruleset specified, thus a queue can not be added to it"
                   );
    uVar3 = 0xfffff795;
  }
  else if (*(long *)(lVar2 + 0x18) == 0) {
    if (param_2 != 0) {
      pcVar4 = *(char **)(lVar2 + 0x10);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "[ruleset]";
      }
      if (Debug != 0) {
        dbgprintf("adding a ruleset-specific \"main\" queue for ruleset \'%s\'\n",pcVar4);
      }
      uVar3 = createMainQueue(*(long *)(lVar1 + 0x188) + 0x18,pcVar4,0);
      return uVar3;
    }
    uVar3 = 0;
  }
  else {
    (*DAT_00487e78)(0,0xfffff796,"error: ruleset already has a main queue, can not add another one")
    ;
    uVar3 = 0xfffff796;
  }
  return uVar3;
}

