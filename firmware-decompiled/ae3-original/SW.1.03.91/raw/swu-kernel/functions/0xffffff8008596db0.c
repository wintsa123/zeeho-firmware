// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008596db0
// address: 0xffffff8008596db0
// body: available
// range: 0xffffff8008596db0-0xffffff8008596f83 inclusive
// range: 0xffffff8008596f88-0xffffff8008596fd3 inclusive
// range: 0xffffff8008596fd8-0xffffff800859705b inclusive
// range: 0xffffff8008597060-0xffffff8008597083 inclusive
// range: 0xffffff8008597088-0xffffff80085970f3 inclusive
// range: 0xffffff80085970f8-0xffffff800859772b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008596db0
               (uint *param_1,long *param_2,long param_3,long param_4,long *param_5,int *param_6,
               ushort param_7)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  int local_28;
  int local_24;
  long local_20;
  undefined1 auStack_18 [16];
  long local_8;
  
  FUN_ffffff8008014090();
  uVar4 = DAT_ffffff80089c3718;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  uVar2 = *(ushort *)(param_4 + 0x28);
  uVar8 = *(uint *)(param_5 + 0xf) & *(uint *)((long)param_5 + 0x7c);
  lVar14 = *param_5;
  iVar7 = *(int *)(param_3 + 0x20);
  while ((DAT_ffffff80089c3718 & 1) != 0) {
    Yield();
  }
  DataMemoryBarrier(2,1);
  FUN_ffffff8008086b80();
  uVar15 = (uint)uVar2;
  uVar16 = (uint)uVar2;
  uVar17 = uVar16 ^ *(uint *)(param_4 + 0x2c);
  if (uVar15 == 2) {
    uVar3 = *param_1 + (int)*param_2;
    uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
    uVar17 = uVar17 ^ (uVar3 >> 0x10 | uVar3 << 0x10);
  }
  else if (uVar16 == 10) {
    uVar3 = *(uint *)(param_2 + 1) ^ *(uint *)((long)param_2 + 0xc) ^ param_1[2] ^ param_1[3];
    uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
    uVar17 = uVar17 ^ (uVar3 >> 0x10 | uVar3 << 0x10);
  }
  uVar13 = (ulong)((uVar17 ^ uVar17 >> 0x10) & *(uint *)(lVar14 + 0x1228));
  uVar17 = (uint)uVar2;
  lVar18 = local_20;
  for (plVar9 = *(long **)(*(long *)(lVar14 + 0x1210) + uVar13 * 8);
      (local_20 = lVar18, plVar9 != (long *)0x0 && (plVar9 + -1 != (long *)0x0));
      plVar9 = (long *)*plVar9) {
    if ((*(ushort *)((long)plVar9 + 0xca) == uVar16) &&
       ((((*(int *)(plVar9 + 0x18) == *(int *)(param_4 + 0x2c) &&
          ((uVar8 & *(uint *)((long)plVar9 + 0x8c)) == *(uint *)(plVar9 + 0x11))) &&
         (iVar7 == *(int *)(plVar9 + 0x12))) && ((*(byte *)((long)plVar9 + 0xc9) >> 3 & 1) == 0))))
    {
      if (uVar16 == 2) {
        if ((*param_1 == *(uint *)(plVar9 + 7)) &&
           (((int)*param_2 == 0 || (int)*param_2 == *(int *)((long)plVar9 + 0xcc)) ||
            *(int *)((long)plVar9 + 0xcc) == 0)) {
LAB_ffffff8008596f1c:
          if (((*(char *)(param_4 + 0x30) == *(char *)((long)plVar9 + 0xc4)) &&
              (*(char *)(param_4 + 0x14) == *(char *)((long)plVar9 + 0x4c))) &&
             (*(int *)(plVar9 + 9) == *(int *)(param_4 + 0x10) || *(int *)(param_4 + 0x10) == 0)) {
            FUN_ffffff8008596ca0(plVar9 + -1,param_3,&local_20,&local_28,&local_24);
          }
        }
      }
      else if ((uVar17 == 10) &&
              (*(long *)param_1 == plVar9[7] && *(long *)(param_1 + 2) == plVar9[8])) {
        if (((*param_2 == *(long *)((long)plVar9 + 0xcc) &&
              param_2[1] == *(long *)((long)plVar9 + 0xd4)) || (*param_2 == 0 && param_2[1] == 0))
           || (*(long *)((long)plVar9 + 0xcc) == 0 && *(long *)((long)plVar9 + 0xd4) == 0))
        goto LAB_ffffff8008596f1c;
      }
    }
    lVar18 = local_20;
  }
  if (lVar18 != 0) {
LAB_ffffff8008596f90:
    iVar7 = *(int *)(lVar18 + 0x38);
    if (iVar7 == 0) {
LAB_ffffff8008597014:
      lVar18 = 0;
      *param_6 = -0xb;
    }
    else {
      piVar1 = (int *)(lVar18 + 0x38);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar11 = *piVar1;
        if (*piVar1 != iVar7) goto LAB_ffffff8008596fc8;
        cVar6 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      iVar11 = iVar7;
LAB_ffffff8008596fc8:
      if (iVar7 != iVar11) {
        do {
          if (iVar11 == 0) goto LAB_ffffff8008597014;
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar7 = *piVar1;
            if (*piVar1 != iVar11) goto LAB_ffffff8008596ffc;
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar11 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          iVar7 = iVar11;
LAB_ffffff8008596ffc:
          bVar5 = iVar11 != iVar7;
          iVar11 = iVar7;
        } while (bVar5);
      }
    }
    FUN_ffffff8008086d88();
    goto LAB_ffffff8008597028;
  }
  if (local_28 != 0) {
    if (local_24 != 0) goto LAB_ffffff8008597210;
LAB_ffffff80085972d0:
    *param_6 = -0xb;
    FUN_ffffff8008086d88();
    goto LAB_ffffff8008597028;
  }
  uVar16 = uVar17 ^ *(uint *)(param_4 + 0x2c);
  if (uVar17 == 2) {
    uVar3 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
    uVar16 = uVar16 ^ (uVar3 >> 0x10 | uVar3 << 0x10);
  }
  else if (uVar17 == 10) {
    uVar3 = ((param_1[2] ^ param_1[3]) & 0xff00ff00) >> 8 |
            ((param_1[2] ^ param_1[3]) & 0xff00ff) << 8;
    uVar16 = uVar16 ^ (uVar3 >> 0x10 | uVar3 << 0x10);
  }
  lVar10 = *(long *)(*(long *)(lVar14 + 0x1210) +
                    (ulong)((uVar16 ^ uVar16 >> 0x10) & *(uint *)(lVar14 + 0x1228)) * 8);
  if ((lVar10 == 0) || (lVar10 = lVar10 + -8, lVar10 == 0)) {
    if (local_24 == 0) goto LAB_ffffff800859726c;
LAB_ffffff8008597218:
    lVar10 = 0;
LAB_ffffff800859721c:
    *param_6 = local_24;
    FUN_ffffff8008086d88();
    if (lVar10 == 0) goto LAB_ffffff8008597028;
  }
  else {
    do {
      if (((*(ushort *)(lVar10 + 0xd2) == uVar17) &&
          (*(int *)(lVar10 + 200) == *(int *)(param_4 + 0x2c))) &&
         (((uVar8 & *(uint *)(lVar10 + 0x94)) == *(uint *)(lVar10 + 0x90) &&
          ((iVar7 == *(int *)(lVar10 + 0x98) && ((*(byte *)(lVar10 + 0xd1) >> 3 & 1) == 0)))))) {
        if (uVar17 == 10) {
          bVar5 = *(long *)(lVar10 + 0x40) == *(long *)param_1 &&
                  *(long *)(lVar10 + 0x48) == *(long *)(param_1 + 2);
        }
        else {
          bVar5 = *(uint *)(lVar10 + 0x40) == *param_1;
        }
        if ((((bVar5) && (*(char *)(param_4 + 0x30) == *(char *)(lVar10 + 0xcc))) &&
            (*(char *)(param_4 + 0x14) == *(char *)(lVar10 + 0x54))) &&
           (*(int *)(lVar10 + 0x50) == *(int *)(param_4 + 0x10) || *(int *)(param_4 + 0x10) == 0)) {
          FUN_ffffff8008596ca0(lVar10,param_3,&local_20,&local_28,&local_24);
        }
      }
    } while ((*(long *)(lVar10 + 8) != 0) && (lVar10 = *(long *)(lVar10 + 8) + -8, lVar10 != 0));
    if (local_20 != 0) {
      lVar18 = local_20;
      goto LAB_ffffff8008596f90;
    }
    if (local_24 != 0) goto LAB_ffffff8008597210;
    if (local_28 != 0) goto LAB_ffffff80085972d0;
LAB_ffffff800859726c:
    if ((*(int *)(param_4 + 0x10) == 0) ||
       (lVar10 = FUN_ffffff8008593e20
                           (lVar14,uVar8,param_1,*(int *)(param_4 + 0x10),
                            *(undefined1 *)(param_4 + 0x14),uVar17), lVar10 == 0)) {
      local_8 = lVar14;
      cVar6 = FUN_ffffff8008593a68(auStack_18);
      if (cVar6 == '\0') {
        local_24 = -3;
      }
      else {
        lVar10 = FUN_ffffff8008594658(lVar14);
        if (lVar10 != 0) {
          if (param_7 < 0x2b) {
            FUN_ffffff8008086b80();
            lVar12 = *(long *)((ulong)param_7 * 8 + -0x7ff7525b60);
            if (lVar12 == 0) {
LAB_ffffff8008597704:
              FUN_ffffff8008086d88();
            }
            else {
              (**(code **)(lVar12 + 0x848))(lVar10 + 0x58,param_3);
              if (*(ushort *)(param_4 + 0x28) != param_7) {
                FUN_ffffff8008086d88();
                uVar2 = *(ushort *)(param_4 + 0x28);
                if (0x2a < uVar2) goto LAB_ffffff80085974bc;
                FUN_ffffff8008086b80();
                lVar12 = *(long *)((ulong)uVar2 * 8 + -0x7ff7525b60);
                if (lVar12 == 0) goto LAB_ffffff8008597704;
              }
              (**(code **)(lVar12 + 0x850))(lVar10,param_4,param_1,param_2);
              FUN_ffffff8008086d88();
            }
          }
LAB_ffffff80085974bc:
          *(long *)(lVar10 + 0x90) = param_5[0xf];
          *(int *)(lVar10 + 0x98) = iVar7;
          local_24 = 0;
          iVar7 = FUN_ffffff80085938b0(lVar10,param_4,param_5);
          if (iVar7 == 0) {
            FUN_ffffff8008683ea0(lVar14 + 0x1580);
            *(undefined1 *)(lVar10 + 0xb8) = 1;
            lVar18 = *(long *)(lVar14 + 0x1200);
            *(long *)(lVar18 + 8) = lVar10 + 0xa8;
            *(long *)(lVar10 + 0xa8) = lVar18;
            *(long *)(lVar10 + 0xb0) = lVar14 + 0x1200;
            *(long *)(lVar14 + 0x1200) = lVar10 + 0xa8;
            plVar9 = (long *)(*(long *)(lVar14 + 0x1210) + uVar13 * 8);
            lVar18 = *(long *)(*(long *)(lVar14 + 0x1210) + uVar13 * 8);
            *(long *)(lVar10 + 8) = lVar18;
            *(long **)(lVar10 + 0x10) = plVar9;
            *plVar9 = lVar10 + 8;
            if (lVar18 != 0) {
              *(long *)(lVar18 + 8) = lVar10 + 8;
            }
            if (uVar17 == 2) {
              uVar8 = *param_1 + (int)*param_2;
              uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
              uVar15 = (uVar8 >> 0x10 | uVar8 << 0x10) ^ 2;
            }
            else if (uVar17 == 10) {
              uVar8 = param_1[2] ^ param_1[3] ^
                      *(uint *)(param_2 + 1) ^ *(uint *)((long)param_2 + 0xc);
              uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
              uVar15 = (uVar8 >> 0x10 | uVar8 << 0x10) ^ 10;
            }
            uVar13 = (ulong)((uVar15 ^ uVar15 >> 0x10) & *(uint *)(lVar14 + 0x1228));
            plVar9 = (long *)(*(long *)(lVar14 + 0x1218) + uVar13 * 8);
            lVar18 = *(long *)(*(long *)(lVar14 + 0x1218) + uVar13 * 8);
            *(long *)(lVar10 + 0x18) = lVar18;
            *(long **)(lVar10 + 0x20) = plVar9;
            *plVar9 = lVar10 + 0x18;
            if (lVar18 != 0) {
              *(long *)(lVar18 + 8) = lVar10 + 0x18;
            }
            if (*(uint *)(lVar10 + 0x50) != 0) {
              uVar8 = (uint)*(byte *)(lVar10 + 0x54) ^ *(uint *)(lVar10 + 0x50);
              if (uVar17 == 2) {
                uVar15 = (*(uint *)(lVar10 + 0x40) & 0xff00ff00) >> 8 |
                         (*(uint *)(lVar10 + 0x40) & 0xff00ff) << 8;
                uVar8 = uVar8 ^ (uVar15 >> 0x10 | uVar15 << 0x10);
              }
              else if (uVar17 == 10) {
                uVar15 = *(uint *)(lVar10 + 0x48) ^ *(uint *)(lVar10 + 0x4c);
                uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
                uVar8 = uVar8 ^ (uVar15 >> 0x10 | uVar15 << 0x10);
              }
              uVar13 = (ulong)((uVar8 >> 0x14 ^ uVar8 >> 10 ^ uVar8) & *(uint *)(lVar14 + 0x1228));
              plVar9 = (long *)(*(long *)(lVar14 + 0x1220) + uVar13 * 8);
              lVar18 = *(long *)(*(long *)(lVar14 + 0x1220) + uVar13 * 8);
              *(long *)(lVar10 + 0x28) = lVar18;
              *(long **)(lVar10 + 0x30) = plVar9;
              *plVar9 = lVar10 + 0x28;
              if (lVar18 != 0) {
                *(long *)(lVar18 + 8) = lVar10 + 0x28;
              }
            }
            *(ulong *)(lVar10 + 0x120) = (ulong)*(uint *)(lVar14 + 0x133c);
            FUN_ffffff80080940d0(lVar10 + 0x220,(ulong)*(uint *)(lVar14 + 0x133c) * 1000000000,0,1);
            *(int *)(lVar14 + 0x122c) = *(int *)(lVar14 + 0x122c) + 1;
            FUN_ffffff8008595e30(lVar14,*(long *)(lVar10 + 8) != 0);
            FUN_ffffff80086842b0(lVar14 + 0x1580);
            lVar18 = lVar10;
            goto LAB_ffffff8008596f90;
          }
          *(undefined1 *)(lVar10 + 0xb8) = 5;
          local_24 = -3;
          goto LAB_ffffff80085972b8;
        }
        local_24 = -0xc;
      }
LAB_ffffff8008597210:
      if (local_28 != 0) goto LAB_ffffff80085972d0;
      goto LAB_ffffff8008597218;
    }
    local_24 = -0x11;
LAB_ffffff80085972b8:
    if (local_28 == 0) goto LAB_ffffff800859721c;
    *param_6 = -0xb;
    FUN_ffffff8008086d88();
  }
  piVar1 = (int *)(lVar10 + 0x38);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar7 = *piVar1;
    cVar6 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar7 + -1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar7 + -1 == 0) {
    FUN_ffffff80085949e8(lVar10);
  }
LAB_ffffff8008597028:
  DataMemoryBarrier(2,1);
  if (DAT_ffffff80089c3718 != uVar4) {
    *param_6 = -0xb;
    if (lVar18 != 0) {
      piVar1 = (int *)(lVar18 + 0x38);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar7 = *piVar1;
        cVar6 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 + -1 == 0) {
        FUN_ffffff80085949e8(lVar18);
        return 0;
      }
    }
    lVar18 = 0;
  }
  return lVar18;
}

