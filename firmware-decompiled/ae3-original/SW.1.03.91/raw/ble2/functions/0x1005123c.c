// 功能：功能未能确认；可见将 0 写入 iVar4 偏移 0xe0 处的操作。
// rea decompile_all
// name: FUN_1005123c
// address: 0x1005123c
// body: available
// range: 0x1005123c-0x1005132b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005123c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = DAT_1005132c;
  iVar4 = *(int *)(DAT_1005132c + param_1 * 4);
  if (*(int *)(iVar4 + 0xe0) != 0) {
    FUN_1003ac08(0);
    FUN_1003ac30(0);
    FUN_1003ace8(*(undefined2 *)(*(int *)(iVar4 + 0xe0) + 8));
    FUN_10048764(*(undefined4 *)(iVar4 + 0xe0));
    *(undefined4 *)(iVar4 + 0xe0) = 0;
  }
  while (iVar2 = FUN_1003b2c2(iVar4 + 0x44), iVar2 != 0) {
    FUN_1003adf8(*(undefined2 *)(iVar2 + 4));
  }
  iVar2 = 0;
  do {
    uVar5 = iVar2 + (uint)*(byte *)(iVar4 + 0x92) * 2 & 0xff;
    iVar3 = FUN_1003dc68(uVar5);
    if (iVar3 != 0) {
      FUN_1003dc68(uVar5);
      FUN_1003adf8();
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  while (iVar2 = FUN_1003b2c2(iVar4 + 0x4c), iVar2 != 0) {
    FUN_1003ace8(*(undefined2 *)(iVar2 + 8));
  }
  if (*(int *)(iVar4 + 0x84) != 0) {
    FUN_1003ace8(*(undefined2 *)(*(int *)(iVar4 + 0x84) + 8));
    if (*(int *)(iVar4 + 0x80) != 0) {
      FUN_1003ace8(*(undefined2 *)(*(int *)(iVar4 + 0x80) + 8));
    }
  }
  FUN_10048a28(0x629,param_1 * 0x100 + 1,0xff);
  FUN_10073bd0(iVar4 + 0x28);
  FUN_10054278(0,param_1,0);
  FUN_10074710(10,param_1);
  if (*(int *)(iVar4 + 0xdc) != 0) {
    FUN_10048764();
  }
  if (*(int *)(iVar4 + 0xe4) != 0) {
    FUN_10048764();
  }
  FUN_10048764(*(undefined4 *)(iVar1 + param_1 * 4));
  *(undefined4 *)(iVar1 + param_1 * 4) = 0;
  return;
}

