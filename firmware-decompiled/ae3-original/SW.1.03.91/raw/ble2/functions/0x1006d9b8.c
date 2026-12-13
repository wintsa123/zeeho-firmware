// 功能：功能未能确认；检查 param_7 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_1006d9b8
// address: 0x1006d9b8
// body: available
// range: 0x1006d9b8-0x1006da2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1006d9b8(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6,uint param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 == 0) {
    if (param_3 != param_4) {
      return 0x1f;
    }
    iVar2 = FUN_1006da2c(0,param_3,0,param_10,param_3,param_4);
    if (iVar2 != 0) {
      return iVar2;
    }
    param_9 = 0;
    uVar3 = 0;
  }
  else {
    if ((param_7 & 1) != 0) {
      return 0x1e;
    }
    iVar2 = param_3;
    iVar4 = param_4;
    iVar1 = FUN_1006da2c(2,param_3,param_5,param_10,param_3,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar2 = FUN_1006da2c(2,param_4,param_6,param_10,iVar2,iVar4);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar3 = 2;
  }
  iVar2 = FUN_1006db52(uVar3,param_3,param_4,param_9,param_7,param_8);
  return iVar2;
}

