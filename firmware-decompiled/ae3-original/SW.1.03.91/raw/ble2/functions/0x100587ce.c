// 功能：功能未能确认；函数体调用了 FUN_1003e0b8。
// rea decompile_all
// name: FUN_100587ce
// address: 0x100587ce
// body: available
// range: 0x1003e0a8-0x1003e0b3 inclusive
// range: 0x100587ce-0x10058865 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100587ce(int param_1,undefined4 *param_2,uint param_3,uint param_4,byte *param_5,
                 undefined1 *param_6,uint param_7,int param_8)

{
  undefined1 *puVar1;
  
  FUN_1003e0b8(param_1,*param_2);
  FUN_1003e0b8(param_1 + 4U & 0xffff,
               *(byte *)(param_2 + 1) & 3 | (uint)*param_5 << 2 | (uint)param_5[1] << 10 |
               (uint)param_5[2] << 0x12 | (param_3 & 1) << 0x1a | (param_4 & 3) << 0x1c | 0x80000000
              );
  FUN_1003e0b8(param_1 + 8U & 0xffff,CONCAT13(*param_6,*(undefined3 *)(param_5 + 3)));
  FUN_1003e0b8(param_1 + 0xcU & 0xffff,(uint)*(ushort *)(param_6 + 1) | (param_7 & 7) << 0x10);
  puVar1 = (undefined1 *)((param_1 + 0x10U & 0xffff) + DAT_1003e0b4);
  *puVar1 = 0;
  puVar1[1] = (char)((uint)(param_8 << 0x1d) >> 0x18);
  return;
}

