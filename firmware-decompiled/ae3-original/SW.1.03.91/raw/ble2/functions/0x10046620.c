// 功能：功能未能确认；函数体调用了 FUN_10048a88、FUN_10049df6。
// rea decompile_all
// name: FUN_10046620
// address: 0x10046620
// body: available
// range: 0x10046620-0x1004669f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10046620(int param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(DAT_100466a0 + (param_2 >> 8) * 4);
  cVar1 = *(char *)(param_1 + 6);
  if (((cVar1 == '\r') || (cVar1 == '\x0e')) || (cVar1 == '\x0f')) {
    iVar2 = FUN_10048a88(param_2);
    if (iVar2 == 4) {
      FUN_10049df6(param_3,0);
      FUN_1004d454(param_2,1,*(undefined1 *)(param_1 + 6));
      return 0;
    }
    if (iVar2 == 9) {
      FUN_10049df6(param_3,0);
      FUN_10048c8c(0x606,param_2);
      FUN_1004eb8e(param_2 >> 8,0x33,*(undefined1 *)(param_1 + 6),*(undefined1 *)(iVar4 + 0x39));
      FUN_1004a0b8(param_2,*(undefined1 *)(param_1 + 6));
      return 0;
    }
    uVar3 = 0xc;
  }
  else {
    uVar3 = 0x12;
  }
  FUN_10049df6(param_3,uVar3);
  return 0;
}

