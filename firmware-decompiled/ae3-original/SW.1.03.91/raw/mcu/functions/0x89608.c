// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00089608
// address: 0x89608
// body: available
// range: 0x89608-0x896a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x896a4 to 0x8ba08 FUN_0008ba08 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00089608(int param_1,undefined4 *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar3 = param_2[4];
  iVar1 = 0;
  puVar5 = param_2 + 5;
  do {
    param_4 = param_3 * (*puVar5 & 0xffff) + param_4;
    uVar4 = param_3 * (*puVar5 >> 0x10) + (param_4 >> 0x10);
    iVar1 = iVar1 + 1;
    *puVar5 = (param_4 & 0xffff) + uVar4 * 0x10000;
    param_4 = uVar4 >> 0x10;
    puVar5 = puVar5 + 1;
  } while (iVar1 < iVar3);
  puVar2 = param_2;
  if (param_4 != 0) {
    if (iVar3 < (int)param_2[2]) {
      param_2[iVar3 + 5] = param_4;
      param_2[4] = iVar3 + 1;
    }
    else {
      puVar2 = (undefined4 *)FUN_000895a8(param_1,param_2[1] + 1);
      if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0008ba08(DAT_000896ac,0xb5,0,DAT_000896a8);
      }
      FUN_00030416(puVar2 + 3,param_2 + 3,(param_2[4] + 2) * 4);
      iVar1 = *(int *)(param_1 + 0x4c);
      *param_2 = *(undefined4 *)(iVar1 + param_2[1] * 4);
      *(undefined4 **)(iVar1 + param_2[1] * 4) = param_2;
      puVar2[iVar3 + 5] = param_4;
      puVar2[4] = iVar3 + 1;
    }
  }
  return puVar2;
}

