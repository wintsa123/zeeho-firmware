// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0004cf00
// address: 0x4cf00
// body: available
// range: 0x4cf00-0x4d045 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0004cf00(int param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_94;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined1 local_8c;
  undefined1 auStack_88 [20];
  undefined1 auStack_74 [20];
  undefined1 local_60;
  undefined1 local_4c;
  undefined1 local_47;
  undefined4 local_44;
  
  uVar4 = DAT_0004d064;
  uVar3 = DAT_0004d060;
  uVar2 = DAT_0004d05c;
  local_94 = 0;
  if (param_1 == 0) {
    FUN_0001cd3e(DAT_0004d05c,0x19,1);
    FUN_0001ce0a(uVar2,0x19,1);
    FUN_0001ce24(uVar2,0x19,0);
    uVar2 = DAT_0004d060;
    FUN_0001cd3e(DAT_0004d060,4,5);
    FUN_0001cd3e(uVar2,5);
  }
  else if (param_1 == 1) {
    FUN_0001cd3e(DAT_0004d064,0x1e,1);
    FUN_0001ce0a(uVar4,0x1e,1);
    FUN_0001ce24(uVar4,0x1e,0);
    uVar2 = DAT_0004d068;
    FUN_0001cd3e(DAT_0004d068,6,3);
    FUN_0001cd3e(uVar2,7,3);
  }
  else if (param_1 == 3) {
    FUN_0001cd3e(DAT_0004d060,0xd,1);
    FUN_0001ce0a(uVar3,0xd,1);
    FUN_0001ce24(uVar3,0xd,0);
    FUN_0001cd3e(uVar3,10,5);
    FUN_0001cd3e(uVar3,0xb,5);
  }
  FUN_0003042c(&local_90,0,0x80);
  FUN_0001dd8a(&local_90);
  bVar1 = *(byte *)(DAT_0004d048 + param_1);
  local_47 = (*(code *)param_2[1])((uint)bVar1);
  local_44 = *(undefined4 *)(*param_2 + (uint)bVar1 * 4);
  local_90 = 0;
  local_8f = 0;
  local_8e = 0;
  local_8c = 0;
  local_60 = 0;
  local_4c = 1;
  FUN_000261e8(DAT_0004d04c,5,&local_94);
  FUN_0001e970(auStack_74,local_94,DAT_0004d050,8000,2000,1);
  FUN_0001e970(auStack_88,local_94,DAT_0004d054,8000,0x9c4,0);
  FUN_0001eb94(*(undefined4 *)(DAT_0004d058 + param_1 * 4),&local_90);
  return;
}

