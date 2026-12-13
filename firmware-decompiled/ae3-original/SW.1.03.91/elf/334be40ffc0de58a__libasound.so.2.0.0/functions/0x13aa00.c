// 功能：功能未能确认；可见对 __assert_fail、snd_config_iterator_first 的调用。
// rea decompile_all
// name: snd_config_add
// address: 0x13aa00
// body: available
// range: 0x13aa00-0x13aae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13aa3c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_config_add(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  
  if (param_1 == 0 || param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("parent && child","conf.c",0x7ab,"snd_config_add");
  }
  if ((*param_2 == 0) || (param_2[7] != 0)) {
    uVar5 = 0xffffffea;
  }
  else {
    lVar2 = snd_config_iterator_first();
    lVar3 = snd_config_iterator_next();
    while (lVar4 = lVar3, lVar3 = snd_config_iterator_end(param_1), lVar2 != lVar3) {
      puVar6 = (undefined8 *)snd_config_iterator_entry(lVar2);
      iVar1 = strcmp((char *)*param_2,(char *)*puVar6);
      if (iVar1 == 0) {
        return 0xffffffef;
      }
      lVar3 = snd_config_iterator_next(lVar4);
      lVar2 = lVar4;
    }
    plVar7 = *(long **)(param_1 + 0x18);
    param_2[7] = param_1;
    *plVar7 = (long)(param_2 + 5);
    param_2[6] = (long)plVar7;
    param_2[5] = param_1 + 0x10;
    *(long **)(param_1 + 0x18) = param_2 + 5;
    uVar5 = 0;
  }
  return uVar5;
}

