// 功能：功能未能确认；检查条件 param_1[8] == 0。
// rea decompile_all
// name: FUN_0102c1a4
// address: 0x102c1a4
// body: available
// range: 0x102c1a4-0x102c355 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0102c1a4(int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined1 auStack_3c [12];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  local_84 = *DAT_0102c358;
  uStack_80 = DAT_0102c358[1];
  uStack_7c = DAT_0102c358[2];
  local_78 = DAT_0102c358[3];
  uStack_74 = DAT_0102c358[4];
  uStack_70 = DAT_0102c358[5];
  local_6c = DAT_0102c358[6];
  uStack_68 = DAT_0102c358[7];
  uStack_64 = DAT_0102c358[8];
  if ((((((((*param_1 == 0 && param_1[1] == 0) && param_1[2] == 0) && param_1[3] == 0) &&
         param_1[4] == 0) && param_1[5] == 0) && param_1[6] == 0) && param_1[7] == 0) &&
     (((((((param_1[9] == 0 && param_1[10] == 0) && param_1[0xb] == 0) && param_1[0xc] == 0) &&
        param_1[0xd] == 0) && param_1[0xe] == 0) && param_1[0xf] == 0) && param_1[0x10] == 0)) {
    bVar2 = false;
  }
  else if (param_1[8] == 0) {
    bVar2 = false;
    if (param_1[7] == -1) {
      if (param_1[6] != 0) {
        return false;
      }
      if (param_1[5] != 0) {
        return false;
      }
      if (param_1[4] != 0) {
        return false;
      }
      if (param_1[3] != 0) {
        return false;
      }
    }
    if (param_1[0x11] == 0) {
      if (param_1[0x10] == -1) {
        if (param_1[0xf] != 0) {
          return false;
        }
        if (param_1[0xe] != 0) {
          return false;
        }
        if (param_1[0xd] != 0) {
          return false;
        }
        if (param_1[0xc] != 0) {
          return false;
        }
      }
      FUN_0102a9f0(auStack_3c,param_1,param_1);
      FUN_0102a9f0(auStack_3c,auStack_3c,param_1);
      FUN_0102a67a(auStack_60,param_1);
      if ((local_40 != 0) ||
         ((local_44 == -1 &&
          ((((local_48 != 0 || (local_4c != 0)) || (local_50 != 0)) || (local_54 != 0)))))) {
        FUN_0102a914(auStack_60,auStack_60,DAT_0102c35c);
      }
      FUN_0102a7c2(auStack_60,param_1);
      if ((local_40 != 0) ||
         ((local_44 == -1 &&
          (((local_48 != 0 || (local_4c != 0)) || ((local_50 != 0 || (local_54 != 0)))))))) {
        FUN_0102a914(auStack_60,auStack_60,DAT_0102c35c);
      }
      iVar1 = FUN_0102a72c(auStack_3c,auStack_60);
      if (iVar1 == 0) {
        FUN_0102a880(auStack_3c);
      }
      FUN_0102a914(auStack_3c,auStack_3c,auStack_60);
      FUN_0102a7c2(auStack_3c,&local_84);
      if ((local_1c != 0) ||
         ((local_20 == -1 &&
          (((local_24 != 0 || (local_28 != 0)) || ((local_2c != 0 || (local_30 != 0)))))))) {
        FUN_0102a914(auStack_3c,auStack_3c,DAT_0102c35c);
      }
      FUN_0102a9f0(auStack_60,param_1 + 9,param_1 + 9);
      iVar1 = FUN_0102a72c(auStack_60,auStack_3c);
      bVar2 = iVar1 == -1;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

