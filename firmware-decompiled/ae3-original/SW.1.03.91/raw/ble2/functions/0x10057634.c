// 功能：功能未能确认；可见将 0 写入 iVar3 偏移 0xa9 处的操作。
// rea decompile_all
// name: FUN_10057634
// address: 0x10057634
// body: available
// range: 0x10057634-0x100576a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10057634(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = DAT_100576ac;
  iVar4 = *(int *)(DAT_100576ac + param_1 * 4);
  iVar3 = *(int *)(DAT_100576b0 + (uint)*(byte *)(iVar4 + 0x52) * 4);
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 0xa9) = 0;
  }
  if (*(char *)(iVar4 + 0x57) == '\0') {
    FUN_1003ae1c(param_1);
  }
  FUN_10054278(1,*(undefined1 *)(iVar4 + 0x52),param_1,0,param_3,param_4);
  FUN_10048764(*(undefined4 *)(iVar1 + param_1 * 4));
  iVar3 = DAT_100576b4;
  *(undefined4 *)(iVar1 + param_1 * 4) = 0;
  puVar2 = DAT_100576b8;
  *DAT_100576b8 = *(ushort *)(iVar3 + 0x198) & 0xfffffffe | param_1 << 8;
  *DAT_100576bc = *DAT_100576bc & ~(((int)puVar2 >> 0x11) << (param_1 & 0xff));
  FUN_1003aad8(param_1,0,0,0,0,0);
  return;
}

