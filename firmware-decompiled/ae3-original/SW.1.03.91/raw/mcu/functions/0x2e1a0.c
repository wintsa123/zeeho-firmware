// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_0002e1a0
// address: 0x2e1a0
// body: available
// range: 0x2e1a0-0x2e1af inclusive
// range: 0x2e1b8-0x2e22d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0002e1a0(int param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = (byte)param_2;
  if (param_1 == 8) {
    *(byte *)(DAT_0002e230 + 5) = bVar1;
    return 0;
  }
  if (param_1 == 9) {
    *(byte *)(DAT_0002e234 + 2) = *(byte *)(DAT_0002e234 + 2) & 0xf0 | bVar1 & 0xf;
    return 0;
  }
  switch(param_1) {
  case 0:
    *(byte *)(DAT_0002e238 + 1) = *(byte *)(DAT_0002e238 + 1) & 0xfc | bVar1 & 3;
    return param_1;
  case 1:
    *(byte *)(DAT_0002e238 + 1) = *(byte *)(DAT_0002e238 + 1) & 0xf | (byte)((param_2 & 0xf) << 4);
    return 0;
  case 2:
    *(byte *)(DAT_0002e238 + 2) = bVar1;
    return 0;
  case 3:
    *(byte *)(DAT_0002e238 + 3) = *(byte *)(DAT_0002e238 + 3) & 0xf0 | bVar1 & 0xf;
    return 0;
  case 4:
    *(byte *)(DAT_0002e238 + 4) = bVar1;
    return 0;
  case 5:
    *(byte *)(DAT_0002e238 + 6) = bVar1;
    return 0;
  case 6:
    *(byte *)(DAT_0002e238 + 7) = *(byte *)(DAT_0002e238 + 7) & 0xfe | bVar1 & 1;
    return 0;
  case 7:
    *(byte *)(DAT_0002e238 + 7) = *(byte *)(DAT_0002e238 + 7) & 0xfd | (byte)((param_2 & 1) << 1);
    return 0;
  default:
    return 2;
  }
}

