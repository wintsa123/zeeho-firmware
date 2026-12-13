// 功能：功能未能确认；可见将 5 写入 lVar10 偏移 7 处的操作。
// rea decompile_all
// name: FUN_ffffff80083df630
// address: 0xffffff80083df630
// body: available
// range: 0xffffff80083df630-0xffffff80083df873 inclusive
// range: 0xffffff80083df878-0xffffff80083df8cb inclusive
// range: 0xffffff80083df8d0-0xffffff80083df8eb inclusive
// range: 0xffffff80083df8f0-0xffffff80083df91b inclusive
// range: 0xffffff80083df920-0xffffff80083df963 inclusive
// range: 0xffffff80083df968-0xffffff80083df98f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80083df630
              (long param_1,long param_2,uint param_3,undefined8 param_4,uint param_5,uint param_6)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  int iVar14;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_2 + 800);
  if (*(int *)(param_1 + 0x123c) != 0) {
    return -0x1e;
  }
  iVar8 = *(int *)(param_1 + 0x1234);
  if (param_6 - 1 == param_3) {
    plVar9 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408040,0x10);
    uVar5 = -iVar8 & iVar8 + -1 + param_5;
  }
  else {
    if ((iVar8 - 1U & param_5) != 0) {
      lVar10 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c5620,s_ubi_eba_write_leb_st_ffffff80086f44c0,0x45e,
                 *(undefined4 *)(lVar10 + 0x408));
      FUN_ffffff8008271810();
    }
    plVar9 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408040,0x10);
    uVar5 = param_5;
  }
  if (plVar9 == (long *)0x0) {
    return -0xc;
  }
  lVar10 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x124c),0x2400040);
  if (lVar10 == 0) {
    FUN_ffffff8008151e68(plVar9);
    return -0xc;
  }
  FUN_ffffff8008270600(lVar10,0,(long)*(int *)(param_1 + 0x124c));
  plVar9[1] = lVar10;
  lVar10 = lVar10 + *(int *)(param_1 + 0x1258);
  *plVar9 = lVar10;
  uVar11 = FUN_ffffff80083de008(param_1,uVar2,param_3);
  if (uVar11 < 0xfffffffffffff001) {
    FUN_ffffff8008681dc8(uVar11 + 0x28);
  }
  else {
    iVar8 = (int)uVar11;
    if (iVar8 != 0) goto LAB_ffffff80083df844;
  }
  lVar1 = param_1 + 0x7a8;
  FUN_ffffff8008683b40(lVar1);
  uVar13 = *(ulong *)(param_1 + 0x7a0);
  uVar11 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
  uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
  *(ulong *)(param_1 + 0x7a0) = uVar13 + 1;
  FUN_ffffff8008683fb8(lVar1);
  *(ulong *)(lVar10 + 0x28) = uVar11 >> 0x20 | uVar11 << 0x20;
  uVar6 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  *(uint *)(lVar10 + 8) = uVar6 >> 0x10 | uVar6 << 0x10;
  uVar6 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
  *(uint *)(lVar10 + 0xc) = uVar6 >> 0x10 | uVar6 << 0x10;
  if (uVar2 == 0x7fffefff) {
    *(undefined1 *)(lVar10 + 7) = 5;
    uVar6 = *(uint *)(param_2 + 0x35c);
  }
  else {
    *(undefined1 *)(lVar10 + 7) = 0;
    uVar6 = *(uint *)(param_2 + 0x35c);
  }
  uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
  *(uint *)(lVar10 + 0x1c) = uVar6 >> 0x10 | uVar6 << 0x10;
  uVar6 = (param_5 & 0xff00ff00) >> 8 | (param_5 & 0xff00ff) << 8;
  uVar7 = FUN_ffffff800828b688(0xffffffff,param_4,(long)(int)param_5);
  uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  uVar3 = (param_6 & 0xff00ff00) >> 8 | (param_6 & 0xff00ff) << 8;
  *(uint *)(lVar10 + 0x20) = uVar7 >> 0x10 | uVar7 << 0x10;
  *(uint *)(lVar10 + 0x14) = uVar6 >> 0x10 | uVar6 << 0x10;
  *(uint *)(lVar10 + 0x18) = uVar3 >> 0x10 | uVar3 << 0x10;
  plVar12 = *(long **)(param_2 + 0x408);
  *(undefined1 *)(lVar10 + 5) = 2;
  if (-1 < *(int *)(*plVar12 + (long)(int)param_3 * 4)) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_eba_write_leb_st_ffffff80086f44c0,0x476,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  iVar14 = 4;
  do {
    iVar8 = FUN_ffffff80083de3d0(param_2,param_3,plVar9,param_4,0,uVar5);
    if (iVar8 != -5) {
      if (iVar8 == 0) goto LAB_ffffff80083df834;
      break;
    }
    if ((*(byte *)(param_1 + 0x125c) & 1) == 0) break;
    FUN_ffffff8008683b40(lVar1);
    uVar13 = *(ulong *)(param_1 + 0x7a0);
    uVar11 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    *(ulong *)(param_1 + 0x7a0) = uVar13 + 1;
    FUN_ffffff8008683fb8(lVar1);
    *(ulong *)(lVar10 + 0x28) = uVar11 >> 0x20 | uVar11 << 0x20;
    FUN_ffffff80083e7ad0(param_1,s_try_another_PEB_ffffff80087c69b8);
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  if (*(int *)(param_1 + 0x123c) == 0) {
    *(undefined4 *)(param_1 + 0x123c) = 1;
    FUN_ffffff80083e7bb8(param_1,s_switch_to_read_only_mode_ffffff80087c68d8);
    FUN_ffffff8008271810();
  }
LAB_ffffff80083df834:
  FUN_ffffff80083de1e0(param_1,uVar2,param_3);
LAB_ffffff80083df844:
  FUN_ffffff8008151e68(plVar9[1]);
  FUN_ffffff8008151e68(plVar9);
  return iVar8;
}

