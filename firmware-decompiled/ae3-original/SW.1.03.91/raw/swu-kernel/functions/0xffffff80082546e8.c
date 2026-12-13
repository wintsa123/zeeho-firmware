// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80082546e8
// address: 0xffffff80082546e8
// body: available
// range: 0xffffff80082546e8-0xffffff800825472b inclusive
// range: 0xffffff8008254730-0xffffff8008254e53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082546e8(long param_1,long param_2,long param_3)

{
  int *piVar1;
  long *plVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined2 uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ushort uVar22;
  int iVar23;
  uint uVar24;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_2 + 0x44) != 1) {
    return 0;
  }
  uVar12 = *(ulong *)(param_2 + 0x48) >> 0x3d;
  if (uVar12 == 5) {
    return 0;
  }
  if ((*(ulong *)(param_2 + 0x48) & 0x100e300) != 0) {
    return 0;
  }
  if (*(int *)(param_3 + 0x44) != 1) {
    return 0;
  }
  uVar16 = *(ulong *)(param_3 + 0x48);
  uVar10 = uVar16 >> 0x3d;
  if (uVar10 == 5) {
    return 0;
  }
  if ((uVar16 & 0x100e300) != 0) {
    return 0;
  }
  if (uVar10 != uVar12) {
    return 0;
  }
  uVar3 = *(uint *)(param_2 + 0x58) >> 9;
  if ((ulong)uVar3 + *(long *)(param_2 + 0x60) != *(long *)(param_3 + 0x60)) {
    return 0;
  }
  if (*(long *)(param_2 + 0xc0) != *(long *)(param_3 + 0xc0)) {
    return 0;
  }
  lVar21 = *(long *)(*(long *)(param_3 + 0x30) + 200);
  if ((lVar21 == 0) && (*(long *)(param_3 + 0xe0) != 0)) {
    return 0;
  }
  if (uVar10 == 4) {
    lVar14 = *(long *)(param_2 + 0x68);
    lVar20 = *(long *)(param_3 + 0x68);
    if (((lVar14 == 0) || (*(int *)(lVar14 + 0x28) == 0)) ||
       ((*(uint *)(lVar14 + 0x18) >> 0x1d) - 2 < 2)) {
      if ((lVar20 == 0) || (lVar14 = 0, *(int *)(lVar20 + 0x28) == 0)) goto LAB_ffffff8008254828;
LAB_ffffff8008254ba0:
      if ((*(uint *)(lVar20 + 0x18) >> 0x1d) - 2 < 2) goto LAB_ffffff8008254d5c;
      lVar19 = (ulong)*(uint *)(lVar20 + 0x2c) * 0x10;
      lVar19 = ((*(ulong *)(*(long *)(lVar20 + 0x60) + lVar19) & 0xffffffff) << 6 |
               0xffffffc000000000) +
               (ulong)(uint)(*(int *)(*(long *)(lVar20 + 0x60) + lVar19 + 0xc) +
                            *(int *)(lVar20 + 0x30));
    }
    else {
      lVar19 = (ulong)*(uint *)(lVar14 + 0x2c) * 0x10;
      lVar14 = ((*(ulong *)(*(long *)(lVar14 + 0x60) + lVar19) & 0xffffffff) << 6 |
               0xffffffc000000000) +
               (ulong)(uint)(*(int *)(*(long *)(lVar14 + 0x60) + lVar19 + 0xc) +
                            *(int *)(lVar14 + 0x30));
      if (lVar20 == 0) {
LAB_ffffff8008254d5c:
        lVar19 = 0;
      }
      else {
        lVar19 = 0;
        if (*(int *)(lVar20 + 0x28) != 0) goto LAB_ffffff8008254ba0;
      }
    }
    if (lVar19 != lVar14) {
      return 0;
    }
  }
