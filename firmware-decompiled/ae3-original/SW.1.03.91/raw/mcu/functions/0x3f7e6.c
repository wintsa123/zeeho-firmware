// 功能：功能未能确认；可见将 0 写入 *DAT_0003f83c 的操作。
// rea decompile_all
// name: FUN_0003f7e6
// address: 0x3f7e6
// body: available
// range: 0x3f7e6-0x3f82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0003f7e6(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  
  FUN_00040c88(4,DAT_0003f838,DAT_0003f834,0x1546,DAT_0003f830,param_3);
  puVar1 = DAT_0003f83c;
  if (param_3 < 0x10) {
    *DAT_0003f83c = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined4 *)((int)puVar1 + 0xb) = 0;
    FUN_00030416(puVar1,param_2,param_3);
    FUN_00053930(puVar1);
    FUN_0002907c(puVar1);
  }
  return;
}

