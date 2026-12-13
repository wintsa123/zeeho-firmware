// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_1001f084
// address: 0x1001f084
// body: available
// range: 0x1001f084-0x1001f10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1001f084(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x48) + -1;
  *(int *)(param_1 + 0x48) = iVar3;
  if ((*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x44)) || (iVar3 != 0)) {
    return 0;
  }
  iVar6 = param_1 + 4;
  iVar3 = FUN_10020f04(iVar6);
  puVar1 = DAT_1001f110;
  if (iVar3 == 0) {
    *DAT_1001f110 = *DAT_1001f110 & ~(1 << (*(uint *)(param_1 + 0x2c) & 0xff));
  }
  iVar3 = DAT_1001f114;
  uVar4 = *(uint *)(param_1 + 0x44);
  *(uint *)(param_1 + 0x18) = 7 - uVar4;
  iVar9 = iVar3 + uVar4 * 0x14;
  iVar2 = *(int *)(iVar9 + 4);
  uVar10 = *puVar1;
  *(uint *)(param_1 + 0x2c) = uVar4;
  uVar7 = *(undefined4 *)(iVar2 + 8);
  *puVar1 = 1 << (uVar4 & 0xff) | uVar10;
  *(undefined4 *)(param_1 + 0xc) = uVar7;
  iVar5 = *(int *)(iVar3 + uVar4 * 0x14);
  iVar8 = *(int *)(iVar2 + 8);
  *(int *)(param_1 + 8) = iVar2;
  *(int *)(iVar8 + 4) = iVar6;
  *(int *)(iVar2 + 8) = iVar6;
  *(int *)(param_1 + 0x14) = iVar9;
  *(int *)(iVar3 + uVar4 * 0x14) = iVar5 + 1;
  return 1;
}

