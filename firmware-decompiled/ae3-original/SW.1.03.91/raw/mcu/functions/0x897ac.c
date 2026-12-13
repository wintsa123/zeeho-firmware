// 功能：功能未能确认；函数体调用了 FUN_000895a8、FUN_0008ba08。
// rea decompile_all
// name: FUN_000897ac
// address: 0x897ac
// body: available
// range: 0x897ac-0x898fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x898fa to 0x8ba08 FUN_0008ba08 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000897ac(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint *puVar13;
  uint *puVar12;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  
  iVar11 = *(int *)(param_2 + 0x10);
  iVar8 = *(int *)(param_3 + 0x10);
  iVar6 = param_3;
  iVar4 = iVar8;
  if (iVar8 <= iVar11) {
    iVar6 = param_2;
    iVar4 = iVar11;
    iVar11 = iVar8;
    param_2 = param_3;
  }
  iVar8 = *(int *)(iVar6 + 4);
  iVar14 = iVar4 + iVar11;
  if (*(int *)(iVar6 + 8) < iVar14) {
    iVar8 = iVar8 + 1;
  }
  iVar8 = FUN_000895a8(param_1,iVar8);
  if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0008ba08(DAT_00089904,0x15d,0,DAT_00089900);
  }
  puVar17 = (uint *)(iVar8 + 0x14);
  puVar18 = puVar17 + iVar14;
  if (puVar17 < puVar18) {
    puVar15 = puVar17;
    do {
      puVar3 = puVar15 + 1;
      *puVar15 = 0;
      puVar15 = puVar3;
    } while (puVar3 < puVar18);
  }
  puVar15 = (uint *)(param_2 + 0x14);
  puVar19 = puVar15 + iVar11;
  puVar3 = (uint *)(iVar6 + 0x14);
  puVar9 = puVar3 + iVar4;
  if (puVar15 < puVar19) {
    iVar4 = ((int)puVar9 + (-0x15 - iVar6) & 0xfffffffcU) + 4;
    if (puVar9 < (uint *)(iVar6 + 0x15)) {
      iVar4 = 4;
    }
    do {
      while( true ) {
        puVar16 = puVar15 + 1;
        uVar10 = *puVar15 & 0xffff;
        if (uVar10 == 0) break;
        uVar5 = 0;
        puVar7 = puVar17;
        puVar12 = puVar3;
        do {
          puVar13 = puVar12 + 1;
          uVar5 = uVar5 + uVar10 * (*puVar12 & 0xffff) + (*puVar7 & 0xffff);
          uVar1 = uVar10 * (*puVar12 >> 0x10) + (*puVar7 >> 0x10) + (uVar5 >> 0x10);
          *puVar7 = uVar5 & 0xffff | uVar1 * 0x10000;
          uVar5 = uVar1 >> 0x10;
          puVar7 = puVar7 + 1;
          puVar12 = puVar13;
        } while (puVar13 < puVar9);
        *(uint *)((int)puVar17 + iVar4) = uVar5;
        uVar10 = *puVar15 >> 0x10;
        if (uVar10 == 0) goto LAB_00089834;
LAB_00089888:
        uVar1 = *puVar17;
        uVar2 = 0;
        uVar5 = uVar1;
        puVar15 = puVar3;
        puVar7 = puVar17;
        do {
          uVar2 = uVar2 + uVar10 * (ushort)*puVar15 + (uVar1 >> 0x10);
          *puVar7 = uVar5 & 0xffff | uVar2 * 0x10000;
          puVar12 = puVar15 + 1;
          uVar1 = puVar7[1];
          uVar5 = uVar10 * (*puVar15 >> 0x10) + (uVar1 & 0xffff) + (uVar2 >> 0x10);
          uVar2 = uVar5 >> 0x10;
          puVar15 = puVar12;
          puVar7 = puVar7 + 1;
        } while (puVar12 < puVar9);
        *(uint *)((int)puVar17 + iVar4) = uVar5;
        puVar17 = puVar17 + 1;
        puVar15 = puVar16;
        if (puVar19 <= puVar16) goto LAB_000898d2;
      }
      uVar10 = *puVar15 >> 0x10;
      if (uVar10 != 0) goto LAB_00089888;
LAB_00089834:
      puVar17 = puVar17 + 1;
      puVar15 = puVar16;
    } while (puVar16 < puVar19);
  }
LAB_000898d2:
  if (0 < iVar14) {
    do {
      puVar18 = puVar18 + -1;
      if (*puVar18 != 0) break;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  *(int *)(iVar8 + 0x10) = iVar14;
  return iVar8;
}

