// 功能：功能未能确认；函数体调用了 FUN_00089ab8。
// rea decompile_all
// name: FUN_00087a48
// address: 0x87a48
// body: available
// range: 0x87a48-0x87b6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00087a48(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar12;
  uint *puVar11;
  
  iVar3 = *(int *)(param_2 + 0x10);
  if (*(int *)(param_1 + 0x10) < iVar3) {
    return 0;
  }
  iVar4 = iVar3 + -1;
  puVar5 = (uint *)(param_2 + 0x14);
  puVar8 = (uint *)(param_1 + 0x14);
  puVar7 = puVar5 + iVar4;
  uVar6 = puVar8[iVar4] / (puVar5[iVar4] + 1);
  if (puVar5[iVar4] + 1 <= puVar8[iVar4]) {
    uVar2 = 0;
    iVar10 = 0;
    puVar1 = puVar8;
    puVar11 = puVar5;
    do {
      puVar12 = puVar11 + 1;
      uVar2 = uVar6 * (*puVar11 & 0xffff) + uVar2;
      uVar9 = uVar6 * (*puVar11 >> 0x10) + (uVar2 >> 0x10);
      uVar2 = (iVar10 - (uVar2 & 0xffff)) + (*puVar1 & 0xffff);
      iVar10 = ((*puVar1 >> 0x10) - (uVar9 & 0xffff)) + ((int)uVar2 >> 0x10);
      *puVar1 = uVar2 & 0xffff | iVar10 * 0x10000;
      iVar10 = iVar10 >> 0x10;
      uVar2 = uVar9 >> 0x10;
      puVar1 = puVar1 + 1;
      puVar11 = puVar12;
    } while (puVar12 <= puVar7);
    if (puVar8[iVar4] == 0) {
      puVar1 = puVar8 + iVar3 + -2;
      while ((puVar8 < puVar1 && (*puVar1 == 0))) {
        iVar4 = iVar4 + -1;
        puVar1 = puVar1 + -1;
      }
      *(int *)(param_1 + 0x10) = iVar4;
    }
  }
  iVar3 = FUN_00089ab8(param_1);
  if (-1 < iVar3) {
    uVar6 = uVar6 + 1;
    iVar3 = 0;
    puVar1 = puVar8;
    do {
      puVar11 = puVar5 + 1;
      uVar2 = (iVar3 - (*puVar5 & 0xffff)) + (*puVar1 & 0xffff);
      iVar3 = ((*puVar1 >> 0x10) - (*puVar5 >> 0x10)) + ((int)uVar2 >> 0x10);
      *puVar1 = uVar2 & 0xffff | iVar3 * 0x10000;
      iVar3 = iVar3 >> 0x10;
      puVar1 = puVar1 + 1;
      puVar5 = puVar11;
    } while (puVar11 <= puVar7);
    if (puVar8[iVar4] == 0) {
      puVar5 = puVar8 + iVar4 + -1;
      while ((puVar8 < puVar5 && (*puVar5 == 0))) {
        iVar4 = iVar4 + -1;
        puVar5 = puVar5 + -1;
      }
      *(int *)(param_1 + 0x10) = iVar4;
    }
  }
  return uVar6;
}

