// 功能：功能未能确认；函数体调用了 FUN_1001b0b0。
// rea decompile_all
// name: FUN_1001abe4
// address: 0x1001abe4
// body: available
// range: 0x1001abe4-0x1001ac57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001abe4(byte *param_1)

{
  uint local_18;
  uint local_14;
  uint uStack_10;
  
  FUN_1001b0b0(&local_18);
  if (local_18 != 0) {
    *(uint *)(param_1 + 7) = DAT_1001ac58 & local_14 << 6 | local_18 >> 0x1a;
    *(ushort *)(param_1 + 0xc) = (ushort)(local_14 >> 0x17) | (ushort)(uStack_10 << 9);
    param_1[0xb] = (byte)((local_14 & 0x7fffff) >> 0x12);
    param_1[0xf] = (byte)((uStack_10 & 0x3ffff) >> 0xc);
    param_1[0x10] = (byte)(uStack_10 >> 0xe) & 0x30;
    param_1[0xe] = (byte)((uStack_10 & 0xfff) >> 7);
    param_1[1] = (byte)((local_18 & 0xff) >> 5);
    param_1[2] = (byte)(local_18 >> 8) & 7;
    *param_1 = (byte)local_18 & 0x1f;
    param_1[3] = (byte)((local_18 & 0x3fff) >> 0xb);
    param_1[4] = (byte)((local_18 & 0x1ffff) >> 0xe);
    param_1[5] = (byte)((local_18 & 0x1fffff) >> 0x11);
    param_1[6] = (byte)((local_18 & 0x3ffffff) >> 0x15);
  }
  return;
}

