// 功能：功能未能确认；函数体调用了 FUN_01021f60、FUN_010182ea。
// rea decompile_all
// name: FUN_0102cbc0
// address: 0x102cbc0
// body: available
// range: 0x102cbc0-0x102cc35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102cbc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34 [10];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  iVar1 = 8;
  while (iVar1 != 0) {
    FUN_01021f60(param_1 + iVar1 + -1,4);
    iVar1 = iVar1 + -1;
  }
  local_58 = *(undefined4 *)(DAT_0102cc38 + 0x24);
  uStack_54 = *(undefined4 *)(DAT_0102cc38 + 0x28);
  uStack_50 = *(undefined4 *)(DAT_0102cc38 + 0x2c);
  local_4c = *(undefined4 *)(DAT_0102cc38 + 0x30);
  uStack_48 = *(undefined4 *)(DAT_0102cc38 + 0x34);
  uStack_44 = *(undefined4 *)(DAT_0102cc38 + 0x38);
  local_40 = *(undefined4 *)(DAT_0102cc38 + 0x3c);
  uStack_3c = *(undefined4 *)(DAT_0102cc38 + 0x40);
  uStack_38 = *(undefined4 *)(DAT_0102cc38 + 0x44);
  FUN_010182ea(local_34,0,0x24,DAT_0102cc38 + 0x48);
  local_34[0] = 1;
  while (iVar1 = FUN_0102a72c(param_1,&local_58), iVar1 != 0) {
    FUN_0102a914(param_1,param_1,&local_58);
  }
  FUN_0102a7c2(param_1,local_34);
  return;
}

