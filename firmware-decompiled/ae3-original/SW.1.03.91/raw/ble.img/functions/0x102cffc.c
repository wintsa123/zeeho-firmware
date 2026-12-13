// 功能：功能未能确认；函数体调用了 FUN_0102c904。
// rea decompile_all
// name: FUN_0102cffc
// address: 0x102cffc
// body: available
// range: 0x102cffc-0x102d2f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102cffc(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = *param_1;
  local_78 = param_1[1];
  local_74 = param_1[2];
  local_70 = param_1[3];
  local_6c = param_1[4];
  local_68 = param_1[5];
  local_64 = param_1[6];
  local_60 = param_1[7];
  local_5c = 0;
  local_58 = *param_2;
  local_54 = param_2[1];
  local_50 = param_2[2];
  local_4c = param_2[3];
  local_48 = param_2[4];
  local_44 = param_2[5];
  local_40 = param_2[6];
  local_3c = param_2[7];
  local_38 = 0;
  local_34 = param_2[8];
  local_30 = param_2[9];
  local_2c = param_2[10];
  local_28 = param_2[0xb];
  local_24 = param_2[0xc];
  local_20 = param_2[0xd];
  local_1c = param_2[0xe];
  local_18 = param_2[0xf];
  local_14 = 0;
  FUN_0102c904(&local_7c,&local_58,&local_a0);
  *param_3 = (char)local_a0;
  param_3[1] = (char)((uint)local_a0 >> 8);
  param_3[2] = (char)((uint)local_a0 >> 0x10);
  param_3[3] = (char)((uint)local_a0 >> 0x18);
  param_3[4] = (char)local_9c;
  param_3[5] = (char)((uint)local_9c >> 8);
  param_3[6] = (char)((uint)local_9c >> 0x10);
  param_3[7] = (char)((uint)local_9c >> 0x18);
  param_3[8] = (char)local_98;
  param_3[9] = (char)((uint)local_98 >> 8);
  param_3[10] = (char)((uint)local_98 >> 0x10);
  param_3[0xb] = (char)((uint)local_98 >> 0x18);
  param_3[0xc] = (char)local_94;
  param_3[0xd] = (char)((uint)local_94 >> 8);
  param_3[0xe] = (char)((uint)local_94 >> 0x10);
  param_3[0xf] = (char)((uint)local_94 >> 0x18);
  param_3[0x10] = (char)local_90;
  param_3[0x11] = (char)((uint)local_90 >> 8);
  param_3[0x12] = (char)((uint)local_90 >> 0x10);
  param_3[0x13] = (char)((uint)local_90 >> 0x18);
  param_3[0x14] = (char)local_8c;
  param_3[0x15] = (char)((uint)local_8c >> 8);
  param_3[0x16] = (char)((uint)local_8c >> 0x10);
  param_3[0x17] = (char)((uint)local_8c >> 0x18);
  param_3[0x18] = (char)local_88;
  param_3[0x19] = (char)((uint)local_88 >> 8);
  param_3[0x1a] = (char)((uint)local_88 >> 0x10);
  param_3[0x1b] = (char)((uint)local_88 >> 0x18);
  param_3[0x1c] = (char)local_84;
  param_3[0x1d] = (char)((uint)local_84 >> 8);
  param_3[0x1e] = (char)((uint)local_84 >> 0x10);
  param_3[0x1f] = (char)((uint)local_84 >> 0x18);
  return;
}

