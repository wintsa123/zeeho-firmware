// 功能：功能未能确认；可见将 param_2 写入 plVar10 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff8008397bb0
// address: 0xffffff8008397bb0
// body: available
// range: 0xffffff8008397bb0-0xffffff8008397c4b inclusive
// range: 0xffffff8008397c50-0xffffff8008397d8b inclusive
// range: 0xffffff8008397d90-0xffffff8008397d9b inclusive
// range: 0xffffff8008397da0-0xffffff8008397dbb inclusive
// range: 0xffffff8008397dc0-0xffffff8008397dcb inclusive
// range: 0xffffff8008397dd0-0xffffff8008397fc3 inclusive
// range: 0xffffff8008397fc8-0xffffff8008398047 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008397bb0(long param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  long *plVar17;
  uint unaff_w22;
  uint unaff_w23;
  ulong uVar18;
  
  FUN_ffffff8008014090();
  plVar17 = *(long **)(param_1 + 0x210);
  puVar7 = (undefined8 *)FUN_ffffff8008397a38(*(undefined4 *)(param_1 + 0x1d4),plVar17,param_2);
  if (puVar7 != (undefined8 *)0x0) {
    uVar12 = 0;
    if (*(uint *)(param_1 + 0x1d4) != 0) {
      uVar12 = (param_2 - *(int *)(puVar7 + 2)) / *(uint *)(param_1 + 0x1d4);
    }
    FUN_ffffff800826f480(uVar12,puVar7[1]);
    FUN_ffffff8008396c70(param_1,*puVar7,uVar12,param_3);
    return 0;
  }
  uVar12 = *(uint *)(param_1 + 0x1d4);
  uVar2 = *(uint *)(param_1 + 0x1f0);
  lVar13 = *plVar17;
  uVar6 = 0;
  if ((ulong)uVar2 != 0) {
    uVar6 = (uint)((ulong)((long)(int)uVar12 * 0x30) / (ulong)uVar2);
  }
  uVar4 = param_2 - uVar6;
  if (param_2 < uVar6) {
    uVar4 = 0;
  }
  if (lVar13 != 0) {
    uVar16 = 0xffffffff;
    plVar10 = (long *)0x0;
    do {
      while( true ) {
        uVar1 = *(uint *)(lVar13 + -8);
        uVar3 = uVar1 + (*(int *)(lVar13 + -4) + -1) * uVar12;
        uVar15 = uVar16;
        if (param_2 + uVar6 < uVar1 || uVar3 < uVar4) break;
        if (param_2 < uVar1) {
          uVar15 = uVar1 - param_2;
          if (uVar15 < uVar16) goto LAB_ffffff8008397cb4;
          goto LAB_ffffff8008397d90;
        }
        if (param_2 <= uVar3) {
          if (uVar16 != 0) {
            uVar15 = 0;
LAB_ffffff8008397cb4:
            unaff_w22 = param_2;
            if (uVar1 < param_2) {
              unaff_w22 = uVar1;
            }
            unaff_w23 = param_2;
            if (param_2 < uVar3) {
              unaff_w23 = uVar3;
            }
            plVar10 = (long *)(lVar13 + -0x18);
            break;
          }
          goto LAB_ffffff8008397ce4;
        }
        uVar15 = param_2 - uVar3;
        if (uVar15 < uVar16) goto LAB_ffffff8008397cb4;
        lVar13 = *(long *)(lVar13 + 8);
LAB_ffffff8008397ce0:
        if (lVar13 == 0) goto LAB_ffffff8008397ce4;
      }
      uVar16 = uVar15;
      if (uVar1 <= param_2) {
        if (uVar3 < param_2) {
          lVar13 = *(long *)(lVar13 + 8);
          goto LAB_ffffff8008397ce0;
        }
        break;
      }
LAB_ffffff8008397d90:
      lVar13 = *(long *)(lVar13 + 0x10);
    } while (lVar13 != 0);
LAB_ffffff8008397ce4:
    if (plVar10 != (long *)0x0) {
      lVar13 = plVar10[2];
      uVar6 = 0;
      if (uVar12 != 0) {
        uVar6 = (unaff_w23 - unaff_w22) / uVar12;
      }
      uVar4 = 0;
      if (uVar12 != 0) {
        uVar4 = (param_2 - unaff_w22) / uVar12;
      }
      uVar6 = uVar6 + 1;
      lVar8 = FUN_ffffff8008127808(*plVar10,uVar2 * uVar6,0x24000c0);
      if (lVar8 == 0) {
        return 0xfffffff4;
      }
      uVar18 = (ulong)uVar6 + 0x3f >> 6;
      if ((ulong)*(uint *)((long)plVar10 + 0x14) + 0x3f >> 6 < uVar18) {
        lVar14 = FUN_ffffff8008127808(plVar10[1],uVar18 << 3,0x24000c0);
        if (lVar14 == 0) {
          FUN_ffffff8008151e68(lVar8);
          return 0xfffffff4;
        }
        uVar9 = (ulong)*(uint *)((long)plVar10 + 0x14) + 0x3f >> 6;
        FUN_ffffff8008270600(lVar14 + uVar9 * 8,0,(uVar18 - uVar9) * 8);
      }
      else {
        lVar14 = plVar10[1];
      }
      if (uVar4 == 0) {
        uVar2 = 0;
        if (uVar12 != 0) {
          uVar2 = ((int)lVar13 - unaff_w22) / uVar12;
        }
        FUN_ffffff8008270480
                  (lVar8 + (ulong)(uVar2 * *(int *)(param_1 + 0x1f0)),lVar8,
                   *(int *)(param_1 + 0x1f0) * *(int *)((long)plVar10 + 0x14));
        FUN_ffffff800827efa8(lVar14,lVar14,uVar2,uVar6);
      }
      *plVar10 = lVar8;
      plVar10[1] = lVar14;
      *(uint *)(plVar10 + 2) = unaff_w22;
      *(uint *)((long)plVar10 + 0x14) = uVar6;
      FUN_ffffff800826f480(uVar4,lVar14);
      FUN_ffffff8008396c70(param_1,*plVar10,uVar4,param_3);
      plVar17[1] = (long)plVar10;
      return 0;
    }
  }
  plVar10 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x30);
  if (plVar10 == (long *)0x0) {
    return 0xfffffff4;
  }
  plVar11 = *(long **)(param_1 + 0x188);
  if ((plVar11 != (long *)0x0) && (uVar12 = *(uint *)(plVar11 + 1), uVar12 != 0)) {
    lVar13 = *plVar11;
    uVar18 = 0;
    do {
      uVar9 = -(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
      if ((*(uint *)(lVar13 + uVar9) <= param_2) && (param_2 <= *(uint *)(lVar13 + uVar9 + 4)))
      break;
      uVar2 = (int)uVar18 + 1;
      uVar18 = (ulong)uVar2;
    } while (uVar12 != uVar2);
    if ((uint)uVar18 != uVar12) {
      uVar18 = -(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
      uVar12 = 0;
      if (*(uint *)(param_1 + 0x1d4) != 0) {
        uVar12 = (uint)(*(int *)(lVar13 + uVar18 + 4) - *(int *)(lVar13 + uVar18)) /
                 *(uint *)(param_1 + 0x1d4);
      }
      uVar12 = uVar12 + 1;
      *(uint *)((long)plVar10 + 0x14) = uVar12;
      *(undefined4 *)(plVar10 + 2) = *(undefined4 *)(lVar13 + uVar18);
      goto LAB_ffffff8008397ef4;
    }
  }
  uVar12 = *(uint *)((long)plVar10 + 0x14);
LAB_ffffff8008397ef4:
  if (uVar12 == 0) {
    uVar12 = *(uint *)(param_1 + 0x1f0);
    uVar18 = 1;
    *(uint *)(plVar10 + 2) = param_2;
    *(undefined4 *)((long)plVar10 + 0x14) = 1;
  }
  else {
    uVar18 = (ulong)uVar12;
    uVar12 = *(uint *)(param_1 + 0x1f0);
  }
  lVar13 = FUN_ffffff8008150d68(uVar18 * uVar12,0x24000c0);
  *plVar10 = lVar13;
  if (lVar13 != 0) {
    lVar13 = FUN_ffffff8008150d68
                       (((ulong)*(uint *)((long)plVar10 + 0x14) + 0x3f >> 6) << 3,0x24080c0);
    plVar10[1] = lVar13;
    if (lVar13 != 0) {
      iVar5 = param_2 - (int)plVar10[2];
      FUN_ffffff800826f480(iVar5,lVar13);
      FUN_ffffff8008396c70(param_1,*plVar10,iVar5,param_3);
      lVar13 = *plVar17;
      lVar8 = 0;
      plVar11 = plVar17;
      while (lVar14 = lVar13, lVar14 != 0) {
        uVar12 = *(uint *)(lVar14 + -8);
        uVar2 = *(uint *)(plVar10 + 2);
        uVar6 = uVar12 + (*(int *)(lVar14 + -4) + -1) * *(int *)(param_1 + 0x1d4);
        if (uVar2 <= uVar6 && uVar12 <= uVar2) goto LAB_ffffff8008398008;
        if (uVar6 < uVar2) {
          plVar11 = (long *)(lVar14 + 8);
          lVar13 = *(long *)(lVar14 + 8);
        }
        else {
          lVar13 = lVar14;
          if (uVar2 < uVar12) {
            plVar11 = (long *)(lVar14 + 0x10);
            lVar13 = *(long *)(lVar14 + 0x10);
          }
        }
        lVar8 = lVar14;
      }
      plVar10[3] = lVar8;
      plVar10[4] = 0;
      plVar10[5] = 0;
      *plVar11 = (long)(plVar10 + 3);
      FUN_ffffff8008277498(plVar10 + 3,plVar17);
LAB_ffffff8008398008:
      plVar17[1] = (long)plVar10;
      return 0;
    }
    FUN_ffffff8008151e68(*plVar10);
  }
  FUN_ffffff8008151e68(plVar10);
  return 0xfffffff4;
}

