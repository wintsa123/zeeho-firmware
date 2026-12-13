// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008032228
// address: 0xffffff8008032228
// body: available
// range: 0xffffff8008032228-0xffffff800803241b inclusive
// range: 0xffffff8008032420-0xffffff8008032913 inclusive
// range: 0xffffff8008032918-0xffffff80080329e3 inclusive
// range: 0xffffff80080329e8-0xffffff8008032bc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008032228(int *param_1,int *param_2)

{
  ulong uVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
  lVar7 = sp_el0;
  uVar10 = *(ulong *)(lVar7 + 8);
  bVar4 = (int *)0xffffffffffffff7f < param_1;
  piVar2 = param_1 + 0x20;
  uVar1 = 0;
  if (!bVar4 || piVar2 == (int *)0x0) {
    uVar1 = uVar10;
  }
  if (bVar4) {
    piVar2 = (int *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)piVar2,~uVar1) || CARRY8((long)piVar2 + ~uVar1,(ulong)bVar4)) &&
      piVar2 != (int *)(uVar1 + !bVar4)) {
    return 0xfffffff2;
  }
  if (param_2[2] < 0) {
    if (((ulong)param_1 & (uVar10 ^ 0xffffffffffffffff)) != 0) {
      param_1 = (int *)0x0;
    }
    lVar7 = FUN_ffffff800826fd00(param_1,param_2,0x80);
    if (lVar7 == 0) {
      return 0;
    }
    return 0xfffffff2;
  }
  bVar4 = (int *)0xfffffffffffffffb < param_1;
  piVar2 = param_1 + 1;
  uVar1 = 0;
  if (!bVar4 || piVar2 == (int *)0x0) {
    uVar1 = uVar10;
  }
  if (bVar4) {
    piVar2 = (int *)0xffffffffffffffff;
  }
  uVar11 = 0xfffffff2;
  if (!CARRY8((ulong)piVar2,~uVar1) && !CARRY8((long)piVar2 + ~uVar1,(ulong)bVar4) ||
      piVar2 == (int *)(uVar1 + !bVar4)) {
    piVar2 = param_1;
    if (((ulong)param_1 & (uVar10 ^ 0xffffffffffffffff)) != 0) {
      piVar2 = (int *)0x0;
    }
    uVar11 = 0;
    *piVar2 = *param_2;
  }
  lVar7 = sp_el0;
  piVar2 = param_1 + 1;
  bVar4 = (int *)0xfffffffffffffffb < piVar2;
  piVar3 = param_1 + 2;
  uVar1 = 0;
  if (!bVar4 || piVar3 == (int *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar4) {
    piVar3 = (int *)0xffffffffffffffff;
  }
  uVar5 = 0xfffffff2;
  if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
      piVar3 == (int *)(uVar1 + !bVar4)) {
    if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar2 = (int *)0x0;
    }
    uVar5 = 0;
    *piVar2 = param_2[1];
  }
  lVar7 = sp_el0;
  piVar2 = param_1 + 2;
  uVar11 = uVar11 | uVar5;
  bVar4 = (int *)0xfffffffffffffffb < piVar2;
  piVar3 = param_1 + 3;
  uVar1 = 0;
  if (!bVar4 || piVar3 == (int *)0x0) {
    uVar1 = *(ulong *)(lVar7 + 8);
  }
  if (bVar4) {
    piVar3 = (int *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)piVar3,~uVar1) || CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4)) &&
      piVar3 != (int *)(uVar1 + !bVar4)) {
    uVar5 = param_2[2];
    uVar11 = 0xfffffff2;
  }
  else {
    if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar2 = (int *)0x0;
    }
    uVar5 = param_2[2];
    *piVar2 = (int)(short)uVar5;
  }
  uVar5 = uVar5 & 0xffff0000;
  if (uVar5 == 0x30000) {
    lVar7 = sp_el0;
    piVar2 = param_1 + 4;
    bVar4 = (int *)0xfffffffffffffff7 < piVar2;
    piVar3 = param_1 + 6;
    uVar1 = 0;
    if (!bVar4 || piVar3 == (int *)0x0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      piVar3 = (int *)0xffffffffffffffff;
    }
    uVar5 = 0xfffffff2;
    if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
        piVar3 == (int *)(uVar1 + !bVar4)) {
      if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      uVar5 = 0;
      *(undefined8 *)piVar2 = *(undefined8 *)(param_2 + 4);
    }
    iVar9 = *param_2;
    uVar5 = uVar5 | uVar11;
    if (iVar9 == 7) {
      if (1 < param_2[2] - 0x30004U) {
        return uVar5;
      }
      lVar7 = sp_el0;
      piVar2 = param_1 + 6;
      bVar4 = (int *)0xfffffffffffffffd < piVar2;
      uVar1 = (long)param_1 + 0x1a;
      uVar10 = 0;
      if (!bVar4 || uVar1 == 0) {
        uVar10 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        uVar1 = 0xffffffffffffffff;
      }
      uVar11 = 0xfffffff2;
      if (!CARRY8(uVar1,~uVar10) && !CARRY8(uVar1 + ~uVar10,(ulong)bVar4) ||
          uVar1 == uVar10 + !bVar4) {
        if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar11 = 0;
        *(short *)piVar2 = (short)param_2[6];
        iVar9 = *param_2;
      }
      uVar5 = uVar5 | uVar11;
    }
    if (iVar9 != 0xb) {
      return uVar5;
    }
    iVar9 = param_2[2];
    if (iVar9 == 0x30003) {
      lVar7 = sp_el0;
      piVar2 = param_1 + 8;
      bVar4 = (int *)0xfffffffffffffff7 < piVar2;
      piVar3 = param_1 + 10;
      uVar1 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      uVar11 = 0xfffffff2;
      if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
          piVar3 == (int *)(uVar1 + !bVar4)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar11 = 0;
        *(undefined8 *)piVar2 = *(undefined8 *)(param_2 + 8);
      }
      lVar7 = sp_el0;
      piVar2 = param_1 + 10;
      bVar4 = (int *)0xfffffffffffffff7 < piVar2;
      piVar3 = param_1 + 0xc;
      uVar1 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      uVar6 = 0xfffffff2;
      if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
          piVar3 == (int *)(uVar1 + !bVar4)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar6 = 0;
        *(undefined8 *)piVar2 = *(undefined8 *)(param_2 + 10);
      }
      uVar5 = uVar6 | uVar5 | uVar11;
      if (*param_2 != 0xb) {
        return uVar5;
      }
      iVar9 = param_2[2];
    }
    if (iVar9 != 0x30004) {
      return uVar5;
    }
    lVar7 = sp_el0;
    piVar2 = param_1 + 8;
    bVar4 = (int *)0xfffffffffffffffb < piVar2;
    param_1 = param_1 + 9;
    uVar1 = 0;
    if (!bVar4 || param_1 == (int *)0x0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      param_1 = (int *)0xffffffffffffffff;
    }
    uVar11 = 0xfffffff2;
    if (!CARRY8((ulong)param_1,~uVar1) && !CARRY8((long)param_1 + ~uVar1,(ulong)bVar4) ||
        param_1 == (int *)(uVar1 + !bVar4)) {
      if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      uVar11 = 0;
      *piVar2 = param_2[8];
    }
    return uVar11 | uVar5;
  }
  if (uVar5 < 0x30000) {
    if (uVar5 != 0x10000) {
      if (uVar5 == 0x20000) {
        lVar7 = sp_el0;
        piVar2 = param_1 + 4;
        bVar4 = (int *)0xfffffffffffffff7 < piVar2;
        piVar3 = param_1 + 6;
        uVar1 = 0;
        if (!bVar4 || piVar3 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar4) {
          piVar3 = (int *)0xffffffffffffffff;
        }
        uVar5 = 0xfffffff2;
        if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
            piVar3 == (int *)(uVar1 + !bVar4)) {
          if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar2 = (int *)0x0;
          }
          uVar5 = 0;
          *(undefined8 *)piVar2 = *(undefined8 *)(param_2 + 4);
        }
        lVar7 = sp_el0;
        piVar2 = param_1 + 6;
        uVar5 = uVar5 | uVar11;
        bVar4 = (int *)0xfffffffffffffffb < piVar2;
        param_1 = param_1 + 7;
        uVar1 = 0;
        if (!bVar4 || param_1 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar4) {
          param_1 = (int *)0xffffffffffffffff;
        }
        uVar11 = 0xfffffff2;
        if (!CARRY8((ulong)param_1,~uVar1) && !CARRY8((long)param_1 + ~uVar1,(ulong)bVar4) ||
            param_1 == (int *)(uVar1 + !bVar4)) {
          if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar2 = (int *)0x0;
          }
          uVar11 = 0;
          *piVar2 = param_2[6];
        }
      }
      else {
        if (uVar5 != 0) goto LAB_ffffff8008032368;
        lVar7 = sp_el0;
        piVar2 = param_1 + 4;
        bVar4 = (int *)0xfffffffffffffffb < piVar2;
        piVar3 = param_1 + 5;
        uVar1 = 0;
        if (!bVar4 || piVar3 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar4) {
          piVar3 = (int *)0xffffffffffffffff;
        }
        uVar5 = 0xfffffff2;
        if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
            piVar3 == (int *)(uVar1 + !bVar4)) {
          if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar2 = (int *)0x0;
          }
          *piVar2 = param_2[4];
          uVar5 = 0;
        }
        lVar7 = sp_el0;
        piVar2 = param_1 + 5;
        uVar5 = uVar5 | uVar11;
        bVar4 = (int *)0xfffffffffffffffb < piVar2;
        param_1 = param_1 + 6;
        uVar1 = 0;
        if (!bVar4 || param_1 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar4) {
          param_1 = (int *)0xffffffffffffffff;
        }
        uVar11 = 0xfffffff2;
        if (!CARRY8((ulong)param_1,~uVar1) && !CARRY8((long)param_1 + ~uVar1,(ulong)bVar4) ||
            param_1 == (int *)(uVar1 + !bVar4)) {
          if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar2 = (int *)0x0;
          }
          uVar11 = 0;
          *piVar2 = param_2[5];
        }
      }
      goto LAB_ffffff8008032650;
    }
