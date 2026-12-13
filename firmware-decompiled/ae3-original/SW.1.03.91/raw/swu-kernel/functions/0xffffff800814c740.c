// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800814c740
// address: 0xffffff800814c740
// body: available
// range: 0xffffff800814c740-0xffffff800814c8d3 inclusive
// range: 0xffffff800814c8d8-0xffffff800814c9e3 inclusive
// range: 0xffffff800814c9e8-0xffffff800814ca3b inclusive
// range: 0xffffff800814ca40-0xffffff800814cac3 inclusive
// range: 0xffffff800814cac8-0xffffff800814cbf3 inclusive
// range: 0xffffff800814cbf8-0xffffff800814cc47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_ffffff800814c740(long param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  ulong uVar20;
  int iVar21;
  
  uVar20 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  uVar8 = *(ulong *)(param_1 + 8);
  uVar11 = (ulong)*(int *)(param_1 + 0x1c);
  uVar5 = uVar11 + 7 & 0xfffffffffffffff8;
  if ((uVar8 & 0x80800) == 0x800) {
    uVar10 = (uint)(uVar8 >> 10) & 1;
    if (*(long *)(param_1 + 0x48) == 0) {
      *(ulong *)(param_1 + 8) = uVar8 | 0x80000000;
      if ((uVar10 & uVar11 == uVar5) == 0) goto LAB_ffffff800814c930;
LAB_ffffff800814cafc:
      uVar5 = uVar5 + 8;
      uVar10 = 1;
      goto LAB_ffffff800814c7a4;
    }
    *(ulong *)(param_1 + 8) = uVar8 & 0xffffffff7fffffff;
    if ((uVar10 & uVar11 == uVar5) != 0) goto LAB_ffffff800814cafc;
LAB_ffffff800814c930:
    uVar12 = (uint)(uVar11 + 7) & 0xfffffff8;
    *(int *)(param_1 + 0x50) = (int)uVar5;
LAB_ffffff800814c7b8:
    uVar5 = uVar5 + 8;
    *(uint *)(param_1 + 0x20) = uVar12;
  }
  else {
    uVar10 = (uint)(uVar8 >> 10) & 1;
    *(ulong *)(param_1 + 8) = uVar8 & 0xffffffff7fffffff;
    if ((uVar10 & uVar11 == uVar5) != 0) goto LAB_ffffff800814cafc;
LAB_ffffff800814c7a4:
    uVar12 = (uint)uVar5;
    *(uint *)(param_1 + 0x50) = uVar12;
    if (((uVar8 & 0x80800) != 0) || (*(long *)(param_1 + 0x48) != 0)) goto LAB_ffffff800814c7b8;
  }
  uVar11 = uVar5 + 0x130;
  if ((uVar8 & 0x10000) == 0) {
    uVar11 = uVar5;
  }
  iVar14 = *(int *)(param_1 + 0x54);
  if (uVar10 != 0) {
    uVar10 = iVar14 + 7U & -iVar14;
    *(uint *)(param_1 + 0x78) = uVar10;
    uVar11 = uVar11 + (long)(int)uVar10 + 8;
  }
  uVar5 = -(long)iVar14 & (uVar11 - 1) + (long)iVar14;
  iVar14 = (int)uVar5;
  *(int *)(param_1 + 0x18) = iVar14;
  if (-1 < (int)param_2) {
    lVar13 = (long)*(int *)(param_1 + 0x58);
    goto LAB_ffffff800814c810;
  }
  iVar1 = *(int *)(param_1 + 0x58);
  iVar18 = _DAT_ffffff8008ab4e20;
  if ((_DAT_ffffff8008ab4e20 == 0) && (iVar18 = 4, DAT_ffffff80089bda00 != 0)) {
    iVar18 = (0x21 - (int)LZCOUNT(DAT_ffffff80089bda00)) * 4;
  }
  lVar13 = (long)iVar1;
  uVar8 = (ulong)iVar14;
  iVar21 = 0;
  if (uVar8 != 0) {
    iVar21 = (int)((ulong)((0x1000L << ((ulong)DAT_ffffff80089e6490 & 0x3f)) - lVar13) / uVar8);
  }
  if (iVar21 <= iVar18) {
    iVar18 = iVar21;
  }
  if (iVar18 < 2) {
    iVar18 = 0;
    if (uVar8 != 0) {
      iVar18 = (int)((ulong)((0x1000L << ((ulong)_DAT_ffffff8008ab4e24 & 0x3f)) - lVar13) / uVar8);
    }
    if (0x7fff < iVar18) {
      lVar6 = (long)(iVar14 * 0x7fff);
      goto LAB_ffffff800814ca8c;
    }
LAB_ffffff800814cb34:
    uVar11 = (long)(iVar1 + iVar14) - 1U >> 0xc;
    if (uVar11 == 0) {
      uVar10 = _DAT_ffffff8008ab4e24;
      if ((int)_DAT_ffffff8008ab4e24 < 0) {
        uVar10 = 0;
      }
      if ((int)uVar10 <= (int)DAT_ffffff80089e6490) goto LAB_ffffff800814cb68;
      uVar10 = 0;
    }
    else {
      uVar10 = 0x40 - (int)LZCOUNT(uVar11);
      if ((int)uVar10 < (int)_DAT_ffffff8008ab4e24) {
        uVar10 = _DAT_ffffff8008ab4e24;
      }
      if ((int)uVar10 <= (int)DAT_ffffff80089e6490) {
LAB_ffffff800814cb68:
        uVar20 = (ulong)uVar10;
        uVar17 = 0x1000L << (uVar20 & 0x3f);
        uVar7 = uVar17 - lVar13;
        iVar18 = 0;
        if (uVar8 != 0) {
          iVar18 = (int)(uVar7 / uVar8);
        }
        if (uVar17 < (ulong)(long)((int)uVar7 - iVar18 * iVar14)) {
          do {
            uVar10 = (int)uVar20 + 1;
            uVar20 = (ulong)uVar10;
            uVar17 = 0x1000L << (uVar20 & 0x3f);
            uVar7 = uVar17 - lVar13;
            if ((int)DAT_ffffff80089e6490 < (int)uVar10) {
              uVar10 = 0;
              if (uVar11 == 0) goto LAB_ffffff800814cbc4;
              goto LAB_ffffff800814cbb8;
            }
            iVar18 = 0;
            if (uVar8 != 0) {
              iVar18 = (int)(uVar7 / uVar8);
            }
          } while (uVar17 < (ulong)(long)((int)uVar7 - iVar18 * iVar14));
LAB_ffffff800814cc3c:
          if ((int)uVar20 < 0) {
            return false;
          }
        }
        goto LAB_ffffff800814c810;
      }
LAB_ffffff800814cbb8:
      uVar10 = 0x40 - (int)LZCOUNT(uVar11);
    }
LAB_ffffff800814cbc4:
    if ((int)uVar10 < (int)_DAT_ffffff8008ab4e24) {
      uVar10 = _DAT_ffffff8008ab4e24;
    }
    uVar20 = (ulong)uVar10;
    if (0xb < (int)uVar10) {
      return false;
    }
    uVar11 = 0x1000L << (uVar20 & 0x3f);
    uVar17 = uVar11 - lVar13;
    iVar18 = 0;
    if (uVar8 != 0) {
      iVar18 = (int)(uVar17 / uVar8);
    }
    if (uVar11 < (ulong)(long)((int)uVar17 - iVar18 * iVar14)) {
      do {
        uVar10 = (int)uVar20 + 1;
        uVar20 = (ulong)uVar10;
        uVar11 = 0x1000L << (uVar20 & 0x3f);
        uVar17 = uVar11 - lVar13;
        if (uVar10 == 0xc) {
          return false;
        }
        iVar18 = 0;
        if (uVar8 != 0) {
          iVar18 = (int)(uVar17 / uVar8);
        }
      } while (uVar11 < (ulong)(long)((int)uVar17 - iVar18 * iVar14));
    }
  }
  else {
    iVar21 = iVar1 + iVar18 * iVar14;
    lVar6 = (long)(iVar14 * 0x7fff);
    uVar11 = lVar6 - 1U >> 0xc;
    iVar2 = 0;
    if (uVar8 != 0) {
      iVar2 = (int)((ulong)((0x1000L << ((ulong)_DAT_ffffff8008ab4e24 & 0x3f)) - lVar13) / uVar8);
    }
    do {
      iVar15 = 3;
      iVar16 = 0x10;
      uVar17 = (long)iVar21 - 1U >> 0xc;
      do {
        if (iVar2 < 0x8000) {
          uVar10 = 0x40 - (int)LZCOUNT(uVar17);
          if (uVar17 == 0) {
            uVar10 = 0;
          }
          if ((int)uVar10 < (int)_DAT_ffffff8008ab4e24) {
            uVar10 = _DAT_ffffff8008ab4e24;
          }
          uVar20 = (ulong)uVar10;
          if ((int)uVar10 <= (int)DAT_ffffff80089e6490) {
            uVar7 = 0x1000L << (uVar20 & 0x3f);
            uVar9 = uVar7 - lVar13;
            do {
              iVar3 = 0;
              if (uVar8 != 0) {
                iVar3 = (int)(uVar9 / uVar8);
              }
              uVar4 = 0;
              if ((long)iVar16 != 0) {
                uVar4 = uVar7 / (ulong)(long)iVar16;
              }
              iVar19 = (int)uVar20;
              if ((ulong)(long)((int)uVar9 - iVar3 * iVar14) <= uVar4)
              goto joined_r0xffffff800814ca68;
              uVar20 = (ulong)(iVar19 + 1U);
              uVar7 = 0x1000L << (uVar20 & 0x3f);
              uVar9 = uVar7 - lVar13;
            } while ((int)(iVar19 + 1U) <= (int)DAT_ffffff80089e6490);
          }
        }
        else {
          uVar10 = 0x3f - (int)LZCOUNT(uVar11);
          if (uVar11 == 0) {
            uVar10 = 0xffffffff;
          }
          uVar20 = (ulong)uVar10;
          if ((int)uVar10 <= (int)DAT_ffffff80089e6490) goto LAB_ffffff800814cc3c;
        }
        iVar15 = iVar15 + -1;
        iVar16 = iVar16 >> 1;
      } while (iVar15 != 0);
      iVar18 = iVar18 + -1;
      iVar21 = iVar21 - iVar14;
    } while (iVar18 != 1);
    if (iVar2 < 0x8000) goto LAB_ffffff800814cb34;
LAB_ffffff800814ca8c:
    uVar20 = lVar6 - 1U >> 0xc;
    if (uVar20 == 0) {
      return false;
    }
    uVar8 = 0x3f - LZCOUNT(uVar20);
    uVar20 = uVar8 & 0xffffffff;
    if ((int)uVar8 <= (int)DAT_ffffff80089e6490) goto LAB_ffffff800814c810;
  }
  if (10 < (int)uVar20) {
    return false;
  }
