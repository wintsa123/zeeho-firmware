// 功能：功能未能确认；检查条件 param_1 < 2。
// rea decompile_all
// name: FUN_0006a8dc
// address: 0x6a8dc
// body: available
// range: 0x6a8dc-0x6a9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006a8dc(uint param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 local_14;
  
  FUN_00040c88(4,DAT_0006a9c0,DAT_0006a9bc,0x1478,DAT_0006a9b8,param_2);
  iVar3 = DAT_0006a9c8;
  uVar1 = (undefined1)param_2;
  if (param_2 == *(byte *)(DAT_0006a9c4 + 0x24f) >> 2) {
    if (param_1 < 2) {
      FUN_000767dc(param_1,0);
      local_14 = CONCAT11(*DAT_0006a9d0 != '\0',uVar1);
      FUN_0007a0ec(DAT_0006a9d4,local_14);
      FUN_00046e10(1,DAT_0006a9bc,0x14a0);
    }
  }
  else {
    *(char *)(DAT_0006a9c8 + 0x13) = (char)param_1;
    *DAT_0006a9cc = uVar1;
    iVar2 = DAT_0006a9c4;
    *(byte *)(DAT_0006a9c4 + 0x24f) =
         *(byte *)(DAT_0006a9c4 + 0x24f) & 3 | (byte)((param_2 & 0x3f) << 2);
    FUN_0004bcb0(0x10,iVar2 + 0x24a);
    FUN_00046a30(0x84);
    if (*(byte *)(iVar3 + 0x13) < 2) {
      FUN_000767dc(*(byte *)(iVar3 + 0x13),0);
      local_14 = CONCAT11(*DAT_0006a9d0 != '\0',uVar1);
      FUN_0007a0ec(DAT_0006a9d4,local_14);
      FUN_00046e10(1,DAT_0006a9bc,0x1489);
    }
    else {
      local_14 = CONCAT11(*DAT_0006a9d0 != '\0',uVar1);
      FUN_0007a0ec(DAT_0006a9d4,local_14);
    }
  }
  return;
}

