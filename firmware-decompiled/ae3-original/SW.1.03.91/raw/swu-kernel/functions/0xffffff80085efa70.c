// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x608 处的操作。
// rea decompile_all
// name: FUN_ffffff80085efa70
// address: 0xffffff80085efa70
// body: available
// range: 0xffffff80085efa70-0xffffff80085efcab inclusive
// range: 0xffffff80085efcb0-0xffffff80085efd73 inclusive
// range: 0xffffff80085efd78-0xffffff80085efe8b inclusive
// range: 0xffffff80085efe90-0xffffff80085eff73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085efa70(long param_1)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(param_1 + 0xa38);
  if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 9 & 1) != 0) {
    iVar3 = -0x13;
    goto LAB_ffffff80085efbdc;
  }
  if (((*(ulong *)(param_1 + 0xf08) & 1) == 0) &&
     (((uint)*(undefined8 *)(param_1 + 0xf08) >> 1 & 1) == 0)) {
    if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 3 & 1) != 0) {
      iVar3 = -0x84;
      goto LAB_ffffff80085efbdc;
    }
    if ((((uint)*(undefined8 *)(param_1 + 0xf08) >> 0xb & 1) == 0) &&
       (*(char *)(param_1 + 0x4b) == '\0')) {
      local_18 = 0;
      local_17 = 0;
      local_16 = 0;
      local_15 = 0;
      local_14 = 0;
      local_13 = 0;
      iVar3 = FUN_ffffff8008270110(param_1 + 0x4c,&local_18,6);
      if (iVar3 == 0) {
        local_10 = 0;
        local_f = 0;
        local_e = 0;
        local_d = 0;
        local_c = 0;
        local_b = 0;
        iVar3 = FUN_ffffff8008270110(param_1 + 100,&local_10,6);
        if (iVar3 == 0) {
          iVar3 = -99;
          goto LAB_ffffff80085efbdc;
        }
      }
    }
  }
  if ((*(ulong *)(param_1 + 0x40) & 1) != 0) {
    iVar3 = -0x72;
    goto LAB_ffffff80085efbdc;
  }
  iVar3 = (**(code **)(param_1 + 0x1050))(param_1);
  if (iVar3 != 0) {
    iVar3 = -5;
    goto LAB_ffffff80085efbdc;
  }
  lVar1 = param_1 + 0x40;
  FUN_ffffff800826f480(2,lVar1);
  FUN_ffffff800860f6a8(param_1,7);
  *(undefined4 *)(param_1 + 0x608) = 1;
  FUN_ffffff800826f480(1,lVar1);
  if ((*(ulong *)(param_1 + 0xf08) & 1) == 0) {
LAB_ffffff80085efb10:
    iVar3 = 0;
  }
  else {
    FUN_ffffff800860f6a8(param_1,9);
    if (*(code **)(param_1 + 0x1068) == (code *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(param_1 + 0x1068))(param_1);
    }
    if ((((uint)*(undefined8 *)(param_1 + 0x600) >> 6 & 1) != 0) ||
       (((uint)*(undefined8 *)(param_1 + 0x600) >> 7 & 1) != 0)) {
      FUN_ffffff800826f480(10,param_1 + 0xf08);
    }
    if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 10 & 1) != 0) {
      if (((uint)*(undefined8 *)(param_1 + 0x600) >> 1 & 1) != 0) goto LAB_ffffff80085efb10;
      iVar3 = FUN_ffffff8008623cd0(param_1,FUN_ffffff80085ef2d0,0,0x9c4,0);
      if (-1 < iVar3) {
        if ((*(ulong *)(param_1 + 0xf08) & 1) == 0) goto LAB_ffffff80085efb10;
        iVar3 = 0;
        FUN_ffffff80085ef680(param_1);
      }
    }
  }
  if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 1 & 1) == 0) {
LAB_ffffff80085efc10:
    if (iVar3 != 0) goto LAB_ffffff80085efb50;
    if ((((uint)*(undefined8 *)(param_1 + 0xf08) >> 10 & 1) == 0) &&
       (((uint)*(undefined8 *)(param_1 + 0xf08) >> 0xb & 1) == 0)) {
      iVar3 = FUN_ffffff8008623cd0(param_1,FUN_ffffff80085eff78,0,0x9c4,0);
      if (iVar3 < 0) goto LAB_ffffff80085efb50;
      if ((*(ulong *)(param_1 + 0xf08) & 1) != 0) {
        FUN_ffffff80085ef680(param_1);
      }
      iVar3 = FUN_ffffff8008623cd0(param_1,FUN_ffffff80085ef3b8,0,0x9c4,0);
      if (iVar3 < 0) goto LAB_ffffff80085efb50;
      if (*(char *)(param_1 + 0x4b) == '\0') {
        iVar3 = FUN_ffffff8008623cd0(param_1,FUN_ffffff80085eedb8,0,0x9c4,0);
        if (iVar3 < 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087ec3f8,s___hci_init_ffffff800870ccb8,0x32e,iVar3);
        }
        iVar3 = FUN_ffffff8008623cd0(param_1,FUN_ffffff80085eead8,0,0x9c4,0);
        if (iVar3 < 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087ec418,s___hci_init_ffffff800870ccb8,0x333,iVar3);
        }
        if (((*(ulong *)(param_1 + 0xf08) & 1) != 0) ||
           (((uint)*(undefined8 *)(param_1 + 0xf08) >> 1 & 1) != 0)) {
          FUN_ffffff800862dd50(param_1);
          bVar2 = *(byte *)(param_1 + 0x26a);
          if ((bVar2 >> 5 & 1) == 0) {
            FUN_ffffff800862df88(param_1);
            bVar2 = *(byte *)(param_1 + 0x26a);
          }
          if ((bVar2 >> 6 & 1) != 0) {
            FUN_ffffff800862e0e0(param_1);
          }
        }
      }
      if (*(code **)(param_1 + 0x1090) == (code *)0x0) goto LAB_ffffff80085efd38;
      iVar3 = (**(code **)(param_1 + 0x1090))(param_1);
      if ((((uint)*(undefined8 *)(param_1 + 0x600) >> 10 & 1) != 0) &&
         ((*(ulong *)(param_1 + 0xf08) >> 0x23 & 1) != 0)) goto LAB_ffffff80085efca0;
      goto LAB_ffffff80085efd60;
    }
