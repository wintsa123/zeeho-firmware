// 功能：功能未能确认；检查条件 param_3 < 0x40。
// rea decompile_all
// name: FUN_10020b2c
// address: 0x10020b2c
// body: available
// range: 0x10020b2c-0x10020b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10020b66 to 0x10028468 FUN_10028468 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020b2c(uint *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *param_1;
  uVar2 = uVar4 + param_3 & 0x1fffffff;
  *param_1 = uVar2;
  uVar3 = param_1[1];
  if (uVar2 < uVar4) {
    uVar3 = uVar3 + 1;
  }
  uVar4 = uVar4 & 0x3f;
  param_1[1] = uVar3 + (param_3 >> 0x1d);
  if (uVar4 != 0) {
    if (param_3 < 0x40 - uVar4) {
      FUN_10028468(uVar4 + 0x18 + (int)param_1,param_2,param_3);
      return;
    }
    param_2 = param_2 + (0x40 - uVar4);
    param_3 = (param_3 - 0x40) + uVar4;
    FUN_10028468(uVar4 + 0x18 + (int)param_1);
    FUN_10020394(param_1,param_1 + 6,0x40);
  }
  if (param_3 < 0x40) {
    FUN_10028468(param_1 + 6,param_2,param_3);
    return;
  }
  uVar1 = FUN_10020394(param_1,param_2,param_3 & 0xffffffc0);
  FUN_10028468(param_1 + 6,uVar1,param_3 & 0x3f);
  return;
}

