// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0xe1 处的操作。
// rea decompile_all
// name: FUN_10064bc8
// address: 0x10064bc8
// body: available
// range: 0x10064bc8-0x10064c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10064bc8(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  
  iVar2 = DAT_10064c40;
  puVar5 = DAT_10064c3c;
  iVar1 = DAT_10064c38;
  uVar6 = (uint)*(byte *)(DAT_10064c38 + 0xe1);
  if (*(short *)((uint)*DAT_10064c3c + uVar6 * 0x24 + DAT_10064c40 + 0x14) == 0) {
    iVar4 = FUN_1003a9e8();
    if (iVar4 == 0) {
      *(uint *)(iVar1 + 0xe4) = *(uint *)(iVar1 + 0xe4) | 1 << uVar6;
    }
    else {
      FUN_1003ca38(uVar6);
    }
  }
  puVar5 = (ushort *)((uint)*puVar5 + uVar6 * 0x24 + iVar2);
  *puVar5 = *puVar5 & 0x7fff;
  iVar2 = DAT_10064c44;
  bVar3 = *(char *)(iVar1 + 0xe1) + 1;
  *(byte *)(iVar1 + 0xe1) = bVar3;
  if (*(byte *)(iVar2 + 3) <= bVar3) {
    *(undefined1 *)(iVar1 + 0xe1) = 0;
  }
  return;
}

