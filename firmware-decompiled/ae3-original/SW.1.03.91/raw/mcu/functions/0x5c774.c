// 功能：功能未能确认；函数体调用了 FUN_0002018a、FUN_0002008c。
// rea decompile_all
// name: FUN_0005c774
// address: 0x5c774
// body: available
// range: 0x5c774-0x5c847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005c774(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_70;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined4 local_68;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined2 local_56;
  undefined2 local_54;
  int local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  undefined4 local_44;
  undefined1 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 *local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  
  uVar1 = DAT_0005c848;
  FUN_0002018a(DAT_0005c848,3);
  FUN_0002008c(&local_30);
  iVar2 = DAT_0005c84c;
  local_30 = 3;
  local_2f = 3;
  local_2e = 0xc;
  local_24 = 0;
  local_28 = 0;
  *(undefined4 *)(DAT_0005c84c + 0xc) = DAT_0005c850;
  local_2c = param_4;
  FUN_00020310(uVar1,iVar2,&local_30);
  local_62 = 0;
  local_61 = 0;
  local_64 = 0;
  local_63 = 4;
  local_6c = 0;
  local_6b = 0;
  local_68 = 0;
  local_50 = param_1 * -0x18;
  local_4c = 0;
  local_56 = 2;
  local_54 = 0;
  local_58 = 1;
  local_48 = 0;
  local_47 = 0;
  local_44 = 0x18;
  local_40 = 0;
  local_3c = 0;
  local_38 = 1;
  local_37 = 0;
  local_70 = param_1;
  local_60 = param_2;
  local_5c = param_3;
  local_34 = (undefined1 *)&local_70;
  FUN_000207f0(uVar1,3,&local_60);
  *(ushort *)(DAT_0005c854 + 0x7c) = *(ushort *)(DAT_0005c854 + 0x7c) | 4;
  FUN_0002017e(uVar1,3);
  FUN_00020c04(3);
  return;
}

