// 功能：功能未能确认；函数体调用了 FUN_0002ea36、FUN_0002e8da。
// rea decompile_all
// name: FUN_0002efa8
// address: 0x2efa8
// body: available
// range: 0x2efa8-0x2f09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002efa8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined3 uStack_2c;
  undefined2 local_28 [2];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  
  local_10 = *DAT_0002f0a0;
  local_c = (undefined2)DAT_0002f0a0[1];
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_28[0] = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_40 = 0;
  local_3c = 0;
  local_44 = param_1;
  FUN_0002ea36();
  FUN_0002e8da(3);
  FUN_0002e980(0);
  iVar1 = FUN_0002f6a0(local_28,&local_38,&local_40);
  if (iVar1 == 0) {
    FUN_00040c88(1,DAT_0002f0ac,DAT_0002f0a8,0x375,DAT_0002f0a4);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0003043c(&local_38,&local_44,4);
    if (iVar1 == 0) {
      local_10 = local_38;
      iVar1 = FUN_0002f144(0,3,&local_10,&local_38);
      if (iVar1 == 0) {
        FUN_00040c88(1,DAT_0002f0ac,DAT_0002f0a8,0x381,DAT_0002f0b4);
        uVar2 = 0;
      }
      else {
        iVar1 = FUN_0002f1d4(0xe,&local_24);
        if (iVar1 == 0) {
          FUN_00040c88(1,DAT_0002f0ac,DAT_0002f0a8,0x387,DAT_0002f0b8);
          uVar2 = 0;
        }
        else {
          iVar1 = FUN_0003043c(&local_24,&local_44,4);
          if (iVar1 == 0) {
            uVar2 = 1;
          }
          else {
            FUN_00040c88(1,DAT_0002f0ac,DAT_0002f0a8,0x38d,DAT_0002f0bc);
            uVar2 = 0;
          }
        }
      }
    }
    else {
      FUN_00040c88(1,DAT_0002f0ac,DAT_0002f0a8,0x37a,DAT_0002f0b0);
      uVar2 = 0;
    }
  }
  return uVar2;
}

