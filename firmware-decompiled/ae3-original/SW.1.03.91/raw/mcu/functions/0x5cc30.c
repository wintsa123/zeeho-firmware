// 功能：功能未能确认；函数体调用了 FUN_000208a6、FUN_00020810。
// rea decompile_all
// name: FUN_0005cc30
// address: 0x5cc30
// body: available
// range: 0x5cc30-0x5cc8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005cc30(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte local_18 [4];
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;
  undefined4 local_c;
  
  pbVar2 = DAT_0005cc90;
  *DAT_0005cc90 = *DAT_0005cc90 & 0xc0 | 10;
  pbVar2[4] = 5;
  pbVar2[5] = 0x80;
  pbVar2[6] = 0;
  pbVar2[7] = 0;
  pbVar2[8] = 0xff;
  pbVar2[9] = 0xff;
  pbVar2[10] = 0;
  pbVar2[0xb] = 0;
  FUN_000208a6(local_18);
  uVar3 = DAT_0005cc94;
  bVar1 = *pbVar2;
  local_18[0] = bVar1 & 1;
  local_10 = (undefined1)((bVar1 & 7) >> 1);
  local_f = (undefined1)((bVar1 & 0x1f) >> 3);
  local_c = *(undefined4 *)(pbVar2 + 8);
  local_14 = *(undefined4 *)(pbVar2 + 4);
  FUN_00020810(DAT_0005cc94,local_18);
  FUN_000208be(uVar3);
  return;
}

