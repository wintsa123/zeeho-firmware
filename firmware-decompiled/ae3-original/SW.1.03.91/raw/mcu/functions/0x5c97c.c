// 功能：功能未能确认；函数体调用了 FUN_0002008c、FUN_00020310。
// rea decompile_all
// name: FUN_0005c97c
// address: 0x5c97c
// body: available
// range: 0x5c97c-0x5ca49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005c97c(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_68;
  undefined1 local_64;
  undefined1 local_63;
  undefined4 local_60;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined4 local_58;
  int local_54;
  undefined1 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  int local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined1 local_3f;
  undefined4 local_3c;
  undefined1 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 *local_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined4 local_24;
  undefined1 local_1c;
  
  FUN_0002008c(&local_28);
  iVar1 = DAT_0005ca4c;
  local_28 = 9;
  local_26 = 0x10;
  local_1c = 0;
  local_27 = 9;
  *(undefined4 *)(DAT_0005ca4c + 0x24) = DAT_0005ca50;
  uVar2 = DAT_0005ca5c;
  local_24 = param_3;
  FUN_00020310(DAT_0005ca5c,iVar1,&local_28);
  local_68 = (uint)((ulonglong)DAT_0005ca54 * (ulonglong)param_2 >> 0x23);
  local_64 = 0;
  local_63 = 0;
  local_60 = 0;
  local_5a = 0;
  local_59 = 0;
  local_5c = 0;
  local_5b = 0;
  local_54 = *(int *)(DAT_0005ca58 + 0x1d8) + 100;
  local_4c = 0;
  local_4e = 1;
  local_50 = 0;
  local_40 = 0;
  local_3f = 0;
  local_48 = -param_2;
  local_44 = 0;
  local_3c = 0xc;
  local_30 = 1;
  local_2f = 0;
  local_38 = 0;
  local_34 = 0;
  local_58 = param_1;
  local_2c = (undefined1 *)&local_68;
  FUN_000207f0(uVar2,9,&local_58);
  FUN_0002032c(uVar2,9,1,1);
  FUN_0002032c(uVar2,9,2,1);
  FUN_00020c04(9);
  return;
}

