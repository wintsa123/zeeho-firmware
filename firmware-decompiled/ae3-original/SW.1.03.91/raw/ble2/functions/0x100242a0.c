// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_100242a0
// address: 0x100242a0
// body: available
// range: 0x100242a0-0x10024395 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1002433e to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_100242a0(int param_1,uint param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  byte local_40 [20];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  
  local_14 = *param_3;
  if (param_2 == 0) {
    local_1c = 0;
  }
  else if ((*(uint *)(param_1 + 0x1c) & 1) == 0) {
    local_1c = 0;
    local_2c = FUN_10023574(*(undefined1 *)(param_1 + 9));
    for (local_18 = 0; local_18 < param_2; local_18 = local_18 + 1) {
      iVar1 = FUN_10023b0c(param_1,local_14,param_4);
      local_1c = local_1c + iVar1;
      local_14 = local_14 + local_2c;
    }
  }
  else {
    local_20 = FUN_10023256(*(undefined4 *)(param_1 + 4),local_40);
    local_24 = FUN_10023f38(param_1,param_2,local_14);
    local_40[0] = local_40[0] | 2;
    iVar1 = FUN_10022e28(local_24,local_40 + local_20);
    local_20 = local_20 + iVar1;
    (*(code *)*param_4)(param_4,local_20,local_40);
    local_28 = FUN_10024098(param_1,param_2,local_14,param_4);
    if (local_28 != local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_10028378(DAT_100243a4,DAT_100243a0,DAT_1002439c,DAT_10024398);
    }
    local_1c = local_20 + local_24;
  }
  return local_1c;
}

