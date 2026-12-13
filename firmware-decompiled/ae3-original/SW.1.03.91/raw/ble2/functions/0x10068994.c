// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_10068994
// address: 0x10068994
// body: available
// range: 0x10068994-0x10068a69 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10068994(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 ushort *param_7,int param_8,int param_9,undefined4 param_10,undefined4 param_11)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = 0;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = 6;
  }
  if (param_2 != 0) {
    iVar2 = iVar2 + 6;
  }
  if (param_3 != 0) {
    iVar2 = iVar2 + 2;
  }
  if (param_4 != 0) {
    iVar2 = iVar2 + 3;
  }
  if (param_5 != 0) {
    iVar2 = iVar2 + 0x12;
  }
  if (param_6 != 0) {
    iVar2 = iVar2 + 1;
  }
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = iVar2 + 1U & 0xff;
  }
  uVar4 = (uint)*param_7;
  if ((0x28 < uVar4 + uVar3) && (param_4 == 0)) {
    param_4 = 1;
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    uVar3 = uVar3 + 3 & 0xff;
  }
  if (uVar4 != 0) {
    uVar1 = 0x28 - uVar3 & 0xff;
    if (uVar4 < uVar1) {
      uVar1 = uVar4;
    }
    uVar1 = uVar1 & 0xff;
    *param_7 = *param_7 - (short)uVar1;
  }
  uVar1 = uVar3 + uVar1 + 1 & 0xff;
  if (param_8 == 0) {
    uVar1 = FUN_1003aa68(uVar1,param_11);
  }
  else {
    iVar2 = FUN_1003aa68(uVar1,param_10);
    uVar1 = param_9 * (iVar2 + 0x96);
  }
  if ((param_4 != 0) && (uVar1 = uVar1 + 300, uVar1 <= DAT_10068a6c)) {
    if (DAT_10068a70 <= uVar1) {
      uVar3 = 300;
    }
    else {
      uVar3 = 0x1e;
    }
    if (DAT_10068a70 <= uVar1) {
      uVar1 = (uVar1 / uVar3 + 1) * 300;
    }
    else {
      uVar1 = (uVar1 / uVar3 + 1) * 0x1e;
    }
  }
  return uVar1;
}

