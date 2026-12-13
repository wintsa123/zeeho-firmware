// 功能：功能未能确认；函数体调用了 FUN_10064860、thunk_EXT_FUN_1ffff1e8。
// rea decompile_all
// name: FUN_10065eb4
// address: 0x10065eb4
// body: available
// range: 0x10065eb4-0x10065f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10065eb4(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  piVar1 = DAT_10065f10;
  uVar2 = 0xc;
  if (*DAT_10065f10 != 0) {
    uVar5 = 0;
    do {
      iVar6 = *(int *)(*piVar1 + uVar5 * 4);
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0x30) == '\0')) {
        iVar3 = FUN_10064860();
        uVar4 = *(int *)(iVar6 + 4) - iVar3 & 0xfffffff;
        if (0x8000000 < uVar4) {
          uVar4 = -(iVar3 - *(int *)(iVar6 + 4) & 0xfffffffU);
        }
        if (0x3c < (int)uVar4) {
          thunk_EXT_FUN_1ffff1e8(iVar6,0);
          *(int *)(iVar6 + 4) = iVar3;
          thunk_EXT_FUN_1fffef9e(iVar6);
        }
      }
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < 2);
    uVar2 = 0;
  }
  return uVar2;
}

