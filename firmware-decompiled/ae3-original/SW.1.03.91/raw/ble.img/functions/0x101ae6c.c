// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0101ae6c
// address: 0x101ae6c
// body: available
// range: 0x101ae6c-0x101af11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0101ae6c(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int local_28;
  
  uVar6 = (int)param_3 >> 5;
  iVar3 = uVar6 + *(int *)(param_2 + 0x10);
  local_28 = iVar3 + 1;
  iVar1 = *(int *)(param_2 + 4);
  for (iVar4 = *(int *)(param_2 + 8); iVar4 < local_28; iVar4 = iVar4 << 1) {
    iVar1 = iVar1 + 1;
  }
  iVar1 = FUN_0101aad4(param_1,iVar1);
  for (iVar4 = 0; iVar4 < (int)uVar6; iVar4 = iVar4 + 1) {
    *(undefined4 *)(iVar1 + 0x14 + iVar4 * 4) = 0;
  }
  puVar7 = (uint *)(iVar1 + 0x14 + (uVar6 & (int)~uVar6 >> 0x1f) * 4);
  puVar5 = (uint *)(param_2 + 0x14);
  puVar2 = puVar5 + *(int *)(param_2 + 0x10);
  param_3 = param_3 & 0x1f;
  if (param_3 == 0) {
    do {
      uVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar7 = uVar6;
      puVar7 = puVar7 + 1;
    } while (puVar5 < puVar2);
  }
  else {
    uVar6 = 0;
    do {
      *puVar7 = uVar6 | *puVar5 << param_3;
      puVar7 = puVar7 + 1;
      uVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      uVar6 = uVar6 >> (0x20 - param_3 & 0xff);
    } while (puVar5 < puVar2);
    *puVar7 = uVar6;
    if (uVar6 != 0) {
      local_28 = iVar3 + 2;
    }
  }
  *(int *)(iVar1 + 0x10) = local_28 + -1;
  FUN_0101ab44(param_1,param_2);
  return iVar1;
}

