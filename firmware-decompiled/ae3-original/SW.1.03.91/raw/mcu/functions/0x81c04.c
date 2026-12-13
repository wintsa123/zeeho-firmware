// 功能：功能未能确认；可见将 1 写入 *DAT_00081d78 的操作。
// rea decompile_all
// name: FUN_00081c04
// address: 0x81c04
// body: available
// range: 0x81c04-0x81c13 inclusive
// range: 0x81c1a-0x81d65 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00081c04(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  switch(*DAT_00081d68) {
  case 0:
    FUN_00040c88(3,PTR_s_NO_TAG_00081d74,PTR_s____Application_src_App_BCM_BCM_A_00081d70,0x1eb,
                 PTR_s__HEADLOCK3__Received_power_off_r_00081d6c);
    *DAT_00081d78 = 1;
    *DAT_00081d68 = 1;
    iVar3 = FUN_0001a898();
    *DAT_00081d7c = iVar3;
    break;
  case 1:
    FUN_000819dc(2);
    FUN_00040c88(3,PTR_s_NO_TAG_00081d74,PTR_s____Application_src_App_BCM_BCM_A_00081d70,499,
                 PTR_s__HEADLOCK3__Driving_headlock_mot_00081d80);
    iVar3 = FUN_0001a898();
    piVar1 = DAT_00081d7c;
    *DAT_00081d7c = iVar3;
    *DAT_00081d68 = 2;
    iVar3 = FUN_0001a898();
    *piVar1 = iVar3;
    break;
  case 2:
    iVar3 = FUN_0001a898();
    if (799 < (uint)(iVar3 - *DAT_00081d7c)) {
      FUN_000819dc(0);
      iVar3 = FUN_0005b328(0x11);
      iVar2 = FUN_0005b328(0x12);
      FUN_0005b328(0x13);
      if (iVar2 == 1) {
        if (iVar3 == 1) {
          FUN_00040c88(3,PTR_s_NO_TAG_00081d74,PTR_s____Application_src_App_BCM_BCM_A_00081d70,0x206
                       ,PTR_s__HEADLOCK3__Headlock_normal_lock_00081d88);
        }
        else {
          FUN_00040c88(3,PTR_s_NO_TAG_00081d74,PTR_s____Application_src_App_BCM_BCM_A_00081d70,0x20b
                       ,PTR_s__HEADLOCK3__Headlock_abnormal_lo_00081d84);
        }
        *DAT_00081d68 = 3;
        iVar3 = FUN_0001a898();
        *DAT_00081d7c = iVar3;
      }
      else {
        if (iVar3 == 1) {
          FUN_00040c88(1,PTR_s_NO_TAG_00081d74,PTR_s____Application_src_App_BCM_BCM_A_00081d70,0x216
                       ,PTR_s__HEADLOCK3__Multiple_attempts_fa_00081d8c);
        }
        *DAT_00081d68 = 4;
        iVar3 = FUN_0001a898();
        *DAT_00081d7c = iVar3;
      }
    }
    break;
  case 3:
    FUN_00040c88(3,PTR_s_NO_TAG_00081d74,PTR_s____Application_src_App_BCM_BCM_A_00081d70,0x220,
                 PTR_s__HEADLOCK3__Lock_process_complet_00081d90);
    FUN_00068c74(0);
    *DAT_00081d78 = 2;
    *DAT_00081d94 = 0;
    *DAT_00081d68 = 0;
    iVar3 = FUN_0001a898();
    *DAT_00081d7c = iVar3;
    break;
  case 4:
    FUN_00040c88(3,PTR_s_NO_TAG_00081d74,PTR_s____Application_src_App_BCM_BCM_A_00081d70,0x228,
                 DAT_00081d98);
    FUN_00068c74(0);
    *DAT_00081d94 = 0;
    *DAT_00081d78 = 3;
    *DAT_00081d68 = 0;
    iVar3 = FUN_0001a898();
    *DAT_00081d7c = iVar3;
  }
  return;
}

