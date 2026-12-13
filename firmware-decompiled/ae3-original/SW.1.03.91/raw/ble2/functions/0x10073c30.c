// 功能：功能未能确认；函数体调用了 FUN_10073988、thunk_EXT_FUN_1ffff758。
// rea decompile_all
// name: FUN_10073c30
// address: 0x10073c30
// body: available
// range: 0x10073c30-0x10073cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10073ca8 to 0x10073988 FUN_10073988 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10073c30(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  
  iVar3 = *DAT_10073cac;
  local_18 = param_2;
  local_14 = param_3;
  uStack_10 = param_4;
  if (iVar3 == 0) {
    FUN_10073988(0xffffffff);
    return;
  }
  thunk_EXT_FUN_1ffff758(&local_18);
  uVar1 = *(uint *)(iVar3 + 4);
  uVar2 = *(uint *)(iVar3 + 8);
  for (local_14._0_2_ = (ushort)local_14 + 100; 0x270 < (ushort)local_14;
      local_14._0_2_ = (ushort)local_14 - 0x271) {
    local_18 = local_18 + 1 & 0xfffffff;
  }
  if ((0x7fffffe < (uVar1 - local_18 & 0xfffffff)) ||
     ((uVar1 == local_18 && ((uVar2 & 0xffff) < (uint)(ushort)local_14)))) {
    uVar2 = (uint)(ushort)local_14;
    uVar1 = local_18;
  }
  FUN_10073988(uVar1,uVar2 & 0xffff);
  return;
}

