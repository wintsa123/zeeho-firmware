// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_10023662
// address: 0x10023662
// body: available
// range: 0x10023662-0x100236f1 inclusive
// range: 0x1002386c-0x10023877 inclusive
// range: 0x100238e2-0x10023931 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10023874 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10023662(int param_1,uint param_2,int *param_3,byte *param_4)

{
  int iVar1;
  int iVar2;
  int local_24;
  uint local_18;
  int local_14;
  
  local_14 = *param_3;
  if ((*(uint *)(param_1 + 0x1c) & 1) == 0) {
    local_24 = 0;
    iVar1 = FUN_10023574(*(undefined1 *)(param_1 + 9));
    for (local_18 = 0; local_18 < param_2; local_18 = local_18 + 1) {
      iVar2 = FUN_100232a0(param_1,local_14,param_4 + local_24);
      local_24 = local_24 + iVar2;
      local_14 = local_14 + iVar1;
    }
  }
  else {
    if (param_2 != 0) {
      FUN_10023256(*(undefined4 *)(param_1 + 4),param_4);
      *param_4 = *param_4 | 2;
      iVar1 = FUN_10023614(*(undefined1 *)(param_1 + 9));
      FUN_100225b0(iVar1 * param_2);
      if (0xd < *(byte *)(param_1 + 9)) {
                    /* WARNING: Subroutine does not return */
        FUN_10028378(DAT_10023944,DAT_10023940,DAT_1002393c,DAT_10023938);
      }
                    /* WARNING: Could not recover jumptable at 0x100236f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)((uint)*(byte *)(param_1 + 9) * 4 + DAT_10023934))();
      return iVar1;
    }
    local_24 = 0;
  }
  return local_24;
}

