// 功能：功能未能确认；函数体调用了 FUN_000570e4、FUN_00040c88。
// rea decompile_all
// name: FUN_0002f88c
// address: 0x2f88c
// body: available
// range: 0x2f88c-0x2f8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002f88c(void)

{
  int iVar1;
  
  iVar1 = DAT_0002f8e8;
  FUN_000570e4(0x21,*(undefined1 *)(DAT_0002f8e8 + 1));
  FUN_000570e4(0x22,*(undefined1 *)(iVar1 + 2));
  FUN_000570e4(0x23,*(undefined1 *)(iVar1 + 3));
  FUN_000570e4(0x24,*(undefined1 *)(iVar1 + 4));
  FUN_000570e4(0x25,*(undefined1 *)(iVar1 + 5));
  FUN_000570e4(0x26,*(undefined1 *)(iVar1 + 6));
  FUN_000570e4(0x27,*(undefined1 *)(iVar1 + 7));
  FUN_000570e4(0x28,*(undefined1 *)(iVar1 + 8));
  FUN_00040c88(3,DAT_0002f8f4,DAT_0002f8f0,0x62,DAT_0002f8ec);
  return 1;
}

