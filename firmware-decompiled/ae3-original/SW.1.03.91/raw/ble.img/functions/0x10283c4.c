// 功能：功能未能确认；可见将 1 写入 *DAT_01028490 的操作。
// rea decompile_all
// name: FUN_010283c4
// address: 0x10283c4
// body: available
// range: 0x10283c4-0x102846d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010283c4(uint param_1)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  
  if (param_1 < 0xb) {
    *DAT_01028470 = (byte)param_1;
    puVar3 = DAT_01028478;
    if (*(char *)(param_1 * 3 + DAT_01028474) == '\0') {
      *DAT_01028478 = *DAT_01028478 & DAT_0102847c;
      puVar3 = DAT_01028480;
      *DAT_01028480 = *DAT_01028480 & DAT_01028484;
      *puVar3 = *puVar3 | 0x10000;
    }
    else {
      *DAT_01028478 = *DAT_01028478 & DAT_0102847c;
      *puVar3 = *puVar3 | 0x200;
      puVar3 = DAT_01028480;
      *DAT_01028480 = *DAT_01028480 & DAT_01028484;
      *puVar3 = *puVar3 | 0xb8000;
    }
    iVar2 = DAT_01028474;
    pbVar1 = DAT_01028470;
    *DAT_01028488 = (uint)*(byte *)(DAT_01028474 + (uint)*DAT_01028470 * 3 + 1);
    *DAT_0102848c = (uint)*(byte *)(iVar2 + (uint)*pbVar1 * 3 + 2);
    if (param_1 == 10) {
      *DAT_01028490 = 1;
      *DAT_01028494 = DAT_010284a4;
      *DAT_0102849c = DAT_010284a8;
    }
    else {
      *DAT_01028490 = 0;
      *DAT_01028494 = DAT_01028498;
      *DAT_0102849c = DAT_010284a0;
    }
  }
  return;
}

