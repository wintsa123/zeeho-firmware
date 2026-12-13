// 功能：功能未能确认；函数体调用了 FUN_10059fa4、FUN_1005991c。
// rea decompile_all
// name: FUN_100426c6
// address: 0x100426c6
// body: available
// range: 0x100426c6-0x10042733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100426c6(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0xc;
  iVar2 = FUN_10059fa4();
  if (iVar2 == 0) {
    iVar2 = FUN_1005991c(param_1,*(undefined2 *)(param_2 + 4),*(undefined2 *)(param_2 + 2),
                         *(undefined2 *)(param_2 + 6),*(undefined2 *)(param_2 + 8));
    if (iVar2 == 0) {
      uVar3 = 0x20;
    }
    else {
      iVar2 = FUN_1005bfd0(param_1,1);
      if (iVar2 != 0) {
        uVar1 = FUN_1003b33a(*(undefined2 *)(iVar2 + 10),*(undefined2 *)(param_2 + 4));
        *(undefined2 *)(iVar2 + 10) = uVar1;
        uVar1 = FUN_1003b33a(*(undefined2 *)(iVar2 + 8),*(undefined2 *)(param_2 + 2));
        *(undefined2 *)(iVar2 + 8) = uVar1;
        uVar1 = FUN_1003b33a(*(undefined2 *)(iVar2 + 0xe),*(undefined2 *)(param_2 + 8));
        *(undefined2 *)(iVar2 + 0xe) = uVar1;
        FUN_1005c1d4(param_1,8,0);
        uVar3 = 0;
      }
    }
  }
  FUN_10059810(param_1,param_3,uVar3);
  return 0;
}

