// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082c7e00
// address: 0xffffff80082c7e00
// body: available
// range: 0xffffff80082c7e00-0xffffff80082c7f03 inclusive
// range: 0xffffff80082c7f08-0xffffff80082c7f23 inclusive
// range: 0xffffff80082c7f28-0xffffff80082c7fdb inclusive
// range: 0xffffff80082c7fe0-0xffffff80082c80b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80082c7e00(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_58 [32];
  undefined2 local_38;
  undefined2 uStack_36;
  undefined2 local_34;
  undefined6 uStack_32;
  undefined8 uStack_2c;
  undefined8 local_24;
  undefined8 uStack_1c;
  undefined8 local_14;
  undefined4 local_c;
  undefined2 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  local_14 = 0;
  local_c = 0;
  local_34 = 0;
  uStack_32 = 0;
  uStack_2c = 0;
  local_24 = 0;
  uStack_1c = 0;
  local_38 = (undefined2)DAT_ffffff80086cba70;
  uStack_36 = (undefined2)((uint)DAT_ffffff80086cba70 >> 0x10);
  if (param_1 == 0) {
    uVar8 = 0;
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_sys_gpio_request_ffffff80086cbaa8,0x105);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ac800,s_disp_sys_gpio_request_ffffff80086cbaa8);
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x38);
    iVar7 = *(int *)(param_1 + 0x28);
    iVar4 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x30);
    iVar5 = *(int *)(param_1 + 0x34);
    iVar6 = FUN_ffffff80082ae748(uVar8,0);
    if (iVar6 == 0) {
      iVar6 = FUN_ffffff80082ca668();
      if (iVar6 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_sys_gpio_request_ffffff80086cbaa8,0x118);
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087ac850,s_disp_sys_gpio_request_ffffff80086cbaa8,param_1,
                   *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x28),
                   *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                   *(undefined4 *)(param_1 + 0x34),0);
      }
      if (uVar8 < 0x400) {
        uVar1 = iVar7 << 8 | 0x12;
        FUN_ffffff800827cc18
                  (auStack_58,s_P_c_d_ffffff80087ac888,((int)uVar8 >> 5) + 0x41,uVar8 & 0x1f);
        iVar7 = FUN_ffffff80082a24c8(&local_38,auStack_58,uVar1);
        if (iVar7 == -0x16) {
          local_38 = (undefined2)DAT_ffffff80087ac890;
          uStack_36 = DAT_ffffff80087ac890._2_2_;
          local_34 = uRamffffff80087ac894;
          FUN_ffffff80082a24c8(&local_38,auStack_58,uVar1);
        }
        if (iVar4 != -1) {
          FUN_ffffff80082a24c8(&local_38,auStack_58,iVar4 << 8 | 0x14);
        }
        if (iVar3 != -1) {
          FUN_ffffff80082a24c8(&local_38,auStack_58,iVar3 << 8 | 0x15);
        }
        if (iVar5 != -1) {
          FUN_ffffff80082a24c8(&local_38,auStack_58,iVar5 << 8 | 0x13);
          return uVar8;
        }
      }
      else {
        if ((int)uVar8 < 0x400) {
          uVar1 = uVar8 & 0x1f;
          if (-1 < (int)-uVar8) {
            uVar1 = -(-uVar8 & 0x1f);
          }
          uVar2 = uVar8 + 0x1f;
          if (-1 < (int)uVar8) {
            uVar2 = uVar8;
          }
          FUN_ffffff800827cc18(auStack_58,s_P_c_d_ffffff80087ac888,((int)uVar2 >> 5) + 0x41,uVar1);
        }
        else {
          FUN_ffffff800827cc18(auStack_58,s_GPIO_d_ffffff80087ac898,uVar8 - 0x400);
        }
        if (iVar5 != -1) {
          FUN_ffffff80082a24c8(s_axp_pinctrl_ffffff80087ac8a0,auStack_58,iVar5 << 8 | 0x13);
        }
      }
    }
    else {
      uVar8 = 0;
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_sys_gpio_request_ffffff80086cbaa8,0x111);
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087ac820,s_disp_sys_gpio_request_ffffff80086cbaa8,param_1,
                 *(undefined4 *)(param_1 + 0x38),iVar6);
    }
  }
  return uVar8;
}

