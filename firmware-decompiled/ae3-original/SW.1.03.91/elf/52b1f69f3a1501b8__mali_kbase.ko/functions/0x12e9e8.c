// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: kbase_ipa_model_param_add
// address: 0x12e9e8
// body: available
// range: 0x12e9e8-0x12ea8b inclusive
// range: 0x12ea90-0x12eaa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
kbase_ipa_model_param_add
          (long param_1,undefined8 param_2,long param_3,long param_4,undefined4 param_5)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  
  _mcount();
  plVar1 = (long *)kmem_cache_alloc_trace(_DAT_00157780,0x24080c0,0x38);
  if (plVar1 == (long *)0x0) {
    uVar3 = 0xfffffff4;
  }
  else {
    lVar2 = kstrdup(param_2,0x24000c0);
    *plVar1 = lVar2;
    if (lVar2 == 0) {
      kfree(plVar1);
      uVar3 = 0xfffffff4;
    }
    else {
      lVar2 = *(long *)(param_1 + 0x18);
      plVar1[1] = param_3;
      plVar1[2] = param_4;
      *(undefined4 *)(plVar1 + 3) = param_5;
      uVar3 = 0;
      plVar1[4] = param_1;
      *(long **)(lVar2 + 8) = plVar1 + 5;
      plVar1[5] = lVar2;
      plVar1[6] = param_1 + 0x18;
      *(long **)(param_1 + 0x18) = plVar1 + 5;
    }
  }
  return uVar3;
}

