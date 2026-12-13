// 功能：功能未能确认；函数体调用了 FUN_000725fc、FUN_00040c88。
// rea decompile_all
// name: FUN_00042804
// address: 0x42804
// body: available
// range: 0x42804-0x4288f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00042804(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((*(byte *)(DAT_00042890 + 0xdd) & 3) == 0) {
    uVar3 = FUN_000725fc(0);
    uVar2 = DAT_00042898;
    uVar1 = DAT_00042894;
    FUN_00040c88(3,DAT_00042898,DAT_00042894,0x4b6,DAT_0004289c,uVar3);
    uVar3 = FUN_000725fc(2);
    FUN_00040c88(3,uVar2,uVar1,0x4b8,DAT_000428a0,uVar3);
  }
  else if ((*(byte *)(DAT_00042890 + 0xdd) & 3) == 3) {
    uVar3 = FUN_000725fc(0);
    uVar2 = DAT_00042898;
    uVar1 = DAT_00042894;
    FUN_00040c88(3,DAT_00042898,DAT_00042894,0x4bc,DAT_000428a4,uVar3);
    uVar3 = FUN_000725fc(4);
    FUN_00040c88(3,uVar2,uVar1,0x4be,DAT_000428a8,uVar3);
  }
  return;
}

