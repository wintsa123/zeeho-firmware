// 功能：功能未能确认；可见将 1 写入 lVar13 偏移 6 处的操作。
// rea decompile_all
// name: FUN_ffffff80083dfc98
// address: 0xffffff80083dfc98
// body: available
// range: 0xffffff80083dfc98-0xffffff80083dfdc3 inclusive
// range: 0xffffff80083dfdc8-0xffffff80083dfe93 inclusive
// range: 0xffffff80083dfe98-0xffffff80083dfea3 inclusive
// range: 0xffffff80083dfea8-0xffffff80083dfedb inclusive
// range: 0xffffff80083dfee0-0xffffff80083dffbb inclusive
// range: 0xffffff80083dffc0-0xffffff80083e0167 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083dfc98(long param_1,int param_2,undefined4 param_3,long *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  lVar13 = *param_4;
  if (*(long *)(param_1 + 0x1008) == 0) {
    lVar11 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_eba_copy_leb_ffffff80086f44d8,0x516,
               *(undefined4 *)(lVar11 + 0x408));
    FUN_ffffff8008271810();
  }
  uVar2 = (*(uint *)(lVar13 + 8) & 0xff00ff00) >> 8 | (*(uint *)(lVar13 + 8) & 0xff00ff) << 8;
  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
  uVar3 = (*(uint *)(lVar13 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(lVar13 + 0xc) & 0xff00ff) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  if (*(char *)(lVar13 + 5) == '\x02') {
    uVar12 = (*(uint *)(lVar13 + 0x14) & 0xff00ff00) >> 8 |
             (*(uint *)(lVar13 + 0x14) & 0xff00ff) << 8;
    uVar7 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar12 = -*(int *)(param_1 + 0x1234) & *(int *)(param_1 + 0x1234) + -1 + uVar7;
  }
  else {
    uVar12 = (*(uint *)(lVar13 + 0x1c) & 0xff00ff00) >> 8 |
             (*(uint *)(lVar13 + 0x1c) & 0xff00ff) << 8;
    uVar7 = *(int *)(param_1 + 0x1240) - (uVar12 >> 0x10 | uVar12 << 0x10);
    uVar12 = uVar7;
  }
  uVar6 = uVar2;
  if (0x7fffeffe < (int)uVar2) {
    uVar6 = uVar2 + 0x80001001 + *(int *)(param_1 + 0x75c);
  }
  FUN_ffffff8008683b40(param_1 + 0x738);
  lVar11 = *(long *)(param_1 + (long)(int)uVar6 * 8 + 0x330);
  FUN_ffffff8008683fb8(param_1 + 0x738);
  if (lVar11 == 0) {
    return 1;
  }
  uVar8 = FUN_ffffff80083de008(param_1,uVar2,uVar3);
  if (uVar8 < 0xfffffffffffff001) {
    iVar4 = FUN_ffffff80080719a8(uVar8 + 0x28);
    if (iVar4 == 0) {
      FUN_ffffff8008683b40(param_1 + 0x7a8);
      iVar4 = *(int *)(uVar8 + 0x20) + -1;
      *(int *)(uVar8 + 0x20) = iVar4;
      if (iVar4 < 0) {
        lVar13 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c5620,s_leb_write_trylock_ffffff80086f44f0,0x19a,
                   *(undefined4 *)(lVar13 + 0x408));
        FUN_ffffff8008271810();
        iVar4 = *(int *)(uVar8 + 0x20);
      }
      if (iVar4 == 0) {
        FUN_ffffff8008277638(uVar8,param_1 + 0x7b0);
        FUN_ffffff8008151e68(uVar8);
      }
      FUN_ffffff8008683fb8(param_1 + 0x7a8);
      return 6;
    }
  }
  else if ((int)uVar8 != 0) {
    return 6;
  }
  lVar10 = (long)(int)uVar3;
  iVar4 = 1;
  iVar1 = *(int *)(**(long **)(lVar11 + 0x408) + lVar10 * 4);
  if (iVar1 != param_2) goto LAB_ffffff80083dfd94;
  FUN_ffffff8008681820();
  iVar5 = FUN_ffffff80083e0db8
                    (param_1,*(undefined8 *)(param_1 + 0x1270),param_2,
                     *(undefined4 *)(param_1 + 0x1244),uVar12);
  if (iVar5 == 0 || iVar5 == 5) {
    if (*(char *)(lVar13 + 5) == '\x01') {
      uVar7 = FUN_ffffff80083e7898(param_1,*(undefined8 *)(param_1 + 0x1270),uVar7);
      uVar6 = FUN_ffffff800828b688(0xffffffff,*(undefined8 *)(param_1 + 0x1270));
      uVar12 = uVar7;
      if (0 < (int)uVar7) {
        *(undefined1 *)(lVar13 + 6) = 1;
        goto LAB_ffffff80083dffe4;
      }
    }
    else {
      uVar6 = FUN_ffffff800828b688(0xffffffff,*(undefined8 *)(param_1 + 0x1270),(long)(int)uVar7);
      if (0 < (int)uVar7) {
        *(undefined1 *)(lVar13 + 6) = 1;
LAB_ffffff80083dffe4:
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        *(uint *)(lVar13 + 0x20) = uVar6 >> 0x10 | uVar6 << 0x10;
        uVar6 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
        *(uint *)(lVar13 + 0x14) = uVar6 >> 0x10 | uVar6 << 0x10;
      }
    }
    FUN_ffffff8008683b40(param_1 + 0x7a8);
    uVar9 = *(ulong *)(param_1 + 0x7a0);
    uVar8 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
    uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
    *(ulong *)(param_1 + 0x7a0) = uVar9 + 1;
    FUN_ffffff8008683fb8(param_1 + 0x7a8);
    *(ulong *)(lVar13 + 0x28) = uVar8 >> 0x20 | uVar8 << 0x20;
    iVar4 = FUN_ffffff80083e2268(param_1,param_3,param_4);
    if (iVar4 == 0) {
      iVar4 = FUN_ffffff80083e1528(param_1,param_3,param_4,1);
      if (iVar4 == 0) {
        if (((int)uVar7 < 1) ||
           (iVar5 = FUN_ffffff80083e1ab0
                              (param_1,*(undefined8 *)(param_1 + 0x1270),param_3,
                               *(undefined4 *)(param_1 + 0x1244),uVar12), iVar5 == 0)) {
          lVar13 = **(long **)(lVar11 + 0x408);
          if (iVar1 != *(int *)(lVar13 + lVar10 * 4)) {
            lVar13 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087c5620,s_ubi_eba_copy_leb_ffffff80086f44d8,0x5a5,
                       *(undefined4 *)(lVar13 + 0x408));
            FUN_ffffff8008271810();
            lVar13 = **(long **)(lVar11 + 0x408);
          }
          *(undefined4 *)(lVar13 + lVar10 * 4) = param_3;
        }
        else {
          if (iVar5 == -5) goto LAB_ffffff80083e0078;
          iVar4 = iVar5;
        }
      }
      else if ((iVar4 != 5) &&
              (FUN_ffffff80083e7bb8
                         (param_1,s_error__d_while_reading_VID_heade_ffffff80087c6a10,iVar4,param_3)
              , iVar4 != -5 && iVar4 != -0xc)) {
        if (1 < iVar4 - 3U && iVar4 != -0x6e) {
          iVar4 = 3;
        }
      }
    }
    else if (iVar4 == -5) {
LAB_ffffff80083e0078:
      iVar4 = 4;
    }
  }
  else {
    iVar4 = 2;
    FUN_ffffff80083e7bb8(param_1,s_error__d_while_reading_data_from_ffffff80087c69e8,iVar5,param_2);
  }
  FUN_ffffff8008681908(param_1 + 0x1278);
LAB_ffffff80083dfd94:
  FUN_ffffff80083de1e0(param_1,uVar2,uVar3);
  return iVar4;
}