LAB_ffffff800814c810:
  iVar19 = (int)uVar20;
joined_r0xffffff800814ca68:
  if (iVar19 == 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x40) = 0x4000;
  }
  uVar10 = (uint)*(undefined8 *)(param_1 + 8);
  if ((uVar10 >> 0xe & 1) != 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 1;
  }
  if ((uVar10 >> 0x11 & 1) == 0) {
    iVar14 = 0;
    if (uVar5 != 0) {
      iVar14 = (int)((ulong)((0x1000L << (uVar20 & 0x3f)) - lVar13) / uVar5);
    }
    uVar10 = iVar14 + (int)uVar20 * 0x10000;
    *(long *)(param_1 + 0x28) = (long)(int)uVar10;
  }
  else {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x10;
    iVar14 = 0;
    if (uVar5 != 0) {
      iVar14 = (int)((ulong)((0x1000L << (uVar20 & 0x3f)) - lVar13) / uVar5);
    }
    uVar10 = iVar14 + (int)uVar20 * 0x10000;
    *(long *)(param_1 + 0x28) = (long)(int)uVar10;
  }
  uVar20 = uVar5 - 1 >> 0xc;
  if (uVar20 == 0) {
    lVar6 = 0x1000;
    iVar14 = 0;
  }
  else {
    uVar12 = 0x40 - (int)LZCOUNT(uVar20);
    iVar14 = uVar12 * 0x10000;
    lVar6 = 0x1000L << ((ulong)uVar12 & 0x3f);
  }
  iVar18 = 0;
  if (uVar5 != 0) {
    iVar18 = (int)((ulong)(lVar6 - lVar13) / uVar5);
  }
  *(long *)(param_1 + 0x38) = (long)(iVar14 + iVar18);
  if ((uint)*(ushort *)(param_1 + 0x30) < (uVar10 & 0xffff)) {
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x28);
  }
  return (uVar10 & 0xffff) != 0;
}

