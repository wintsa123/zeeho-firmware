// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0102031c
// address: 0x102031c
// body: available
// range: 0x102031c-0x10203b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0102031c(int param_1,ushort *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_30 [4];
  ushort local_2c;
  ushort local_2a;
  ushort local_28;
  undefined1 auStack_24 [20];
  
  if (param_2 == (ushort *)0x0) {
    FUN_010182d8(auStack_30,*(undefined4 *)(param_1 + 0x2c),6);
  }
  else {
    local_2c = *param_2;
    local_2a = param_2[1];
    local_28 = param_2[2];
    if (local_28 < local_2a) {
      return 0;
    }
    if (local_2c < *(ushort *)(param_1 + 0x10)) {
      return 0;
    }
    if (*(ushort *)(param_1 + 0x12) < local_2c) {
      return 0;
    }
    *(ushort *)(param_1 + 0x10) = local_2c + 1;
  }
  if (param_3 == 0) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      uVar1 = FUN_010288dc(6,DAT_010203c0,DAT_010203bc);
      *(undefined4 *)(param_1 + 0x2c) = uVar1;
    }
    FUN_010182d8(*(undefined4 *)(param_1 + 0x2c),auStack_30,6);
  }
  else {
    FUN_0101fafc(auStack_24,param_3,param_4);
    (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 8),0x1e,auStack_30);
  }
  return 1;
}

