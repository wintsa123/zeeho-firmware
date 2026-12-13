// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff800806670c
// address: 0xffffff800806670c
// body: available
// range: 0xffffff800806670c-0xffffff8008066c53 inclusive
// range: 0xffffff8008066c58-0xffffff8008066c7b inclusive
// range: 0xffffff8008066c80-0xffffff8008066c8b inclusive
// range: 0xffffff8008066c90-0xffffff8008066cdb inclusive
// range: 0xffffff8008066ce0-0xffffff8008066d37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800806670c(long param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long local_20;
  undefined4 local_4;
  
  local_20 = param_1 + 0x68;
  FUN_ffffff8008014090();
  while (*(int *)(param_1 + 0x78) == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    lVar4 = DAT_ffffff80089b6a80;
    uVar7 = DAT_ffffff800869935c;
    *(undefined8 *)(param_1 + 0x940) = *(undefined8 *)(param_1 + 0x898);
    lVar4 = lVar4 + 0xfa;
    iVar8 = *(int *)(param_1 + 0x918);
    if (((uVar7 >> 0x11 & 1) == 0) &&
       ((*(ulong *)(param_1 + 0x948) < 500000 ||
        (*(char *)(*(long *)(param_1 + 0x8b0) + 0x28) == '\0')))) {
      FUN_ffffff8008086b80();
      lVar10 = *(long *)(param_1 + 0x8b8);
      if (lVar10 != 0) {
        uVar5 = FUN_ffffff800808f218(*(undefined4 *)(lVar10 + 0x60));
        if (uVar5 == 0) {
          uVar5 = 1;
        }
        if (DAT_ffffff80089bd948 < uVar5) {
          uVar5 = DAT_ffffff80089bd948;
        }
        lVar10 = uVar5 + *(long *)(lVar10 + 0x58);
        if (lVar10 - lVar4 < 0) {
          lVar4 = lVar10;
        }
      }
      FUN_ffffff8008086d88();
      iVar3 = 0;
      iVar8 = *(int *)(param_1 + 0x7c);
      if (lVar4 - *(long *)(param_1 + 0x880) < 0) goto LAB_ffffff8008066c38;
LAB_ffffff8008066a90:
      if (*(int *)(param_1 + 4) != iVar8) {
LAB_ffffff8008066c48:
        *(undefined8 *)(param_1 + 0x940) = 0;
        return -1;
      }
    }
    else {
      FUN_ffffff8008683fb8(param_1);
      FUN_ffffff8008059150(iVar8);
      FUN_ffffff8008086b80();
      plVar13 = *(long **)(&DAT_ffffff8008983fb8 + (&DAT_ffffff80089be8c8)[iVar8]);
      if (plVar13 == (long *)0x0) {
        FUN_ffffff8008086d88();
        bVar9 = 1;
        iVar3 = 0;
        FUN_ffffff8008683b40(param_1);
      }
      else {
        uVar5 = 0;
        lVar10 = lVar4;
        do {
          local_4 = 1;
          lVar4 = lVar10;
          if ((*(uint *)(plVar13 + 10) & 1) != 0) {
            if (*(ulong *)(param_1 + 0x948) < uVar5 + plVar13[0xd]) {
              bVar9 = 1;
              iVar3 = 0;
              uVar6 = FUN_ffffff800808f218((int)plVar13[0xc]);
              if (uVar6 == 0) {
                uVar6 = 1;
              }
              if (DAT_ffffff80089bd948 < uVar6) {
                uVar6 = DAT_ffffff80089bd948;
              }
              lVar4 = uVar6 + plVar13[0xb];
              if (-1 < (long)((uVar6 + plVar13[0xb]) - lVar10)) {
                lVar4 = lVar10;
              }
              goto LAB_ffffff8008066bfc;
            }
            if ((*(uint *)(plVar13 + 10) >> 1 & 1) == 0) {
              uVar6 = FUN_ffffff800808f218((int)plVar13[0xc]);
              if (uVar6 == 0) {
                uVar6 = 1;
              }
              uVar1 = DAT_ffffff80089bd948;
              if (uVar6 < DAT_ffffff80089bd948) {
                uVar1 = uVar6;
              }
              if ((long)((uVar1 + plVar13[0xb]) - lVar10) < 0) {
                lVar4 = uVar1 + plVar13[0xb];
              }
            }
            else {
              lVar12 = FUN_ffffff8008055d78(iVar8);
              iVar3 = FUN_ffffff8008065dc0(iVar8,param_1,plVar13,2,&local_4);
              lVar11 = FUN_ffffff8008055d78(iVar8);
              uVar6 = lVar11 - lVar12;
              uVar5 = uVar5 + uVar6;
              if ((ulong)plVar13[0xd] < uVar6) {
                plVar13[0xd] = uVar6;
              }
              uVar6 = FUN_ffffff800808f218((int)plVar13[0xc]);
              if (uVar6 == 0) {
                uVar6 = 1;
              }
              if (DAT_ffffff80089bd948 < uVar6) {
                uVar6 = DAT_ffffff80089bd948;
              }
              if ((long)((uVar6 + plVar13[0xb]) - lVar10) < 0) {
                lVar4 = uVar6 + plVar13[0xb];
              }
              if (iVar3 != 0) {
                bVar9 = 0;
                goto LAB_ffffff8008066bfc;
              }
            }
            if (*(int *)(param_1 + 4) != 0) break;
          }
          plVar13 = (long *)*plVar13;
          lVar10 = lVar4;
        } while (plVar13 != (long *)0x0);
        bVar9 = 1;
        iVar3 = 0;
LAB_ffffff8008066bfc:
        FUN_ffffff8008086d88();
        FUN_ffffff8008683b40(param_1);
        if (*(ulong *)(param_1 + 0x950) < uVar5) {
          *(ulong *)(param_1 + 0x950) = uVar5;
        }
      }
      iVar8 = *(int *)(param_1 + 0x7c);
      if ((bool)(bVar9 & iVar8 != 0)) {
        iVar3 = 1;
      }
      if (-1 < lVar4 - *(long *)(param_1 + 0x880)) goto LAB_ffffff8008066a90;
LAB_ffffff8008066c38:
      *(long *)(param_1 + 0x880) = lVar4;
      if (*(int *)(param_1 + 4) != iVar8) goto LAB_ffffff8008066c48;
    }
    if (iVar3 == 0) {
      return 0;
    }
    *(undefined8 *)(param_1 + 0x940) = 0;
    if (iVar3 < 0) {
      return -1;
    }
  }
  if (*(undefined ***)(param_2 + 0x78) != &PTR_DAT_ffffff8008699560) {
    (*(code *)(*(undefined ***)(param_2 + 0x78))[7])(param_1,param_2);
    do {
      lVar4 = FUN_ffffff8008057560(local_20,0);
      FUN_ffffff800805a4c8(local_20,lVar4);
      local_20 = *(long *)(lVar4 + 0x80);
    } while (local_20 != 0);
    lVar10 = lVar4 + -0x80;
    uVar7 = *(uint *)(param_1 + 0x918);
    if ((DAT_ffffff800869935c >> 6 & 1) != 0) {
      uVar2 = uVar7 + 0x3f;
      if (-1 < (int)uVar7) {
        uVar2 = uVar7;
      }
      if ((((ulong)(&DAT_ffffff80089bd8e0)[(int)uVar2 >> 6] >> ((ulong)uVar7 & 0x3f) & 1) != 0) &&
         ((*(byte *)(**(long **)(param_1 + 0x9c0) + 0x1e) >> 1 & 1) != 0)) {
        FUN_ffffff800805d0d8(param_1,lVar10);
        uVar7 = *(uint *)(param_1 + 0x918);
      }
    }
    lVar12 = *(long *)(&DAT_ffffff8008983fc0 + (&DAT_ffffff80089be8c8)[(int)uVar7]);
    if (lVar12 == *(long *)(*(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[(int)uVar7]) +
                           0x718)) goto LAB_ffffff8008066cd0;
    uVar2 = 0;
    if ((ulong)DAT_ffffff80089d299c * lVar12 <=
        (ulong)(*(long *)(*(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[(int)uVar7]) +
                         0x718) * 0x400)) {
      uVar2 = (uint)((ulong)(lVar12 << 10) <=
                    (ulong)(DAT_ffffff80089d299c * (int)*(undefined8 *)(lVar4 + 0x120)));
    }
    goto LAB_ffffff8008066874;
  }
  do {
    lVar4 = *(long *)(local_20 + 0x38);
    if ((lVar4 == 0) || (*(int *)(lVar4 + 0x38) == 0)) {
      lVar4 = FUN_ffffff8008057560(local_20,0);
      local_20 = *(long *)(lVar4 + 0x80);
    }
    else {
      FUN_ffffff8008056b00(local_20);
      lVar4 = FUN_ffffff8008057560(local_20,lVar4);
      local_20 = *(long *)(lVar4 + 0x80);
    }
  } while (local_20 != 0);
  lVar10 = lVar4 + -0x80;
  if (lVar10 != param_2) {
    param_2 = param_2 + 0x80;
    lVar12 = lVar4;
LAB_ffffff8008066904:
    lVar11 = *(long *)(lVar12 + 0x78);
    if (lVar11 == 0 || *(long *)(param_2 + 0x78) != lVar11) {
      iVar8 = *(int *)(lVar12 + 0x68);
      iVar3 = *(int *)(param_2 + 0x68);
      if (iVar8 <= iVar3) goto LAB_ffffff8008066d04;
      goto LAB_ffffff8008066cf0;
    }
    FUN_ffffff800805b200(lVar11,param_2);
    FUN_ffffff800805a4c8(lVar11,lVar12);
  }
  uVar7 = *(uint *)(param_1 + 0x918);
  if ((DAT_ffffff800869935c >> 6 & 1) != 0) {
    uVar2 = uVar7 + 0x3f;
    if (-1 < (int)uVar7) {
      uVar2 = uVar7;
    }
    if ((((ulong)(&DAT_ffffff80089bd8e0)[(int)uVar2 >> 6] >> ((ulong)uVar7 & 0x3f) & 1) != 0) &&
       ((*(byte *)(**(long **)(param_1 + 0x9c0) + 0x1e) >> 1 & 1) != 0)) {
      FUN_ffffff800805d0d8(param_1,lVar10);
      uVar7 = *(uint *)(param_1 + 0x918);
    }
  }
  lVar12 = *(long *)(&DAT_ffffff8008983fc0 + (&DAT_ffffff80089be8c8)[(int)uVar7]);
  if (lVar12 == *(long *)(*(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[(int)uVar7]) +
                         0x718)) {
LAB_ffffff8008066cd0:
    *(undefined4 *)(param_1 + 0x30) = 0;
    return lVar10;
  }
  uVar2 = 0;
  if ((ulong)DAT_ffffff80089d299c * lVar12 <=
      (ulong)(*(long *)(*(long *)(&DAT_ffffff8008983fb0 + (&DAT_ffffff80089be8c8)[(int)uVar7]) +
                       0x718) * 0x400)) {
    *(uint *)(param_1 + 0x30) =
         (uint)((ulong)(lVar12 << 10) <=
               (ulong)(DAT_ffffff80089d299c * (int)*(undefined8 *)(lVar4 + 0x120)));
    return lVar10;
  }
LAB_ffffff8008066874:
  *(uint *)(param_1 + 0x30) = uVar2;
  return lVar10;
LAB_ffffff8008066d04:
  FUN_ffffff800805b200(*(long *)(param_2 + 0x78),param_2);
  param_2 = *(long *)(param_2 + 0x70);
  if (iVar3 <= iVar8) {
    lVar11 = *(long *)(lVar12 + 0x78);
LAB_ffffff8008066cf0:
    FUN_ffffff800805a4c8(lVar11,lVar12);
    lVar12 = *(long *)(lVar12 + 0x70);
  }
  goto LAB_ffffff8008066904;
}