LAB_ffffff8008032660:
    lVar7 = sp_el0;
    piVar2 = param_1 + 4;
    bVar4 = (int *)0xfffffffffffffffb < piVar2;
    piVar3 = param_1 + 5;
    uVar1 = 0;
    if (!bVar4 || piVar3 == (int *)0x0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      piVar3 = (int *)0xffffffffffffffff;
    }
    uVar5 = 0xfffffff2;
    if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
        piVar3 == (int *)(uVar1 + !bVar4)) {
      if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      uVar5 = 0;
      *piVar2 = param_2[4];
    }
    lVar7 = sp_el0;
    piVar2 = param_1 + 5;
    uVar5 = uVar5 | uVar11;
    bVar4 = (int *)0xfffffffffffffffb < piVar2;
    piVar3 = param_1 + 6;
    uVar1 = 0;
    if (!bVar4 || piVar3 == (int *)0x0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      piVar3 = (int *)0xffffffffffffffff;
    }
    uVar11 = 0xfffffff2;
    if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
        piVar3 == (int *)(uVar1 + !bVar4)) {
      if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      uVar11 = 0;
      *piVar2 = param_2[5];
    }
    lVar7 = sp_el0;
    piVar2 = param_1 + 6;
    bVar4 = (int *)0xfffffffffffffff7 < piVar2;
    param_1 = param_1 + 8;
    uVar1 = 0;
    if (!bVar4 || param_1 == (int *)0x0) {
      uVar1 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      param_1 = (int *)0xffffffffffffffff;
    }
    uVar6 = 0xfffffff2;
    if (!CARRY8((ulong)param_1,~uVar1) && !CARRY8((long)param_1 + ~uVar1,(ulong)bVar4) ||
        param_1 == (int *)(uVar1 + !bVar4)) {
      if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      *(undefined8 *)piVar2 = *(undefined8 *)(param_2 + 6);
      goto LAB_ffffff8008032650;
    }
  }
  else {
    if (uVar5 == 0x50000) goto LAB_ffffff8008032660;
    if (uVar5 < 0x50001) {
      if (uVar5 != 0x40000) {
LAB_ffffff8008032368:
        lVar7 = sp_el0;
        piVar2 = param_1 + 4;
        bVar4 = (int *)0xfffffffffffffffb < piVar2;
        piVar3 = param_1 + 5;
        uVar1 = 0;
        if (!bVar4 || piVar3 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar4) {
          piVar3 = (int *)0xffffffffffffffff;
        }
        uVar5 = 0xfffffff2;
        if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
            piVar3 == (int *)(uVar1 + !bVar4)) {
          if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar2 = (int *)0x0;
          }
          uVar5 = 0;
          *piVar2 = param_2[4];
        }
        lVar7 = sp_el0;
        piVar2 = param_1 + 5;
        bVar4 = (int *)0xfffffffffffffffb < piVar2;
        param_1 = param_1 + 6;
        uVar1 = 0;
        if (!bVar4 || param_1 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar7 + 8);
        }
        if (bVar4) {
          param_1 = (int *)0xffffffffffffffff;
        }
        uVar6 = 0xfffffff2;
        if (!CARRY8((ulong)param_1,~uVar1) && !CARRY8((long)param_1 + ~uVar1,(ulong)bVar4) ||
            param_1 == (int *)(uVar1 + !bVar4)) {
          if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar2 = (int *)0x0;
          }
          uVar6 = 0;
          *piVar2 = param_2[5];
        }
        return uVar6 | uVar5 | uVar11;
      }
      lVar7 = sp_el0;
      piVar2 = param_1 + 4;
      bVar4 = (int *)0xfffffffffffffffb < piVar2;
      piVar3 = param_1 + 5;
      uVar1 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      uVar5 = 0xfffffff2;
      if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
          piVar3 == (int *)(uVar1 + !bVar4)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar5 = 0;
        *piVar2 = param_2[4];
      }
      lVar7 = sp_el0;
      piVar2 = param_1 + 5;
      bVar4 = (int *)0xfffffffffffffffb < piVar2;
      piVar3 = param_1 + 6;
      uVar1 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      uVar6 = 0xfffffff2;
      if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
          piVar3 == (int *)(uVar1 + !bVar4)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar6 = 0;
        *piVar2 = param_2[5];
      }
      lVar7 = sp_el0;
      piVar2 = param_1 + 6;
      bVar4 = (int *)0xfffffffffffffffb < piVar2;
      piVar3 = param_1 + 7;
      uVar1 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      uVar8 = 0xfffffff2;
      if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
          piVar3 == (int *)(uVar1 + !bVar4)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar8 = 0;
        *piVar2 = param_2[6];
      }
      lVar7 = sp_el0;
      piVar2 = param_1 + 8;
      uVar5 = uVar6 | uVar8 | uVar5 | uVar11;
      bVar4 = (int *)0xfffffffffffffff7 < piVar2;
      piVar3 = param_1 + 10;
      uVar1 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      uVar11 = 0xfffffff2;
      if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
          piVar3 == (int *)(uVar1 + !bVar4)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar11 = 0;
        *(undefined8 *)piVar2 = *(undefined8 *)(param_2 + 8);
      }
      lVar7 = sp_el0;
      piVar2 = param_1 + 10;
      bVar4 = (int *)0xfffffffffffffff7 < piVar2;
      param_1 = param_1 + 0xc;
      uVar1 = 0;
      if (!bVar4 || param_1 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        param_1 = (int *)0xffffffffffffffff;
      }
      uVar6 = 0xfffffff2;
      if (!CARRY8((ulong)param_1,~uVar1) && !CARRY8((long)param_1 + ~uVar1,(ulong)bVar4) ||
          param_1 == (int *)(uVar1 + !bVar4)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        *(undefined8 *)piVar2 = *(undefined8 *)(param_2 + 10);
        goto LAB_ffffff8008032650;
      }
    }
    else {
      if (uVar5 == 0x60000) goto LAB_ffffff8008032660;
      if (uVar5 != 0x70000) goto LAB_ffffff8008032368;
      lVar7 = sp_el0;
      piVar2 = param_1 + 4;
      bVar4 = (int *)0xfffffffffffffff7 < piVar2;
      piVar3 = param_1 + 6;
      uVar1 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      uVar5 = 0xfffffff2;
      if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
          piVar3 == (int *)(uVar1 + !bVar4)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar5 = 0;
        *(undefined8 *)piVar2 = *(undefined8 *)(param_2 + 4);
      }
      lVar7 = sp_el0;
      piVar2 = param_1 + 6;
      uVar5 = uVar5 | uVar11;
      bVar4 = (int *)0xfffffffffffffffb < piVar2;
      piVar3 = param_1 + 7;
      uVar1 = 0;
      if (!bVar4 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      uVar11 = 0xfffffff2;
      if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar4) ||
          piVar3 == (int *)(uVar1 + !bVar4)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar11 = 0;
        *piVar2 = param_2[6];
      }
      lVar7 = sp_el0;
      piVar2 = param_1 + 7;
      bVar4 = (int *)0xfffffffffffffffb < piVar2;
      param_1 = param_1 + 8;
      uVar1 = 0;
      if (!bVar4 || param_1 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        param_1 = (int *)0xffffffffffffffff;
      }
      uVar6 = 0xfffffff2;
      if (!CARRY8((ulong)param_1,~uVar1) && !CARRY8((long)param_1 + ~uVar1,(ulong)bVar4) ||
          param_1 == (int *)(uVar1 + !bVar4)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        uVar6 = 0;
        *piVar2 = param_2[7];
      }
    }
  }
  uVar11 = uVar11 | uVar6;
LAB_ffffff8008032650:
  return uVar11 | uVar5;
}

