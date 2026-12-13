// 功能：功能未能确认；可见将 param_4 写入 piVar3 偏移 0x62 处的操作。
// rea decompile_all
// name: FUN_ffffff8008484650
// address: 0xffffff8008484650
// body: available
// range: 0xffffff8008484650-0xffffff80084848b3 inclusive
// range: 0xffffff80084848b8-0xffffff80084848cb inclusive
// range: 0xffffff80084848d0-0xffffff8008484903 inclusive
// range: 0xffffff8008484908-0xffffff80084849db inclusive
// range: 0xffffff80084849e0-0xffffff8008484a03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008484650
              (undefined8 param_1,ulong param_2,long param_3,undefined8 param_4,int param_5,
              long *param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  uVar7 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  if (param_6 == (long *)0x0) {
    return -0x16;
  }
  *param_6 = 0;
  if (param_5 < 0) {
    piVar3 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24080c0,0x848);
    if (piVar3 == (int *)0x0) {
      return -0xc;
    }
  }
  else {
    piVar3 = (int *)FUN_ffffff8008150d68((long)param_5 + 0x848,0x24080c0);
    if (piVar3 == (int *)0x0) {
      return -0xc;
    }
    if (param_5 != 0) {
      *(int **)(piVar3 + 100) = piVar3 + 0x212;
    }
  }
  if (param_3 != 0) {
    FUN_ffffff8008278a58(piVar3 + 1,param_3,0x10);
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a669d0);
  if ((int)param_2 < 0) {
    uVar5 = FUN_ffffff80084842f0(param_2 & 0xffffffff,FUN_ffffff8008484280,param_4);
    uVar7 = uVar5 & 0xffffffff;
    if ((int)uVar5 < 0) {
      iVar2 = -0x13;
      uVar5 = FUN_ffffff80084842f0(uVar5,FUN_ffffff80084842a0,param_4);
      uVar7 = uVar5 & 0xffffffff;
      if ((int)uVar5 < 0) goto LAB_ffffff8008484934;
    }
  }
  iVar2 = (int)uVar7;
  if (iVar2 < _DAT_ffffff8008ad57ec) {
    iVar1 = iVar2 + 0x3f;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    if ((*(ulong *)(&DAT_ffffff8008ad5830 + (long)(iVar1 >> 6) * 8) >> (uVar7 & 0x3f) & 1) != 0) {
      iVar2 = -0x10;
LAB_ffffff8008484934:
      FUN_ffffff8008681908(&DAT_ffffff8008a669d0);
      FUN_ffffff8008371618
                (param_1,s_cannot_find_the_slot_for_index___ffffff80087dda28,uVar7,
                 _DAT_ffffff8008ad57ec + -1,iVar2);
      FUN_ffffff8008151e68(piVar3);
      return iVar2;
    }
  }
  else if (7 < iVar2) {
    iVar2 = -0x13;
    goto LAB_ffffff8008484934;
  }
  FUN_ffffff800826f480(uVar7,&DAT_ffffff8008ad5830);
  if (_DAT_ffffff8008ad57ec <= iVar2) {
    _DAT_ffffff8008ad57ec = iVar2 + 1;
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a669d0);
  *piVar3 = iVar2;
  *(int **)(piVar3 + 0x68) = piVar3 + 0x68;
  *(undefined8 *)(piVar3 + 0x62) = param_4;
  *(undefined8 *)(piVar3 + 0x14a) = param_1;
  *(int **)(piVar3 + 0x6a) = piVar3 + 0x68;
  FUN_ffffff8008073440(piVar3 + 0x11a,s__card_>controls_rwsem_ffffff80087dd978,0xffffff8008ad5838);
  piVar3[0x124] = 0;
  FUN_ffffff8008071340(piVar3 + 0x130,s__card_>user_ctl_lock_ffffff80087dd990,0xffffff8008ad5838);
  *(int **)(piVar3 + 0x128) = piVar3 + 0x128;
  *(int **)(piVar3 + 0x12a) = piVar3 + 0x128;
  *(int **)(piVar3 + 300) = piVar3 + 300;
  *(int **)(piVar3 + 0x12e) = piVar3 + 300;
  *(int **)(piVar3 + 0x140) = piVar3 + 0x140;
  *(undefined2 *)(piVar3 + 0x146) = 0;
  *(undefined2 *)((long)piVar3 + 0x51a) = 0;
  *(int **)(piVar3 + 0x142) = piVar3 + 0x140;
  FUN_ffffff8008071340(piVar3 + 0x202,s__card_>power_lock_ffffff80087dd9a8,0xffffff8008ad5838);
  FUN_ffffff800806d8e8(piVar3 + 0x20c,s__card_>power_sleep_ffffff80087dd9c0,0xffffff8008ad5838);
  FUN_ffffff8008370138(piVar3 + 0x14c);
  *(undefined8 *)(piVar3 + 0x14c) = param_1;
  uVar4 = _DAT_ffffff8008ad4fe0;
  *(code **)(piVar3 + 0x1f0) = FUN_ffffff80084845c0;
  *(undefined **)(piVar3 + 0x1f8) = &DAT_ffffff80086fd310;
  *(undefined8 *)(piVar3 + 0x1ec) = uVar4;
  *(int **)(piVar3 + 0x1ee) = piVar3 + 0x1f8;
  iVar2 = FUN_ffffff8008274488(piVar3 + 0x150,s_card_d_ffffff80087dd9d8,uVar7);
  if (-1 < iVar2) {
    uVar4 = FUN_ffffff8008371378(*(undefined8 *)(piVar3 + 0x14a));
    lVar6 = *(long *)(piVar3 + 0x160);
    if (lVar6 == 0) {
      lVar6 = *(long *)(piVar3 + 0x150);
    }
    FUN_ffffff800827cb48(piVar3 + 0x25,0x20,s_DEVICE___s__s_ffffff80087b85b0 + 8,uVar4,lVar6);
    iVar2 = FUN_ffffff800848a3b8(piVar3);
    if (iVar2 < 0) {
      FUN_ffffff8008371618(param_1,s_unable_to_register_control_minor_ffffff80087dd9e0);
    }
    else {
      iVar2 = FUN_ffffff800848bac8(piVar3);
      if (-1 < iVar2) {
        *param_6 = (long)piVar3;
        return 0;
      }
      FUN_ffffff8008371618(param_1,s_unable_to_create_card_info_ffffff80087dda08);
      FUN_ffffff800848a978(piVar3);
    }
  }
  FUN_ffffff80083704c8(piVar3 + 0x14c);
  return iVar2;
}

