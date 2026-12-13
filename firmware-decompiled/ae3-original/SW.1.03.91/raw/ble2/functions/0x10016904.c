// 功能：功能未能确认；可见将 6 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_10016904
// address: 0x10016904
// body: available
// range: 0x10016904-0x1001695f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10016904(int param_1,undefined1 param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_1000d99c(*(undefined2 *)(param_1 + 0x3c),0x10);
  uVar4 = (uint)uVar1;
  *(short *)(param_1 + 0x3a) = *(short *)(param_1 + 0x3a) + 1;
  uVar3 = *(ushort *)(param_1 + 0x3c) - uVar4;
  uVar2 = *(ushort *)(param_1 + 0x38) - uVar4;
  *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + uVar4;
  *(uint *)(param_1 + 0x20) = uVar4 + *(int *)(param_1 + 0x20);
  *(short *)(param_1 + 0x3c) = (short)uVar3;
  *(short *)(param_1 + 0x38) = (short)uVar2;
  if ((uVar2 & 0xffff) == 0) {
    *(undefined1 *)(param_1 + 0x10) = 6;
  }
  else {
    *(undefined1 *)(param_1 + 0x10) = param_2;
    if ((uVar3 & 0xffff) == 0) {
      FUN_10013874(DAT_10016960);
                    /* WARNING: Could not recover jumptable at 0x1001695e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
      return;
    }
  }
  return;
}

