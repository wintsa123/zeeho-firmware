// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x19 处的操作。
// rea decompile_all
// name: FUN_01024054
// address: 0x1024054
// body: available
// range: 0x1024054-0x10240d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01024054(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (-1 < param_3 << 0x10) {
    if (param_3 << 0x1f < 0) {
      uVar1 = FUN_01022840(param_2,*(undefined1 *)(param_2 + 6),2,0xff);
      iVar2 = 1;
    }
    else {
      uVar1 = FUN_01022840(param_2,*(undefined1 *)(param_2 + 6),1,0xff);
      iVar2 = 0xc2;
    }
    param_2 = FUN_01023670(uVar1,iVar2);
    if (param_2 == 0) {
      param_2 = FUN_0102372c(uVar1,iVar2);
      *(byte *)(param_2 + 0x1a) = *(byte *)(param_2 + 0x1a) | 1;
      if (iVar2 == 1) {
        FUN_01023860();
      }
      else {
        *(undefined1 *)(param_2 + 0x19) = 1;
        FUN_01022db8(uVar1);
      }
    }
  }
  FUN_01021d44(param_2 + 0x14);
  *(char *)(param_2 + 0x18) = *(char *)(param_2 + 0x18) + '\x01';
  if (*(char *)(param_2 + 0x19) == -0x7d) {
    FUN_010236a8(param_2,3);
  }
  return param_2;
}

