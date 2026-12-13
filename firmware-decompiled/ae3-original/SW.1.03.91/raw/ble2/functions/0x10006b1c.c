// 功能：功能未能确认；函数体调用了 FUN_10001790。
// rea decompile_all
// name: FUN_10006b1c
// address: 0x10006b1c
// body: available
// range: 0x10006b1c-0x10006b9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_10006b1c(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  
  iVar2 = 0;
  while( true ) {
    iVar4 = iVar2 * 0xf;
    iVar2 = iVar2 + 1;
    if (*(byte *)(DAT_10006ba0 + iVar4) == param_1) break;
    if (iVar2 == 6) {
      FUN_10001790(DAT_10006ba8,1,0x1a4,DAT_10006ba4,param_1);
      return 0x101;
    }
  }
  iVar4 = iVar4 + DAT_10006ba0;
  uVar3 = (uint)*(ushort *)(iVar4 + 1);
  if (uVar3 < param_3) {
    FUN_10001790(DAT_10006ba8,1,0x1a9,DAT_10006bac,param_3,uVar3);
    return 0x108;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 3);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    FUN_10001790(DAT_10006ba8,1,0x1ae,DAT_10006bb0);
    return 0x105;
  }
                    /* WARNING: Could not recover jumptable at 0x10006b6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_2,param_4,param_5);
  return uVar1;
}

