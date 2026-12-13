// 功能：功能未能确认；可见将 0xffff 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_01020208
// address: 0x1020208
// body: available
// range: 0x1020208-0x102027f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01020208(int param_1,ushort *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_2c;
  ushort local_28;
  ushort local_26;
  undefined1 auStack_24 [20];
  
  local_2c = *(undefined4 *)(param_1 + 4);
  local_28 = *param_2;
  local_26 = param_2[1];
  uVar2 = (uint)local_26;
  if (uVar2 < local_28) {
    uVar1 = 0;
  }
  else if ((uint)local_28 < (uint)*(ushort *)(param_1 + 0x10)) {
    uVar1 = 0;
  }
  else if (*(ushort *)(param_1 + 0x12) < uVar2) {
    uVar1 = 0;
  }
  else {
    if (uVar2 == DAT_01020280) {
      *(undefined2 *)(param_1 + 0x10) = 0xffff;
    }
    else {
      *(ushort *)(param_1 + 0x10) = local_26 + 1;
    }
    if (param_3 == 0) {
      FUN_010182d8(auStack_24,param_1 + 0x18,0x14);
    }
    else {
      FUN_0101fafc(auStack_24,param_2 + 2);
    }
    (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 8),0x1d,&local_2c);
    uVar1 = 1;
  }
  return uVar1;
}

