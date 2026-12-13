// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2e 处的操作。
// rea decompile_all
// name: FUN_10021654
// address: 0x10021654
// body: available
// range: 0x10021654-0x100216a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021654(int param_1)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined2 local_12;
  undefined2 local_10;
  undefined1 local_e;
  undefined1 local_c;
  
  if (param_1 != 0) {
    local_1c = *(undefined4 *)(param_1 + 0x14);
    local_14 = *(undefined1 *)(param_1 + 0x1a);
    local_2c = DAT_100216a4;
    local_28 = *(undefined4 *)(param_1 + 4);
    local_12 = 0x1f00;
    local_24 = 0;
    local_18 = 0;
    local_c = 0;
    local_13 = 0;
    local_e = 0;
    local_10 = 0x100;
    thunk_EXT_FUN_1ffff3d6(&local_2c);
    *(undefined1 *)(param_1 + 0x2e) = 1;
  }
  return;
}

