// 功能：功能未能确认；可见将 1 写入 iVar3 偏移 0x80 处的操作。
// rea decompile_all
// name: FUN_1003fc34
// address: 0x1003fc34
// body: available
// range: 0x1003fc34-0x1003fcc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1003fc34(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = DAT_1003fcc4;
  uVar2 = 0;
  if (*(short *)(param_1 + 4) == 0x1102) {
    if (*(short *)(param_1 + 8) == *(short *)(DAT_1003fcc4 + 0x7c)) {
      *(undefined2 *)(DAT_1003fcc4 + 0x7c) = 0;
      uVar2 = 1;
      if (*(short *)(param_1 + 8) == 0x40a) {
        *(undefined1 *)(iVar3 + 0x80) = 1;
      }
    }
  }
  else if (*(short *)(param_1 + 4) == 0x1103) {
    bVar1 = *(byte *)(param_1 + 8);
    if (bVar1 == 4) {
      uVar2 = FUN_1003fda8(param_1 + 0xc,param_1 + 0x12,*(undefined1 *)(param_1 + 0x15),
                           *(undefined1 *)(param_1 + 6));
    }
    else {
      if (bVar1 < 5) {
        if (bVar1 != 2) {
          if (bVar1 != 3) {
            return 0;
          }
          if (*(char *)(DAT_1003fcc4 + 0x80) == '\0') {
            return 0;
          }
          *(undefined1 *)(DAT_1003fcc4 + 0x80) = 0;
          return 1;
        }
      }
      else if ((bVar1 != 0x22) && (bVar1 != 0x2f)) {
        return 0;
      }
      if (bVar1 == 2) {
        iVar3 = param_1 + 0x16;
      }
      else {
        iVar3 = param_1 + 0x15;
      }
      uVar2 = FUN_1003ff84(param_1 + 0xd,iVar3);
    }
  }
  return uVar2;
}

