// 功能：功能未能确认；可见将 0 写入 *DAT_100543f8 的操作。
// rea decompile_all
// name: FUN_100543ec
// address: 0x100543ec
// body: available
// range: 0x100543ec-0x100543f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100543ec(void)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  *DAT_100543f8 = 0;
  iVar2 = DAT_100544e4;
  puVar1 = DAT_100544e0;
  uVar4 = 0;
  iVar3 = *DAT_100544e0 + 0x2a0 + DAT_100544e4;
  *(undefined2 *)(iVar3 + 0x5c) = 0;
  *(undefined2 *)(iVar3 + 0x16) = 0;
  *(undefined2 *)(iVar3 + 6) = 7;
  *(undefined2 *)(iVar3 + 0x26) = 0;
  *(undefined2 *)(iVar3 + 0x28) = 0;
  do {
    *(undefined2 *)((uint)*puVar1 + uVar4 * 2 + iVar2 + 0x2de) = 0;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  *(undefined2 *)((uint)*puVar1 + iVar2 + 0x2e6) = 0;
  *(undefined2 *)((uint)*puVar1 + iVar2 + 0x2e8) = 0;
  *(undefined2 *)((uint)*puVar1 + iVar2 + 0x2ea) = 0;
  *(undefined2 *)((uint)*puVar1 + iVar2 + 0x2ec) = 0;
  *(undefined2 *)((uint)*puVar1 + iVar2 + 0x2ee) = 0;
  *(undefined2 *)((uint)*puVar1 + iVar2 + 0x2f0) = 0;
  return;
}

