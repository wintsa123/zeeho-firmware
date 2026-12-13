// 功能：功能未能确认；可见将 0 写入 *DAT_00080ea8 的操作。
// rea decompile_all
// name: FUN_00080e40
// address: 0x80e40
// body: available
// range: 0x80e40-0x80e99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00080e40(void)

{
  undefined1 *puVar1;
  int iVar2;
  
  FUN_00040c88(3,DAT_00080ea4,DAT_00080ea0,0x821,DAT_00080e9c);
  FUN_0008092c(0);
  FUN_0008092c(1,0);
  FUN_0008092c(2,0);
  puVar1 = DAT_00080ea8;
  *DAT_00080ea8 = 0;
  iVar2 = DAT_00080eac;
  *(undefined1 *)(DAT_00080eac + 5) = 0;
  puVar1[1] = 0;
  puVar1[3] = 0;
  *(undefined1 *)(iVar2 + 7) = 0;
  puVar1[2] = 0;
  *(undefined1 *)(iVar2 + 6) = 0;
  puVar1[4] = 0;
  *(undefined1 *)(iVar2 + 8) = 0;
  FUN_0008092c(3,0);
  FUN_0008092c(8,0);
  return;
}

