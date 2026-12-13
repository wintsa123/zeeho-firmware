// 功能：功能未能确认；可见将 2 写入 iVar4 偏移 0x181 处的操作。
// rea decompile_all
// name: FUN_1004afe0
// address: 0x1004afe0
// body: available
// range: 0x1004afe0-0x1004b083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004b07c to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004afe0(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(DAT_1004b084 + param_2 * 4);
  if (*(char *)(iVar4 + 0x181) == '\0') {
    iVar1 = FUN_1006a8ec();
    if ((iVar1 != 0) || (iVar1 = FUN_1006bc84(iVar4 + 0x72,iVar4 + 0x198), iVar1 == 0)) {
      *(undefined1 *)(iVar4 + 0x181) = 2;
      puVar2 = (undefined4 *)FUN_100489c0(0x1103,0,0x17,6);
      *puVar2 = *(undefined4 *)(iVar4 + 0x72);
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(iVar4 + 0x76);
      FUN_10046b9c();
      FUN_10048d14(0x623,param_1,30000);
      uVar3 = 0x21;
      goto LAB_1004b076;
    }
    *(undefined1 *)(iVar4 + 0x181) = 1;
  }
  else if (*(char *)(iVar4 + 0x181) != '\x01') {
    return;
  }
  FUN_10039314();
  FUN_1004e962(param_2 & 0xff,iVar4 + 0x1d8,*(undefined1 *)(iVar4 + 0x36));
  FUN_100501e0(param_1);
  if (*(char *)(iVar4 + 0x2ab) == '\0') {
    uVar3 = 0x1c;
  }
  else {
    uVar3 = 99;
  }
LAB_1004b076:
  FUN_10048aac(param_1,uVar3);
  return;
}

