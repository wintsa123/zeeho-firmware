// 功能：功能未能确认；可见将 0 写入 *DAT_0006ea90 的操作。
// rea decompile_all
// name: FUN_0006e968
// address: 0x6e968
// body: available
// range: 0x6e968-0x6e97d inclusive
// range: 0x6e984-0x6ea89 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006e968(void)

{
  ushort uVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_14 [2];
  
  local_14[0] = 0xffffffff;
  switch(*DAT_0006ea8c) {
  case 0:
    *DAT_0006ea90 = 0;
    break;
  case 1:
    iVar4 = FUN_00042730();
    if (iVar4 == 1) {
      iVar4 = FUN_00041c78();
      pbVar2 = DAT_0006eaa4;
      if (iVar4 == 1) {
        *DAT_0006eaa4 = *DAT_0006eaa4 | 1;
        puVar3 = DAT_0006eaa8;
        iVar4 = FUN_0003043c(DAT_0006eaa8,local_14,4);
        *pbVar2 = *pbVar2 & 0xfd | (iVar4 != 0) << 1;
        *(undefined4 *)(pbVar2 + 4) = *puVar3;
        FUN_00046a30(0xdf);
        *DAT_0006ea8c = 0;
        *DAT_0006eaac = 1;
        FUN_00040c88(3,PTR_s_DATA_HANDLE_0006ea9c,PTR_s____Application_src_App_DASH_DASH_0006ea98,
                     0x35f7,PTR_s__PASSWD_KEY_passwordkey_switch_o_0006eab0,(*pbVar2 & 3) >> 1);
      }
      else {
        *DAT_0006ea8c = 0;
        FUN_00040c88(3,PTR_s_DATA_HANDLE_0006ea9c,PTR_s____Application_src_App_DASH_DASH_0006ea98,
                     0x35fc,PTR_s__PASSWD_KEY_passwordkey_switch_c_0006eaa0);
      }
    }
    else {
      uVar1 = *DAT_0006ea90;
      *DAT_0006ea90 = uVar1 + 1;
      if (3000 < uVar1) {
        *DAT_0006ea8c = 0;
        FUN_00040c88(3,PTR_s_DATA_HANDLE_0006ea9c,PTR_s____Application_src_App_DASH_DASH_0006ea98,
                     0x35ea,PTR_s__PASSWD_KEY_sync_timeout__0006ea94);
      }
    }
    break;
  case 3:
    *DAT_0006eaac = 0;
    FUN_0007c190(1);
    *DAT_0006ea8c = 0;
    FUN_00040c88(3,PTR_s_DATA_HANDLE_0006ea9c,PTR_s____Application_src_App_DASH_DASH_0006ea98,0x3606
                 ,PTR_s__PASSWD_KEY_password_correct__bc_0006eab4);
    break;
  case 4:
    *DAT_0006eaa4 = *DAT_0006eaa4 & 0xfe;
    *DAT_0006eaac = 0;
    FUN_00046a30(0xdf);
    *DAT_0006ea8c = 0;
    FUN_00040c88(3,PTR_s_DATA_HANDLE_0006ea9c,PTR_s____Application_src_App_DASH_DASH_0006ea98,0x360e
                 ,PTR_s__PASSWD_KEY_long_press_P_key_____0006eab8);
  }
  return;
}

