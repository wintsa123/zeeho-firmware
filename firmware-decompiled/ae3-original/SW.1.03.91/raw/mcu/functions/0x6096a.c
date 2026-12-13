// 功能：功能未能确认；函数体调用了 FUN_000581a0、FUN_00060160。
// rea decompile_all
// name: FUN_0006096a
// address: 0x6096a
// body: available
// range: 0x6096a-0x60c15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006096a(void)

{
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 *local_18;
  ushort local_12;
  undefined1 auStack_10 [2];
  byte local_e;
  undefined1 local_d;
  byte local_c;
  byte local_b;
  byte local_a;
  byte local_9;
  
  FUN_000581a0(0xea,&local_12);
  local_e = local_e & 0xf | (byte)((local_12 & 0xf) << 4);
  FUN_000581a0(0xe8,&local_12);
  local_d = (undefined1)local_12;
  FUN_000581a0(0xfe,&local_12);
  local_c = local_c & 0xf8 | (byte)local_12 & 7;
  FUN_000581a0(0xff,&local_12);
  local_c = local_c & 0xf7 | (byte)((local_12 & 1) << 3);
  FUN_000581a0(0xe6,&local_12);
  local_c = local_c & 0xef | (byte)((local_12 & 1) << 4);
  FUN_000581a0(0xe7,&local_12);
  local_c = local_c & 0xdf | (byte)((local_12 & 1) << 5);
  FUN_000581a0(0x100,&local_12);
  local_b = local_b & 0xfe | (byte)local_12 & 1;
  FUN_000581a0(0x101,&local_12);
  local_b = local_b & 0xfd | (byte)((local_12 & 1) << 1);
  FUN_000581a0(0x102,&local_12);
  local_b = local_b & 0xfb | (byte)((local_12 & 1) << 2);
  FUN_000581a0(0x103,&local_12);
  local_b = local_b & 0xf7 | (byte)((local_12 & 1) << 3);
  FUN_000581a0(0x104,&local_12);
  local_b = local_b & 0xef | (byte)((local_12 & 1) << 4);
  FUN_000581a0(0x105,&local_12);
  local_b = local_b & 0xdf | (byte)((local_12 & 1) << 5);
  FUN_000581a0(0x106,&local_12);
  local_b = local_b & 0xbf | (byte)((local_12 & 1) << 6);
  FUN_000581a0(0x107,&local_12);
  local_b = local_b & 0x7f | (byte)((local_12 & 1) << 7);
  FUN_000581a0(0x108,&local_12);
  local_a = local_a & 0xfe | (byte)local_12 & 1;
  FUN_000581a0(0x109,&local_12);
  local_a = local_a & 0xfd | (byte)((local_12 & 1) << 1);
  FUN_000581a0(0x10a,&local_12);
  local_a = local_a & 0xfb | (byte)((local_12 & 1) << 2);
  FUN_000581a0(0x10b,&local_12);
  local_a = local_a & 0xf7 | (byte)((local_12 & 1) << 3);
  FUN_000581a0(0x10c,&local_12);
  local_a = local_a & 0xef | (byte)((local_12 & 1) << 4);
  FUN_000581a0(0x10d,&local_12);
  local_a = local_a & 0xdf | (byte)((local_12 & 1) << 5);
  FUN_000581a0(0x10e,&local_12);
  local_a = local_a & 0xbf | (byte)((local_12 & 1) << 6);
  FUN_000581a0(0x10f,&local_12);
  local_a = local_a & 0x7f | (byte)((local_12 & 1) << 7);
  FUN_000581a0(0x110,&local_12);
  local_9 = local_9 & 0xfe | (byte)local_12 & 1;
  FUN_000581a0(0x111,&local_12);
  local_9 = local_9 & 0xfd | (byte)((local_12 & 1) << 1);
  local_1c = 0x334;
  local_20[0] = 8;
  local_18 = auStack_10;
  FUN_00060160(local_20);
  return;
}

