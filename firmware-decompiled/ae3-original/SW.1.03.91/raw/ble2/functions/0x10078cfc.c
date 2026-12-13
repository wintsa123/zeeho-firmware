// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x94 处的操作。
// rea decompile_all
// name: FUN_10078cfc
// address: 0x10078cfc
// body: available
// range: 0x10078cfc-0x10078d69 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10078cfc(int param_1)

{
  byte bVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_20;
  uint local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  byte local_14;
  undefined1 local_13;
  undefined1 local_12;
  
  if (param_1 != 0) {
    bVar1 = *(byte *)(param_1 + 0x92);
    thunk_FUN_1003f6a8((uint)bVar1,
                       (((uint)*(ushort *)(*(int *)(param_1 + 0xdc) + 4) -
                         (uint)*(ushort *)(param_1 + 4) >> 1) + 1 & 0xff) >> 1);
    local_30 = DAT_10078d98;
    local_2c = *(undefined4 *)(param_1 + 4);
    local_28 = *(undefined2 *)(param_1 + 8);
    local_20 = *(undefined4 *)(param_1 + 0x14);
    local_18 = *(undefined1 *)(param_1 + 0x1a);
    local_17 = 0;
    local_16 = 0;
    local_12 = 0;
    local_15 = 4;
    local_13 = 1;
    local_1c = (uint)bVar1;
    local_14 = bVar1;
    FUN_10079666(&local_30);
    *(undefined1 *)(param_1 + 0x94) = 1;
    *(undefined1 *)(param_1 + 0x96) = 1;
  }
  return;
}

