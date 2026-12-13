// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008313068
// address: 0xffffff8008313068
// body: available
// range: 0xffffff8008313068-0xffffff80083134bb inclusive
// range: 0xffffff80083134c0-0xffffff8008313523 inclusive
// range: 0xffffff8008313528-0xffffff80083135e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008313068
                (undefined8 param_1,ulong param_2,ulong *param_3,long param_4,undefined1 param_5,
                ulong param_6)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  uint local_14;
  
  FUN_ffffff8008014090();
  uVar17 = 1;
  uVar18 = *param_3;
  if (param_2 == 0) {
    param_2 = 1;
  }
  uVar5 = FUN_ffffff8008312fa0(param_4,param_5,param_6);
  uVar5 = uVar5 & 0xffffffff;
  uVar4 = FUN_ffffff800830c918(param_1);
  if ((uVar4 >> 2 & 1) != 0) {
    uVar11 = 0;
    if (param_2 != 0) {
      uVar11 = 0xffffffffffffffff / param_2;
    }
    if (uVar5 < uVar11) {
      uVar11 = uVar5;
    }
    if ((param_6 & 2) == 0 && param_4 != 0) {
      uVar4 = *(uint *)(param_4 + 4);
      if (uVar4 == 0) {
        uVar17 = 0x7fffffff;
      }
      else if (uVar4 != 1) {
        uVar17 = 0x7fffffff;
        lVar8 = param_4;
        do {
          uVar13 = (uint)uVar17;
          if (uVar4 - 1 < (uint)uVar17 - 1) {
            uVar13 = uVar4;
          }
          uVar17 = (ulong)uVar13;
          uVar4 = *(uint *)(lVar8 + 0xc);
          if (uVar4 == 0) goto LAB_ffffff8008313148;
          lVar8 = lVar8 + 8;
        } while (uVar4 != 1);
        uVar17 = 1;
      }
    }
LAB_ffffff8008313148:
    uVar5 = 0;
    local_14 = 0;
LAB_ffffff800831315c:
    do {
      iVar16 = (int)uVar17;
      while( true ) {
        uVar14 = (ulong)iVar16;
        if (uVar11 < uVar14) {
          if (local_14 == 0) {
            local_14 = FUN_ffffff8008312fa0(param_4,param_5,param_6);
            uVar6 = FUN_ffffff800830c800(param_1);
            uVar17 = FUN_ffffff800830cbd8(uVar6,1);
            *param_3 = uVar17;
          }
          return (ulong)local_14;
        }
        if (uVar18 == param_2 * uVar14) {
          *param_3 = uVar18;
          return uVar17;
        }
        uVar6 = FUN_ffffff800830c800(param_1);
        uVar7 = FUN_ffffff800830cbd8(uVar6,param_2 * uVar14);
        uVar3 = 0;
        if (uVar17 != 0) {
          uVar3 = ((uVar14 - 1) + uVar7) / uVar17;
        }
        if ((param_6 & 0x10) == 0) {
          bVar1 = uVar3 <= param_2 && uVar5 < uVar3;
        }
        else {
          lVar15 = param_2 - uVar3;
          lVar8 = -lVar15;
          if (-1 < lVar15) {
            lVar8 = lVar15;
          }
          lVar12 = param_2 - uVar5;
          lVar15 = -lVar12;
          if (-1 < lVar12) {
            lVar15 = lVar12;
          }
          bVar1 = lVar8 < lVar15;
        }
        if (bVar1) {
          *param_3 = uVar7;
          uVar5 = uVar3;
          local_14 = (uint)uVar17;
        }
        uVar4 = (uint)uVar17 + 1;
        if ((param_6 & 2) == 0) break;
        uVar14 = 1;
        if ((long)(int)uVar4 + -1 != 0) {
          uVar14 = 1L << ((ulong)(0x40 - (int)LZCOUNT((long)(int)uVar4 + -1)) & 0x3f);
        }
        uVar17 = uVar14 & 0xffffffff;
        iVar16 = (int)uVar14;
      }
      if (param_4 == 0) goto LAB_ffffff80083132a0;
      uVar13 = *(uint *)(param_4 + 4);
      if (uVar13 != 0) goto code_r0xffffff8008313264;
      uVar17 = 0x7fffffff;
    } while( true );
  }
  uVar17 = *param_3;
  uVar4 = (uint)param_6;
  if ((uVar4 >> 4 & 1) == 0) {
    uVar9 = 0;
    if ((param_2 & 0xffffffff) != 0) {
      uVar9 = (uint)(((uVar17 - 1) + param_2) / (param_2 & 0xffffffff));
    }
    if ((uVar4 >> 1 & 1) != 0) {
      lVar8 = (long)(int)uVar9;
      uVar9 = 1;
      if (lVar8 + -1 != 0) {
        uVar9 = (uint)(1L << ((ulong)(0x40 - (int)LZCOUNT(lVar8 + -1)) & 0x3f));
      }
    }
    if (param_4 != 0) {
      uVar4 = *(uint *)(param_4 + 4);
      if (uVar4 == 0) {
        uVar17 = 0x7fffffff;
      }
      else {
        if (uVar4 != uVar9) {
          uVar13 = 0x7fffffff;
          do {
            if ((uVar9 <= uVar4) && (uVar4 - uVar9 < uVar13 - uVar9)) {
              uVar13 = uVar4;
            }
            uVar4 = *(uint *)(param_4 + 0xc);
            if (uVar4 == 0) goto LAB_ffffff800831336c;
            param_4 = param_4 + 8;
          } while (uVar4 != uVar9);
        }
        uVar17 = (ulong)(int)uVar9;
      }
      goto LAB_ffffff8008313374;
    }
    uVar13 = uVar9;
LAB_ffffff800831336c:
    uVar17 = 1;
    if (uVar13 == 0) goto LAB_ffffff8008313374;
  }
  else {
    lVar8 = uVar17 - 1;
    uVar18 = 0;
    if (param_2 != 0) {
      uVar18 = uVar17 / param_2;
    }
    uVar11 = 0;
    if ((param_2 & 0xffffffff) != 0) {
      uVar11 = (param_2 + lVar8) / (param_2 & 0xffffffff);
    }
    uVar13 = (uint)uVar18;
    uVar9 = (uint)uVar11;
    if ((uVar4 >> 1 & 1) != 0) {
      if ((long)(int)uVar9 + -1 == 0) {
        uVar17 = 1;
        lVar15 = 1;
        uVar9 = 1;
      }
      else {
        uVar18 = 1L << ((ulong)(0x40 - (int)LZCOUNT((long)(int)uVar9 + -1)) & 0x3f);
        uVar17 = uVar18 & 0xffffffff;
        uVar9 = (uint)uVar18;
        lVar15 = (long)(int)uVar9;
      }
      if ((long)(int)uVar13 == 0) {
        uVar18 = 0;
        lVar12 = 0;
        uVar13 = 0;
      }
      else {
        uVar11 = 1L << (0x3fU - LZCOUNT((long)(int)uVar13) & 0x3f);
        uVar18 = uVar11 & 0xffffffff;
        uVar13 = (uint)uVar11;
        lVar12 = (long)(int)uVar13;
      }
LAB_ffffff8008313414:
      uVar11 = 0;
      if (uVar17 != 0) {
        uVar11 = (ulong)(lVar8 + lVar15) / uVar17;
      }
      uVar17 = 0;
      if (uVar18 != 0) {
        uVar17 = (ulong)(lVar8 + lVar12) / uVar18;
      }
      if (param_2 - uVar11 <= uVar17 - param_2) {
        uVar13 = uVar9;
      }
      goto LAB_ffffff800831336c;
    }
    if (param_4 == 0) {
      lVar15 = (long)(int)uVar9;
      uVar17 = uVar11 & 0xffffffff;
      lVar12 = (long)(int)uVar13;
      uVar18 = uVar18 & 0xffffffff;
      goto LAB_ffffff8008313414;
    }
    uVar4 = *(uint *)(param_4 + 4);
    if (uVar4 != 0) {
      if (uVar9 != uVar4) {
        uVar17 = 0x7fffffff;
        lVar15 = param_4;
        uVar10 = uVar4;
        do {
          if (uVar9 <= uVar10) {
            uVar2 = (uint)uVar17;
            if (uVar10 - uVar9 < (uint)uVar17 - uVar9) {
              uVar2 = uVar10;
            }
            uVar17 = (ulong)uVar2;
          }
          uVar10 = *(uint *)(lVar15 + 0xc);
          if (uVar10 == 0) goto LAB_ffffff80083134ec;
          lVar15 = lVar15 + 8;
        } while (uVar10 != uVar9);
      }
      uVar17 = uVar11 & 0xffffffff;
LAB_ffffff80083134ec:
      uVar9 = (uint)uVar17;
      uVar18 = 0xffffffff;
      lVar15 = param_4;
      uVar10 = uVar4;
      do {
        uVar2 = (uint)uVar18;
        if (uVar10 < (uint)uVar18) {
          uVar2 = uVar10;
        }
        uVar18 = (ulong)uVar2;
        uVar10 = *(uint *)(lVar15 + 0xc);
        lVar15 = lVar15 + 8;
      } while (uVar10 != 0);
      lVar15 = (long)(int)uVar9;
      if (uVar13 == uVar4) {
        uVar4 = uVar13;
      }
      else {
        do {
          if (uVar4 <= uVar13) {
            uVar10 = (uint)uVar18;
            if (uVar13 - uVar4 < uVar13 - (uint)uVar18) {
              uVar10 = uVar4;
            }
            uVar18 = (ulong)uVar10;
          }
          uVar4 = *(uint *)(param_4 + 0xc);
          if (uVar4 == 0) {
            lVar12 = (long)(int)(uint)uVar18;
            uVar13 = (uint)uVar18;
            goto LAB_ffffff8008313414;
          }
          param_4 = param_4 + 8;
        } while (uVar13 != uVar4);
      }
      lVar12 = (long)(int)uVar4;
      uVar18 = (ulong)uVar4;
      uVar13 = uVar4;
      goto LAB_ffffff8008313414;
    }
    uVar13 = -(uint)((uVar17 - 2) / 0xffffffff - param_2 <
                    param_2 - (uVar17 + 0x7ffffffe) / 0x7fffffff) | 0x7fffffff;
  }
  uVar17 = (ulong)(int)uVar13;
LAB_ffffff8008313374:
  if (uVar17 < uVar5) {
    uVar5 = uVar17;
  }
  return uVar5 & 0xffffffff;
code_r0xffffff8008313264:
  if (uVar4 != uVar13) {
    uVar17 = 0x7fffffff;
    lVar8 = param_4;
    do {
      if (uVar4 <= uVar13) {
        uVar9 = (uint)uVar17;
        if (uVar13 - uVar4 < (uint)uVar17 - uVar4) {
          uVar9 = uVar13;
        }
        uVar17 = (ulong)uVar9;
      }
      uVar13 = *(uint *)(lVar8 + 0xc);
      if (uVar13 == 0) goto LAB_ffffff800831315c;
      lVar8 = lVar8 + 8;
    } while (uVar13 != uVar4);
  }
LAB_ffffff80083132a0:
  uVar17 = (ulong)uVar4;
  goto LAB_ffffff800831315c;
}

