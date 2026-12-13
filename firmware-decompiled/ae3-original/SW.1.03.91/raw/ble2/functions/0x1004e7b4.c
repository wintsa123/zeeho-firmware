// 功能：功能未能确认；可见将 1 写入 iVar2 偏移 0x21d 处的操作。
// rea decompile_all
// name: FUN_1004e7b4
// address: 0x1004e7b4
// body: available
// range: 0x1004cb4c-0x1004cb87 inclusive
// range: 0x1004e7b4-0x1004e853 inclusive
// range: 0x1004e894-0x1004e8e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004cb84 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004e808 to 0x1004a0b8 FUN_1004a0b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004e850 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004e8e0 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e7b4(uint param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_98 [128];
  
  iVar2 = *(int *)(DAT_1004e854 + (param_1 >> 8) * 4);
  if (*(char *)(iVar2 + 0x185) != '\0') {
    *(undefined1 *)(iVar2 + 0x21d) = 1;
  }
  if (*(char *)(iVar2 + 0x36) == '\x01') {
    if (*(char *)(iVar2 + 0x185) == '\0') {
      puVar1 = (undefined1 *)FUN_100489c0(0x1103,0,10,6);
      *(undefined1 *)(iVar2 + 0x2c1) = 0;
      *puVar1 = (char)param_2;
      *(short *)(puVar1 + 2) = (short)(param_1 >> 8) + 0x80;
      puVar1[4] = *(undefined1 *)(iVar2 + 0x17f);
      FUN_10046b9c();
    }
  }
  else {
    puVar1 = (undefined1 *)FUN_100489c0(0x701,2,param_1,4);
    *(undefined1 *)(iVar2 + 0x2c1) = 0;
    *puVar1 = (char)param_2;
    puVar1[1] = *(undefined1 *)(iVar2 + 0x185);
    *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(iVar2 + 0x17c);
    FUN_10048a00();
  }
  if (param_2 != 0) {
    FUN_1004a0b8(param_1,param_2);
    return;
  }
  if (*(char *)(iVar2 + 0x185) == '\0') {
    FUN_10048aac(param_1,1);
    return;
  }
  iVar2 = *(int *)(DAT_1004cb88 + (param_1 >> 8) * 4);
  *(undefined1 *)(iVar2 + 0x2c0) = 1;
  if (*(char *)(iVar2 + 0x36) == '\x01') {
    FUN_100501e0(param_1);
    FUN_10048aac(param_1,0x2b);
    return;
  }
  *(undefined1 *)(iVar2 + 0x186) = 0;
  uVar3 = param_1 >> 8;
  iVar2 = *(int *)(DAT_1004e8e4 + uVar3 * 4);
  *(undefined1 *)(iVar2 + 0x43) = 1;
  *(undefined1 *)(iVar2 + 0x2b4) = 0;
  FUN_1005145c(uVar3);
  FUN_1004e8e8(uVar3,auStack_98 + 0x80);
  FUN_100501e0(param_1);
  FUN_10048aac(param_1,0x25);
  return;
}

