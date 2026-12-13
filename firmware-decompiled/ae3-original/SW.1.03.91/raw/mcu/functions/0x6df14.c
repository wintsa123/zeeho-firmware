// 功能：功能未能确认；检查 *DAT_0006dfd8 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0006df14
// address: 0x6df14
// body: available
// range: 0x6df14-0x6dfc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006df14(void)

{
  int iVar1;
  byte bVar2;
  byte local_9;
  
  local_9 = 0;
  FUN_000581a0(0xb6,&local_9);
  iVar1 = FUN_0007c0dc();
  if (iVar1 == 2) {
    if ((*DAT_0006dfd8 & 4) == 0) {
      bVar2 = local_9 & 7;
    }
    else {
      bVar2 = 0;
    }
  }
  else {
    bVar2 = 0;
  }
  *DAT_0006dfcc = *DAT_0006dfcc & 0xf8 | bVar2;
  if (*DAT_0006dfd0 != bVar2) {
    *DAT_0006dfd0 = bVar2;
    FUN_00040c88(3,PTR_s_DATA_HANDLE_0006dfe4,PTR_s____Application_src_App_DASH_DASH_0006dfe0,0x314a
                 ,PTR_s_HoldMode__d_0006dfdc,bVar2);
  }
  iVar1 = FUN_0007c0dc();
  if (iVar1 == 2) {
    if ((((*DAT_0006dfcc & 7) == 1) && (iVar1 = *DAT_0006dfe8, iVar1 != 0)) &&
       (*DAT_0006dfd4 == '\0')) {
      *DAT_0006dfd4 = '\x01';
      FUN_00040c88(2,PTR_s_DATA_HANDLE_0006dfe4,PTR_s____Application_src_App_DASH_DASH_0006dfe0,
                   0x3151,PTR_s_VHCActvSts_1_but_speed__d__abnor_0006dfec,iVar1);
      FUN_000611b8(1,PTR_s_DASH_APP_0006dff8,PTR_s_C1200_0006dff4,PTR_s_speed__0_holdMod_1_0006dff0)
      ;
    }
  }
  else {
    *DAT_0006dfd4 = '\0';
  }
  return;
}

