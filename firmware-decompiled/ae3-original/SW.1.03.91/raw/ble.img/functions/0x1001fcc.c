// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_01001fcc
// address: 0x1001fcc
// body: available
// range: 0x1001fcc-0x10020c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x100206a to 0x10181e4 FUN_010181e4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01001fcc(int param_1,uint param_2,int *param_3,undefined4 *param_4)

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
    local_2c = FUN_010012a0(*(undefined1 *)(param_1 + 9));
    for (local_18 = 0; local_18 < param_2; local_18 = local_18 + 1) {
      iVar1 = FUN_01001838(param_1,local_14,param_4);
      local_1c = local_1c + iVar1;
      local_14 = local_14 + local_2c;
    }
  }
  else {
    local_20 = FUN_01000f82(*(undefined4 *)(param_1 + 4),local_40);
    local_24 = FUN_01001c64(param_1,param_2,local_14);
    local_40[0] = local_40[0] | 2;
    iVar1 = FUN_01000b54(local_24,local_40 + local_20);
    local_20 = local_20 + iVar1;
    (*(code *)*param_4)(param_4,local_20,local_40);
    local_28 = FUN_01001dc4(param_1,param_2,local_14,param_4);
    if (local_28 != local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_010181e4(DAT_010020d0,DAT_010020cc,DAT_010020c8,DAT_010020c4);
    }
    local_1c = local_20 + local_24;
  }
  return local_1c;
}