LAB_ffffff80085efd38:
    if ((((uint)*(undefined8 *)(param_1 + 0x600) >> 10 & 1) != 0) &&
       (((*(ulong *)(param_1 + 0xf08) >> 0x23 & 1) != 0 &&
        (pcVar4 = *(code **)(param_1 + 0x1098), pcVar4 != (code *)0x0)))) goto LAB_ffffff80085efd50;
    FUN_ffffff800826f450(1,lVar1);
LAB_ffffff80085efd84:
    iVar3 = 0;
    FUN_ffffff8008370450(param_1 + 0xc50);
    FUN_ffffff800826f480(0x14,param_1 + 0xf08);
    FUN_ffffff800826f480(0,lVar1);
    FUN_ffffff800860f6a8(param_1,3);
    if (((((*(ulong *)(param_1 + 0xf08) & 1) == 0) &&
         (((uint)*(undefined8 *)(param_1 + 0xf08) >> 1 & 1) == 0)) &&
        (((uint)*(undefined8 *)(param_1 + 0xf08) >> 10 & 1) == 0)) &&
       (((((uint)*(undefined8 *)(param_1 + 0xf08) >> 0xb & 1) == 0 &&
         (((uint)*(undefined8 *)(param_1 + 0xf08) >> 4 & 1) != 0)) &&
        (*(char *)(param_1 + 0x4b) == '\0')))) {
      iVar3 = FUN_ffffff8008626df0(param_1);
      FUN_ffffff800860adc0(param_1,iVar3);
    }
  }
  else {
    local_8 = 0;
    local_7 = 0;
    local_6 = 0;
    local_5 = 0;
    local_4 = 0;
    local_3 = 0;
    iVar3 = FUN_ffffff8008270110(param_1 + 0x58,&local_8,6);
    if ((iVar3 != 0) && (*(code **)(param_1 + 0x10a0) != (code *)0x0)) {
      iVar3 = (**(code **)(param_1 + 0x10a0))(param_1,param_1 + 0x58);
      goto LAB_ffffff80085efc10;
    }
    iVar3 = -99;
LAB_ffffff80085efb50:
    if ((((uint)*(undefined8 *)(param_1 + 0x600) >> 10 & 1) == 0) ||
       ((*(ulong *)(param_1 + 0xf08) >> 0x23 & 1) == 0)) {
      FUN_ffffff800826f450(1,lVar1);
    }
    else {
LAB_ffffff80085efca0:
      pcVar4 = *(code **)(param_1 + 0x1098);
      if (pcVar4 != (code *)0x0) {
LAB_ffffff80085efd50:
        iVar3 = (*pcVar4)(param_1,1);
      }
LAB_ffffff80085efd60:
      FUN_ffffff800826f450(1,lVar1);
      if (iVar3 == 0) goto LAB_ffffff80085efd84;
    }
    FUN_ffffff800803b7a0(param_1 + 0x868);
    FUN_ffffff800803b7a0(param_1 + 0x848);
    FUN_ffffff800803b7a0(param_1 + 0x828);
    FUN_ffffff80084c9e50(param_1 + 0xa18);
    FUN_ffffff80084c9e50(param_1 + 0x9e8);
    if (*(code **)(param_1 + 0x1060) != (code *)0x0) {
      (**(code **)(param_1 + 0x1060))(param_1);
    }
    if (*(long *)(param_1 + 0xa30) != 0) {
      FUN_ffffff80084c9b70();
      *(undefined8 *)(param_1 + 0xa30) = 0;
    }
    FUN_ffffff800826f450(2,lVar1);
    FUN_ffffff800860f6a8(param_1,8);
    (**(code **)(param_1 + 0x1058))(param_1);
    *(ulong *)(param_1 + 0x40) = *(ulong *)(param_1 + 0x40) & 0x100;
  }
LAB_ffffff80085efbdc:
  FUN_ffffff8008681908(param_1 + 0xa38);
  return iVar3;
}

