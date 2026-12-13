// 功能：功能未能确认；函数体调用了 FUN_00041a7c、FUN_0002efa8。
// rea decompile_all
// name: FUN_0005f274
// address: 0x5f274
// body: available
// range: 0x5f274-0x5f379 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0005f274(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte local_22;
  char local_21 [5];
  
  local_21[0] = '\0';
  local_22 = 0;
  iVar5 = FUN_00041a7c(param_1,&local_22,local_21);
  uVar4 = DAT_0005f388;
  uVar3 = DAT_0005f384;
  uVar2 = DAT_0005f380;
  if (iVar5 == 1) {
    if (local_21[0] == '\x01') {
      iVar5 = 1;
      do {
        iVar6 = FUN_0002efa8(param_1);
        local_21[0] = (char)iVar6;
        bVar1 = true;
        if ((iVar6 != 0) || (iVar5 == 3)) break;
        FUN_00040c88(2,uVar3,uVar2,0xf4,uVar4,iVar5);
        iVar5 = iVar5 + 1;
      } while (local_21[0] == '\0');
    }
    else {
      local_21[0] = '\x01';
      FUN_00040c88(3,DAT_0005f384,DAT_0005f380,0xfb,DAT_0005f38c,local_22);
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  if (local_22 < 3) {
    FUN_0005f200(0);
  }
  else {
    iVar5 = FUN_00041760();
    if (iVar5 == 1) {
      FUN_0005f200(0);
      FUN_00046ae4(0);
    }
    else {
      FUN_0005f200(1);
      FUN_00046ae4(1);
      iVar5 = FUN_0007c0dc();
      if (iVar5 == 2) {
        local_21[0] = '\0';
      }
      FUN_00040c88(3,DAT_0005f384,DAT_0005f380,0x10e,DAT_0005f37c);
    }
  }
  if (local_21[0] == '\0') {
    if (!bVar1) {
      FUN_00046c18(1);
    }
    FUN_0005f240(1);
  }
  else {
    FUN_00046c18(0);
    FUN_0005f240(0);
  }
  return local_21[0];
}

