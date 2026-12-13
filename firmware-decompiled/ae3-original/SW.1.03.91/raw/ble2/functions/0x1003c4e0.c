// 功能：功能未能确认；可见将 0x178 写入 *DAT_1003c594 的操作。
// rea decompile_all
// name: FUN_1003c4e0
// address: 0x1003c4e0
// body: available
// range: 0x1003c4e0-0x1003c593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c4e0(void)

{
  byte bVar1;
  undefined2 *puVar2;
  byte *pbVar3;
  short sVar4;
  ushort uVar5;
  
  pbVar3 = DAT_1003c598;
  puVar2 = DAT_1003c594;
  *DAT_1003c594 = 0x178;
  sVar4 = (ushort)*pbVar3 * 0x94;
  puVar2[1] = sVar4 + 0x3c8;
  puVar2[2] = sVar4 + 0x488;
  puVar2[3] = sVar4 + 0x530;
  bVar1 = pbVar3[3];
  sVar4 = sVar4 + 0x530 + (ushort)bVar1 * 0x24;
  puVar2[4] = sVar4;
  uVar5 = (ushort)pbVar3[2];
  sVar4 = sVar4 + uVar5 * 0xe0;
  puVar2[5] = sVar4 + 0x1c0;
  sVar4 = sVar4 + 0x5b0;
  puVar2[6] = sVar4;
  sVar4 = sVar4 + uVar5 * 0x54 + 0x1d0;
  puVar2[7] = sVar4;
  sVar4 = uVar5 * pbVar3[1] * 0x50 + sVar4;
  puVar2[8] = sVar4;
  sVar4 = sVar4 + 0x68;
  puVar2[9] = sVar4;
  sVar4 = sVar4 + (ushort)bVar1 * 0x104 + 0x208;
  puVar2[10] = sVar4;
  sVar4 = sVar4 + (ushort)pbVar3[4] * 0x100;
  puVar2[0xb] = sVar4;
  puVar2[0xc] = sVar4;
  puVar2[0xd] = sVar4;
  puVar2[0xe] = sVar4;
  return;
}

