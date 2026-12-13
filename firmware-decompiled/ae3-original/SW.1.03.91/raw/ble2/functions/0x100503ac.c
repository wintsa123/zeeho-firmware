// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x2bd 处的操作。
// rea decompile_all
// name: FUN_100503ac
// address: 0x100503ac
// body: available
// range: 0x100503ac-0x100503fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100503f4 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100503ac(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  undefined4 extraout_r2;
  int iVar2;
  uint uVar3;
  uint local_18;
  
  uVar3 = param_1 >> 8;
  iVar2 = *(int *)(DAT_10050400 + uVar3 * 4);
  local_18 = param_4;
  FUN_100501e0(param_1);
  thunk_FUN_1003dea0(uVar3,0);
  *(undefined1 *)(iVar2 + 0x2bd) = 0;
  if (*(char *)(iVar2 + 0x43) == '\x01') {
    uVar1 = *(undefined1 *)(iVar2 + 0x36);
  }
  else {
    uVar1 = *(undefined1 *)(iVar2 + 0x39);
  }
  local_18 = CONCAT31(local_18._1_3_,uVar1) & 0xffffff01 | 0x24;
  FUN_1004e8e8(uVar3,&local_18);
  FUN_10048aac(param_1,0x27,extraout_r2,local_18);
  return;
}

