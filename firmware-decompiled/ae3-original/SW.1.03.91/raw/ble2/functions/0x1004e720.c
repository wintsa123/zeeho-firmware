// 功能：功能未能确认；函数体调用了 FUN_10038c18、FUN_10038c9c。
// rea decompile_all
// name: FUN_1004e720
// address: 0x1004e720
// body: available
// range: 0x1004e720-0x1004e7ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004e720(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  iVar4 = *(int *)(DAT_1004e7b0 + (param_1 >> 8) * 4);
  puVar1 = &uStack_24;
  if (*(char *)(iVar4 + 0x36) == '\0') {
    iVar2 = iVar4 + 0x6c;
    iVar3 = iVar4 + 0x72;
    iVar7 = iVar4 + 0x1d8;
    iVar6 = iVar4 + 0x1c8;
    puVar5 = &local_28;
  }
  else {
    iVar2 = iVar4 + 0x72;
    iVar3 = iVar4 + 0x6c;
    iVar7 = iVar4 + 0x1c8;
    iVar6 = iVar4 + 0x1d8;
    puVar5 = puVar1;
    puVar1 = &local_28;
  }
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  uStack_24 = param_4;
  FUN_10038c18(iVar4 + 0x198,iVar2,iVar3);
  FUN_10038c9c(iVar4 + 0x188,iVar7,iVar6,&local_30);
  *(undefined4 *)(iVar4 + 0x1f8) = *puVar1;
  *(undefined4 *)(iVar4 + 0x1fc) = *puVar5;
  *(uint *)(iVar4 + 0x200) = local_30;
  *(undefined4 *)(iVar4 + 0x204) = local_2c;
  return CONCAT44(local_2c,local_30);
}

