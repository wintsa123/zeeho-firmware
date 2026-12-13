// 功能：功能未能确认；可见将 1 写入 param_1 偏移 10 处的操作。
// rea decompile_all
// name: FUN_000306f6
// address: 0x306f6
// body: available
// range: 0x306f6-0x30731 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000306f6(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  
  if (param_1 == 0) {
    return 2;
  }
  if (*(char *)(param_1 + 10) == '\0') {
    uVar2 = 2;
  }
  else {
    uVar1 = FUN_000304e2();
    if (uVar1 < param_2) {
      *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_1 + 6);
    }
    else {
      iVar3 = *(ushort *)(param_1 + 4) + param_2;
      if (iVar3 < (int)(uint)*(ushort *)(param_1 + 8)) {
        sVar4 = (short)iVar3;
      }
      else {
        sVar4 = (short)param_2 + (*(ushort *)(param_1 + 4) - *(ushort *)(param_1 + 8));
      }
      *(short *)(param_1 + 4) = sVar4;
    }
    *(undefined1 *)(param_1 + 10) = 1;
    uVar2 = 0;
  }
  return uVar2;
}

