// 功能：功能未能确认；检查 param_3 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0102c9dc
// address: 0x102c9dc
// body: available
// range: 0x102c9dc-0x102cb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102c9dc(undefined4 param_1,int param_2,uint param_3,int param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [15];
  char local_61;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [15];
  char cStack_31;
  undefined1 auStack_30 [16];
  
  FUN_010182ea(auStack_30,0,0x10);
  FUN_0102c9bc(param_1,auStack_30,auStack_40);
  if (cStack_31 < '\0') {
    FUN_0102a620(auStack_40,auStack_30);
    FUN_0102c952(auStack_30,DAT_0102cb0c,auStack_70,0x10);
  }
  else {
    FUN_0102a620(auStack_40,auStack_70);
  }
  if (local_61 < '\0') {
    FUN_0102a620(auStack_70,auStack_30);
    FUN_0102c952(auStack_30,DAT_0102cb0c,auStack_80,0x10);
  }
  else {
    FUN_0102a620(auStack_70,auStack_80);
  }
  iVar2 = (int)(((int)(param_3 + 0xf) >> 0x1f & 0xfU) + param_3 + 0xf) >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else if ((param_3 & 0xf) == 0) {
    FUN_0102c952(auStack_70,param_2,auStack_50,0x10);
    goto LAB_0102ca60;
  }
  FUN_0102a642(param_2,auStack_60,(int)param_3 % 0x10);
  FUN_0102c952(auStack_60,auStack_80,auStack_50,0x10);
LAB_0102ca60:
  FUN_010182ea(auStack_30,0,0x10);
  for (iVar1 = 0; iVar1 < iVar2 + -1; iVar1 = iVar1 + 1) {
    FUN_0102c952(auStack_30,(param_3 - 0x10) + iVar1 * -0x10 + param_2,auStack_40,0x10);
    FUN_0102c9bc(param_1,auStack_40,auStack_30);
  }
  FUN_0102c952(auStack_30,auStack_50,auStack_40,0x10);
  FUN_0102c9bc(param_1,auStack_40,auStack_30);
  for (iVar2 = 0; iVar2 < (int)(0x10 - (uint)param_5); iVar2 = iVar2 + 1) {
    *(undefined1 *)(param_4 + iVar2) = auStack_30[(uint)param_5 + iVar2];
  }
  return;
}

