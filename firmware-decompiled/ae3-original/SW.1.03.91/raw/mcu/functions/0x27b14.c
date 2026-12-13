// 功能：功能未能确认；可见将 0 写入 *DAT_00027e40 的操作。
// rea decompile_all
// name: FUN_00027b14
// address: 0x27b14
// body: available
// range: 0x27b14-0x27b23 inclusive
// range: 0x27b2c-0x27e3d inclusive
// range: 0x27e80-0x27e85 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00027b14(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  
  switch(param_1) {
  case 0:
    *DAT_00027e40 = 0;
    if (param_2 == 1) {
      iVar1 = FUN_0002788c();
      if (iVar1 == 1) {
        FUN_00047f10(4,1);
        FUN_00047f10(0,1);
        FUN_00047e70(1);
        *param_3 = 0;
        FUN_00040c88(3,DAT_00027e4c,DAT_00027e48,0xa7,DAT_00027e44);
        *DAT_00027e50 = 0;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_0004ab48(0,1);
      FUN_0004ab48(1);
      *param_3 = 0;
      FUN_00040c88(3,DAT_00027e4c,DAT_00027e48,0xb4,DAT_00027e54);
    }
    else if (param_2 == 3) {
      FUN_00047f10(4,1);
      FUN_00047f10(0,1);
      FUN_00047e70(1);
      *DAT_00027e50 = 0;
      FUN_0004ab48(0,1);
      FUN_0004ab48(1);
      *param_3 = 0;
      FUN_00040c88(3,DAT_00027e4c,DAT_00027e48,0xbf,DAT_00027e58);
    }
    else {
      *param_3 = 0x31;
    }
    break;
  case 1:
    *DAT_00027e40 = 0;
    if (param_2 == 1) {
      iVar1 = FUN_0002788c();
      if (iVar1 == 1) {
        FUN_00047f10(4,1);
        FUN_00047f10(0);
        FUN_00047e70(1);
        *param_3 = 0;
        FUN_00040c88(3,DAT_00027e4c,DAT_00027e48,0xd0,DAT_00027e5c);
        *DAT_00027e50 = 1;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_0004ab48(0,1);
      FUN_0004ab48(1,0);
      *param_3 = 0;
      FUN_00040c88(3,DAT_00027e4c,DAT_00027e48,0xdd,DAT_00027e60);
    }
    else if (param_2 == 3) {
      FUN_00047f10(4,1);
      FUN_00047f10(0);
      FUN_00047e70(1);
      *DAT_00027e50 = 1;
      FUN_0004ab48(0,1);
      FUN_0004ab48(1,0);
      *param_3 = 0;
      FUN_00040c88(3,DAT_00027e4c,DAT_00027e48,0xe8,DAT_00027e64);
    }
    else {
      *param_3 = 0x31;
    }
    break;
  case 2:
    if (param_2 == 1) {
      iVar1 = FUN_0002788c();
      if (iVar1 == 1) {
        FUN_00047f10(4,0);
        FUN_00047f10(0,1);
        FUN_00047e70(1);
        *param_3 = 0;
        *DAT_00027e40 = 0;
        FUN_00040c88(3,DAT_00027e4c,DAT_00027e48,0xf9,DAT_00027e68);
        *DAT_00027e50 = 2;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_0004ab48(0);
      FUN_0004ab48(1);
      *param_3 = 0;
      *DAT_00027e40 = 1;
      FUN_00040c88(3,DAT_00027e4c,DAT_00027e48,0x107,DAT_00027e6c);
    }
    else if (param_2 == 3) {
      FUN_00047f10(4,0);
      FUN_00047f10(0,1);
      FUN_00047e70(1);
      *DAT_00027e50 = 2;
      FUN_0004ab48(0);
      FUN_0004ab48(1);
      *param_3 = 0;
      *DAT_00027e40 = 1;
      FUN_00040c88(3,DAT_00027e4c,DAT_00027e48,0x113,DAT_00027e70);
    }
    else {
      *param_3 = 0x31;
    }
    break;
  case 3:
    *DAT_00027e40 = 1;
    if (param_2 == 1) {
      iVar1 = FUN_0002788c();
      if (iVar1 == 1) {
        FUN_00047f10(4,0);
        FUN_00047f10(0);
        FUN_00047e70(1);
        *param_3 = 0;
        FUN_00040c88(3,DAT_00027e4c,DAT_00027e48,0x124,DAT_00027e74);
        *DAT_00027e50 = 3;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_0004ab48(0);
      FUN_0004ab48(1,0);
      *param_3 = 0;
      FUN_00040c88(3,DAT_00027e4c,DAT_00027e48,0x131,DAT_00027e78);
    }
    else if (param_2 == 3) {
      FUN_00047f10(4,0);
      FUN_00047f10(0);
      FUN_00047e70(1);
      *DAT_00027e50 = 3;
      FUN_0004ab48(0);
      FUN_0004ab48(1,0);
      *param_3 = 0;
      FUN_00040c88(3,DAT_00027e4c,DAT_00027e48,0x13c,DAT_00027e7c);
    }
    else {
      *param_3 = 0x31;
    }
    break;
  default:
    *param_3 = 0x12;
  }
  return;
}

