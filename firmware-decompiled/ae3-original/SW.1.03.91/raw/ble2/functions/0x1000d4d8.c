// 功能：功能未能确认；可见将 5 写入 iVar2 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_1000d4d8
// address: 0x1000d4d8
// body: available
// range: 0x1000d4d8-0x1000d559 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1000d4d8(uint param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_17;
  
  FUN_10013880(&local_1c,*DAT_1000d55c + 0x14);
  do {
    iVar2 = FUN_1001388c(&local_1c);
    if (iVar2 == 0) {
      local_1a = 0;
      local_1c = 5;
      local_1b = 4;
      FUN_1000d83c(&local_1c,3,param_1);
      local_17 = 0;
      FUN_1000a100(&local_1c,6);
      return 0;
    }
    iVar2 = FUN_100138b0(&local_1c);
  } while (*(ushort *)(iVar2 + 10) != param_1);
  bVar1 = *(byte *)(iVar2 + 0xe);
  if (bVar1 < 7) {
    if (4 < bVar1) {
      return 0xc;
    }
  }
  else if (bVar1 == 7) {
    return 0;
  }
  *(undefined1 *)(iVar2 + 0xe) = 5;
  FUN_1000ac74();
  return 0;
}

