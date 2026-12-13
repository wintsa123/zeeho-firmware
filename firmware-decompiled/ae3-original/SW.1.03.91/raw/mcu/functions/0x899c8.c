// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_000899c8
// address: 0x899c8
// body: available
// range: 0x899c8-0x89aad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x89aaa to 0x8ba08 FUN_0008ba08 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000899c8(int param_1,undefined4 *param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  
  iVar2 = param_2[1];
  iVar6 = (int)param_3 >> 5;
  iVar8 = param_2[4] + iVar6;
  for (iVar3 = param_2[2]; iVar3 < iVar8 + 1; iVar3 = iVar3 * 2) {
    iVar2 = iVar2 + 1;
  }
  iVar3 = FUN_000895a8(param_1,iVar2);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0008ba08(DAT_00089ab4,0x1d9,0,DAT_00089ab0);
  }
  puVar1 = (uint *)(iVar3 + 0x14);
  if (0 < iVar6) {
    puVar7 = puVar1;
    do {
      puVar4 = puVar7 + 1;
      *puVar7 = 0;
      puVar7 = puVar4;
    } while (puVar4 != (uint *)(iVar3 + (iVar6 + 5) * 4));
    puVar1 = puVar1 + iVar6;
  }
  puVar7 = param_2 + 5;
  param_3 = param_3 & 0x1f;
  puVar4 = puVar7 + param_2[4];
  if (param_3 == 0) {
    puVar1 = puVar1 + -1;
    do {
      puVar10 = puVar7 + 1;
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar7;
      puVar7 = puVar10;
    } while (puVar10 < puVar4);
  }
  else {
    uVar9 = 0;
    puVar10 = puVar1;
    do {
      *puVar10 = *puVar7 << param_3 | uVar9;
      puVar5 = puVar7 + 1;
      uVar9 = *puVar7 >> (0x20 - param_3 & 0xff);
      puVar7 = puVar5;
      puVar10 = puVar10 + 1;
    } while (puVar5 < puVar4);
    iVar6 = ((int)puVar4 + (-0x15 - (int)param_2) & 0xfffffffcU) + 4;
    if (puVar4 < (uint *)((int)param_2 + 0x15)) {
      iVar6 = 4;
    }
    if (uVar9 != 0) {
      iVar8 = iVar8 + 1;
    }
    *(uint *)((int)puVar1 + iVar6) = uVar9;
  }
  iVar2 = *(int *)(param_1 + 0x4c);
  iVar6 = param_2[1];
  *(int *)(iVar3 + 0x10) = iVar8;
  *param_2 = *(undefined4 *)(iVar2 + iVar6 * 4);
  *(undefined4 **)(iVar2 + iVar6 * 4) = param_2;
  return iVar3;
}