LAB_ffffff8008254828:
  lVar14 = *(long *)(param_2 + 0x30);
  if ((*(long *)(lVar14 + 200) == 0) && (*(long *)(param_2 + 0xe0) != 0)) {
    return 0;
  }
  if ((lVar21 == 0) && (*(long *)(param_3 + 0xe0) != 0)) {
    return 0;
  }
  lVar21 = *(long *)(param_2 + 0x70);
  lVar20 = *(long *)(param_3 + 0x68);
  if ((((lVar21 != 0) && (uVar18 = *(uint *)(lVar21 + 0x28), uVar18 != 0)) &&
      (uVar11 = (*(uint *)(lVar21 + 0x18) >> 0x1d) - 2, 1 < uVar11)) &&
     (*(ulong *)(lVar14 + 0x5c8) != 0)) {
    uVar15 = *(uint *)(lVar21 + 0x2c);
    uVar24 = *(uint *)(lVar21 + 0x30);
    lVar19 = *(long *)(lVar21 + 0x60);
    uVar12 = (ulong)uVar15;
    lVar13 = lVar19 + uVar12 * 0x10;
    uVar6 = *(int *)(lVar13 + 8) - uVar24;
    uVar9 = uVar18;
    if (uVar6 < uVar18) {
      uVar9 = uVar6;
    }
    if (uVar18 == uVar9) {
      iVar23 = uVar24 + *(int *)(lVar13 + 0xc);
    }
    else {
      if (uVar11 != 2) {
        while( true ) {
          uVar9 = *(uint *)(lVar19 + uVar12 * 0x10 + 8);
          uVar11 = uVar9 - uVar24;
          if (uVar18 < uVar11) {
            uVar11 = uVar18;
          }
          uVar24 = uVar24 + uVar11;
          uVar18 = uVar18 - uVar11;
          if (uVar9 == uVar24) {
            uVar15 = uVar15 + 1;
            uVar24 = 0;
          }
          if (uVar18 == 0) break;
          uVar12 = (ulong)uVar15;
        }
      }
      uVar18 = uVar24;
      if (uVar18 == 0) {
        lVar19 = lVar19 + (long)(int)(uVar15 - 1) * 0x10;
        uVar18 = *(uint *)(lVar19 + 8);
        iVar23 = *(int *)(lVar19 + 0xc);
      }
      else {
        iVar23 = *(int *)(lVar19 + (long)(int)uVar15 * 0x10 + 0xc);
      }
    }
    if (*(int *)(*(long *)(lVar20 + 0x60) + (ulong)*(uint *)(lVar20 + 0x2c) * 0x10 + 0xc) +
        *(int *)(lVar20 + 0x30) != 0) {
      return 0;
    }
    if (((ulong)(iVar23 + uVar18) & *(ulong *)(lVar14 + 0x5c8)) != 0) {
      return 0;
    }
  }
  iVar23 = *(int *)(lVar14 + 0x5d8);
  uVar18 = (uint)(uVar16 >> 0x3d);
  if (uVar10 - 2 < 2 || iVar23 == 0) {
    if (uVar18 - 2 < 2) {
      uVar11 = *(uint *)(lVar14 + 0x5f4);
      if (0x7fffff < uVar11) {
        uVar11 = 0x7fffff;
      }
    }
    else if (uVar10 == 4) {
      uVar11 = *(uint *)(lVar14 + 0x5fc);
    }
    else {
      uVar11 = *(uint *)(lVar14 + 0x5dc);
    }
  }
  else {
    uVar15 = *(uint *)(lVar14 + 0x5dc);
    uVar11 = iVar23 - (iVar23 - 1U & (uint)*(long *)(param_2 + 0x60));
    if (uVar15 < uVar11) {
      uVar11 = uVar15;
    }
    if (uVar18 - 2 < 2) {
      uVar15 = *(uint *)(lVar14 + 0x5f4);
      if (0x7fffff < uVar15) {
        uVar15 = 0x7fffff;
      }
    }
    else if (uVar10 == 4) {
      uVar15 = *(uint *)(lVar14 + 0x5fc);
    }
    if (uVar15 < uVar11) {
      uVar11 = uVar15;
    }
  }
  if (uVar11 < uVar3 + (*(uint *)(param_3 + 0x58) >> 9)) {
    return 0;
  }
  uVar3 = *(int *)(lVar21 + 0x40) + *(int *)(lVar20 + 0x3c);
  uVar22 = *(ushort *)(param_3 + 0xd8);
  iVar23 = (uint)uVar22 + (uint)*(ushort *)(param_2 + 0xd8);
  if (*(char *)(param_1 + 0x610) != '\0' && uVar3 <= *(uint *)(param_1 + 0x5e0)) {
    if (((lVar21 != 0) && (uVar18 = *(uint *)(lVar21 + 0x28), uVar18 != 0)) &&
       (uVar11 = (*(uint *)(lVar21 + 0x18) >> 0x1d) - 2, 1 < uVar11)) {
      uVar12 = (ulong)*(uint *)(lVar21 + 0x2c);
      lVar14 = *(long *)(lVar21 + 0x60);
      uVar24 = *(uint *)(lVar21 + 0x30);
      lVar21 = lVar14 + uVar12 * 0x10;
      lVar19 = *(long *)(lVar14 + uVar12 * 0x10);
      uVar6 = *(int *)(lVar21 + 8) - uVar24;
      uVar15 = uVar24 + *(int *)(lVar21 + 0xc);
      uVar9 = uVar18;
      if (uVar6 < uVar18) {
        uVar9 = uVar6;
      }
      if (uVar18 != uVar9) {
        if (uVar11 != 2) {
          do {
            uVar15 = *(uint *)(lVar14 + uVar12 * 0x10 + 8);
            uVar11 = uVar15 - uVar24;
            if (uVar18 < uVar11) {
              uVar11 = uVar18;
            }
            uVar24 = uVar24 + uVar11;
            uVar18 = uVar18 - uVar11;
            if (uVar15 == uVar24) {
              uVar12 = (ulong)((int)uVar12 + 1);
              uVar24 = 0;
            }
          } while (uVar18 != 0);
        }
        if (uVar24 == 0) {
          uVar18 = (int)uVar12 - 1;
          uVar12 = -(ulong)(uVar18 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar18 << 4;
          lVar21 = lVar14 + uVar12;
          lVar19 = *(long *)(lVar14 + uVar12);
          uVar15 = *(uint *)(lVar21 + 0xc);
          uVar9 = *(uint *)(lVar21 + 8);
        }
        else {
          uVar12 = -(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4;
          lVar19 = *(long *)(lVar14 + uVar12);
          uVar15 = *(uint *)(lVar14 + uVar12 + 0xc);
          uVar9 = uVar24;
        }
      }
      lVar17 = (ulong)*(uint *)(lVar20 + 0x2c) * 0x10;
      lVar13 = (DAT_ffffff80087f04b0 >> 0xc) * 0x40;
      uVar12 = (ulong)uVar15 + (lVar19 + lVar13 + 0x4100000000 >> 6) * 0x1000;
      lVar14 = *(long *)(lVar20 + 0x60) + lVar17;
      lVar21 = uVar12 + uVar9;
      uVar18 = *(int *)(lVar14 + 8) - *(int *)(lVar20 + 0x30);
      if (*(uint *)(lVar20 + 0x28) < uVar18) {
        uVar18 = *(uint *)(lVar20 + 0x28);
      }
      if ((lVar21 != (ulong)(uint)(*(int *)(lVar20 + 0x30) + *(int *)(lVar14 + 0xc)) +
                     (*(long *)(*(long *)(lVar20 + 0x60) + lVar17) + 0x4100000000 + lVar13 >> 6) *
                     0x1000) ||
         ((*(ulong *)(param_1 + 0x5c0) | uVar12) !=
          (((ulong)uVar18 - 1) + lVar21 | *(ulong *)(param_1 + 0x5c0)))) goto LAB_ffffff8008254a40;
    }
    if (*(ushort *)(param_2 + 0xd8) == 1) {
      *(uint *)(*(long *)(param_2 + 0x68) + 0x3c) = uVar3;
      uVar22 = *(ushort *)(param_3 + 0xd8);
    }
    if (uVar22 == 1) {
      iVar23 = iVar23 + -1;
      *(uint *)(*(long *)(param_3 + 0x70) + 0x40) = uVar3;
    }
    else {
      iVar23 = iVar23 + -1;
    }
  }
LAB_ffffff8008254a40:
  if ((int)(uint)*(ushort *)(param_1 + 0x60a) < iVar23) {
    return 0;
  }
  *(short *)(param_2 + 0xd8) = (short)iVar23;
  if (((((uint)*(ulong *)(param_2 + 0x48) | (uint)*(ulong *)(param_3 + 0x48)) >> 0x1a & 1) != 0) ||
     (((*(ulong *)(param_2 + 0x48) ^ *(ulong *)(param_3 + 0x48)) & 7) != 0)) {
    FUN_ffffff8008254640(param_2);
    FUN_ffffff8008254640(param_3);
  }
  if (*(long *)(param_3 + 0xd0) - *(long *)(param_2 + 0xd0) < 0) {
    *(long *)(param_2 + 0xd0) = *(long *)(param_3 + 0xd0);
  }
  **(undefined8 **)(param_2 + 0x70) = *(undefined8 *)(param_3 + 0x68);
  *(undefined8 *)(param_2 + 0x70) = *(undefined8 *)(param_3 + 0x70);
  *(int *)(param_2 + 0x58) = *(int *)(param_2 + 0x58) + *(int *)(param_3 + 0x58);
  FUN_ffffff8008246338(param_1,param_2,param_3);
  if (((*(long *)(param_3 + 0xc0) != 0) &&
      (((uint)*(undefined8 *)(param_3 + 0x48) >> 0x19 & 1) != 0)) && (*(int *)(param_3 + 0x44) == 1)
     ) {
    FUN_ffffff8008086b80();
    lVar21 = sp_el0;
    *(int *)(lVar21 + 0x10) = *(int *)(lVar21 + 0x10) + 1;
    lVar14 = *(long *)(param_3 + 200);
    lVar21 = tpidr_el1;
    FUN_ffffff8008249628(*(undefined4 *)(&DAT_ffffff8008978018 + lVar21),lVar14);
    uVar12 = (ulong)((uint)((ulong)*(undefined8 *)(param_3 + 0x48) >> 0x3d) != 0);
    piVar1 = (int *)(lVar14 + (uVar12 + 0xbc) * 4 + 8);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (*(int *)(lVar14 + 0x2e4) != 0) {
      if (lVar14 == 0) {
        lVar21 = 0;
      }
      else {
        lVar21 = *(long *)(lVar14 + 0x28) + -0x70;
      }
      piVar1 = (int *)(lVar21 + (uVar12 + 0xcc) * 4 + 0x10);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    puVar7 = (undefined8 *)sp_el0;
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    uVar12 = *(ulong *)(lVar14 + 0x310);
    if ((uVar12 & 3) == 0) {
      *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
      lVar21 = tpidr_el1;
      plVar2 = (long *)(uVar12 + lVar21);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *plVar2 = *plVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      iVar23 = *(int *)(puVar7 + 2);
      *(int *)(puVar7 + 2) = iVar23 + -1;
      if ((iVar23 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
      plVar2 = (long *)(lVar14 + 0x308);
      Hint_Prefetch(plVar2,2,0,1);
      do {
        lVar21 = *plVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *plVar2 = lVar21 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (lVar21 + -1 == 0) {
        (**(code **)(lVar14 + 0x318))();
      }
    }
    puVar7 = (undefined8 *)sp_el0;
    iVar23 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar23 + -1;
    if ((iVar23 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    puVar7 = (undefined8 *)sp_el0;
    iVar23 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar23 + -1;
    if ((iVar23 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff8008086d88();
  }
  uVar8 = FUN_ffffff80082624f8(*(undefined2 *)(param_2 + 0xda),*(undefined2 *)(param_3 + 0xda));
  *(undefined2 *)(param_2 + 0xda) = uVar8;
  if (*(int *)(param_3 + 0x40) != -1) {
    *(int *)(param_2 + 0x40) = *(int *)(param_3 + 0x40);
  }
  *(undefined8 *)(param_3 + 0x68) = 0;
  FUN_ffffff800824b8d8(param_1,param_3);
  return 1;
}

