// 功能：功能未能确认；函数体调用了 FUN_1003b362。
// rea decompile_all
// name: FUN_100611d4
// address: 0x100611d4
// body: available
// range: 0x100611d4-0x1006123d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100611d4(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = DAT_10061248;
  iVar5 = *(int *)(DAT_10061240 + param_1 * 4);
  uVar1 = *(undefined1 *)(iVar5 + 0x88);
  iVar2 = FUN_1003b362(((((param_3 - (uint)*DAT_10061244) + -3) * 0x271 >> 1) -
                       (uint)*(ushort *)(DAT_10061248 + (uint)*(byte *)(iVar5 + 0x97) * 2)) + -0x96,
                       *(undefined2 *)(iVar5 + 0x8a));
  uVar4 = iVar2 - (uint)*(ushort *)(iVar3 + param_2 * 2);
  iVar3 = iVar3 + -8;
  if ((int)((uint)*(byte *)(iVar5 + 0x86) << 0x19) < 0) {
    uVar4 = uVar4 + (uint)*(ushort *)(iVar3 + param_2 * 2) * -4;
  }
  uVar1 = FUN_1003b362(uVar1,uVar4 / *(ushort *)(iVar3 + param_2 * 2));
  *(undefined1 *)(iVar5 + 0x90) = uVar1;
  return;
}

