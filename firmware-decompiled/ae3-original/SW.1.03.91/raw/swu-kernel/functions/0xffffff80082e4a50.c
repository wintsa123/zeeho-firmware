// 功能：功能未能确认；通过 param_1 + 0x78 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80082e4a50
// address: 0xffffff80082e4a50
// body: available
// range: 0xffffff80082e4a50-0xffffff80082e4c9b inclusive
// range: 0xffffff80082e4ca0-0xffffff80082e4ccb inclusive
// range: 0xffffff80082e4cd0-0xffffff80082e4ceb inclusive
// range: 0xffffff80082e4cf0-0xffffff80082e4cfb inclusive
// range: 0xffffff80082e4d00-0xffffff80082e4ebb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80082e4a50(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int local_178;
  int iStack_174;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined8 local_10c;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int iStack_84;
  int local_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulong local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_178 = 0;
  iStack_174 = 0;
  if ((param_1 == 0) || (iVar1 = (**(code **)(param_1 + 0x78))(param_1), iVar1 == 0)) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_rtwb_config_ffffff80086ce5a0,0x310);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ae548);
    lVar2 = 0;
  }
  else {
    lVar3 = *(long *)(param_1 + 0x30);
    if ((lVar3 == 0) || (*(int *)(lVar3 + 0x3c) != 0x40)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_rtwb_config_ffffff80086ce5a0,0x315);
      FUN_ffffff80080fcfec(&DAT_ffffff80087af0a8);
      lVar2 = 0;
    }
    else if (*(long *)(lVar3 + 0xd0) == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_rtwb_config_ffffff80086ce5a0,0x31b);
      FUN_ffffff80080fcfec(&DAT_ffffff80087af0e0);
      lVar2 = 0;
    }
    else {
      *(undefined4 *)(*(long *)(lVar3 + 0xd0) + 0x70) = 0;
      local_170 = *param_2;
      uStack_168 = param_2[1];
      uStack_134 = 0;
      local_130 = 0;
      uStack_128 = 0;
      uStack_15c = (undefined4)*(undefined8 *)((long)param_2 + 0x14);
      uStack_158 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0x14) >> 0x20);
      uStack_154 = (undefined4)*(undefined8 *)((long)param_2 + 0x1c);
      uStack_150 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0x1c) >> 0x20);
      local_118 = *(undefined4 *)((long)param_2 + 0x3c);
      local_160 = *(undefined4 *)(param_2 + 2);
      local_14c = (undefined4)*(undefined8 *)((long)param_2 + 0x24);
      uStack_148 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0x24) >> 0x20);
      uStack_144 = (undefined4)*(undefined8 *)((long)param_2 + 0x2c);
      local_140 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0x2c) >> 0x20);
      uStack_13c = (undefined4)*(undefined8 *)((long)param_2 + 0x34);
      uStack_138 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0x34) >> 0x20);
      lVar2 = FUN_ffffff80082d8748(local_118);
      if (lVar2 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_rtwb_config_ffffff80086ce5a0,0x32e);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ae6d8);
        lVar2 = 0;
      }
      else {
        uStack_f4 = 0;
        local_d8 = 0;
        local_f0 = 0;
        uStack_e8 = 0;
        local_d0 = 0;
        local_c8 = 0;
        local_c0 = 0;
        uStack_b8 = 0;
        local_b0 = 0;
        local_110 = local_160;
        local_10c = CONCAT44(uStack_158,uStack_15c);
        local_e0 = *(undefined8 *)(lVar2 + 0x30);
        uStack_104 = uStack_154;
        local_100 = uStack_150;
        uStack_fc = local_14c;
        uStack_f8 = uStack_148;
        FUN_ffffff80082d8178(&local_110,1);
        local_120 = local_c8;
        local_98 = 0;
        local_90 = 0;
        local_58 = CONCAT44(uStack_15c,local_160);
        local_50 = CONCAT44(uStack_154,uStack_158);
        uStack_7c = 0;
        local_a8 = 0;
        uStack_a0 = 0;
        local_48 = CONCAT44(local_14c,uStack_150);
        local_40 = CONCAT44(uStack_144,uStack_148);
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        local_60 = 0;
        local_130 = local_d8;
        uStack_128 = local_d0;
        local_38 = CONCAT44(uStack_13c,local_140);
        uStack_30 = CONCAT44(uStack_134,uStack_138);
        local_10 = CONCAT44(uStack_114,local_118);
        local_28 = local_d8;
        uStack_20 = local_d0;
        local_18 = local_c8;
        local_8 = (ulong)*(uint *)(param_1 + 0x20);
        local_8c = (undefined4)local_170;
        local_88 = (undefined4)((ulong)local_170 >> 0x20);
        iStack_84 = (int)uStack_168;
        local_80 = (int)((ulong)uStack_168 >> 0x20);
        if ((*(code **)(lVar3 + 400) == (code *)0x0) ||
           (iVar1 = (**(code **)(lVar3 + 400))(lVar3), iVar1 == 0)) {
          local_a8 = local_a8 & 0xffffffff00000000;
        }
        else if (iVar1 == 1) {
          local_a8 = CONCAT44(local_a8._4_4_,0x46);
        }
        else if (iVar1 == 2) {
          local_a8 = CONCAT44(local_a8._4_4_,0x47);
        }
        else {
          local_a8 = CONCAT44(local_a8._4_4_,0x48);
        }
        if (*(code **)(lVar3 + 0x130) != (code *)0x0) {
          (**(code **)(lVar3 + 0x130))(lVar3,&local_178,&iStack_174);
        }
        local_a8._4_4_ = local_178;
        uStack_a0._0_4_ = iStack_174;
        uStack_a0._4_4_ = local_178;
        local_98._0_4_ = iStack_174;
        local_98._4_4_ = local_178;
        local_90 = iStack_174;
        if ((iStack_84 == 0) || (local_80 == 0)) {
          iStack_84 = local_178;
          local_80 = iStack_174;
        }
        iVar1 = FUN_ffffff80082ca668();
        if (iVar1 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_rtwb_config_ffffff80086ce5a0,0x370);
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087ae5e8,local_8 & 0xffffffff,local_8._4_4_,(undefined4)local_a8,
                     local_60 & 0xffffffff,local_8c,local_88,iStack_84,local_80,local_a8._4_4_,
                     (int)uStack_a0,uStack_a0._4_4_,(int)local_98,local_98._4_4_,local_90,local_78,
                     uStack_70,local_68,(undefined4)local_58,(undefined4)local_10,local_40._4_4_,
                     (undefined4)local_38,local_38._4_4_,(undefined4)uStack_30,local_58._4_4_,
                     (undefined4)local_50,local_50._4_4_,(undefined4)local_48,local_48._4_4_,
                     (undefined4)local_40,local_28,uStack_20,local_18);
        }
        iVar1 = FUN_ffffff80082cbaf0(*(undefined4 *)(param_1 + 0x20));
        if (iVar1 != 0) {
          FUN_ffffff80082f19a8(*(undefined4 *)(param_1 + 0x20),0);
          FUN_ffffff80082f1978(*(undefined4 *)(param_1 + 0x20),0);
        }
        FUN_ffffff80082f18c0(*(undefined4 *)(param_1 + 0x20),&local_a8);
        iVar1 = FUN_ffffff80082cbaf0(*(undefined4 *)(param_1 + 0x20));
        if (iVar1 != 0) {
          FUN_ffffff80082f1978(*(undefined4 *)(param_1 + 0x20),1);
          return lVar2;
        }
        FUN_ffffff80082f18f0(*(undefined4 *)(param_1 + 0x20));
      }
    }
  }
  return lVar2;
}

