// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008519f38
// address: 0xffffff8008519f38
// body: available
// range: 0xffffff8008519f38-0xffffff8008519fd3 inclusive
// range: 0xffffff8008519fd8-0xffffff800851a1fb inclusive
// range: 0xffffff800851a200-0xffffff800851a29b inclusive
// range: 0xffffff800851a2a0-0xffffff800851a2b3 inclusive
// range: 0xffffff800851a2b8-0xffffff800851a2c3 inclusive
// range: 0xffffff800851a2c8-0xffffff800851a6f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008519f38(long param_1,byte param_2,undefined4 param_3,long param_4)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  int *piVar10;
  undefined8 uVar11;
  int *piVar12;
  undefined8 *puVar13;
  long lVar14;
  int *piVar15;
  ulong uVar16;
  byte bVar17;
  undefined *puVar18;
  undefined1 local_59;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [40];
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  piVar15 = *(int **)(param_4 + 0x70);
  if (piVar15 != (int *)0x0) {
    if (((uint)*(undefined8 *)(piVar15 + 0x20) >> 0xb & 1) == 0) {
      puVar13 = (undefined8 *)sp_el0;
      *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
      lVar9 = tpidr_el1;
      piVar15 = (int *)(*(long *)(param_1 + 0x1070) + 8 + lVar9);
      do {
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar15,0x10);
        if (bVar4) {
          *piVar15 = *piVar15 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      iVar7 = *(int *)(puVar13 + 2);
      *(int *)(puVar13 + 2) = iVar7 + -1;
      if (iVar7 + -1 != 0) {
        return 1;
      }
      if (((uint)*puVar13 >> 1 & 1) == 0) {
        return 1;
      }
      FUN_ffffff800867ff68();
      return 1;
    }
    *(undefined8 *)(param_4 + 0x70) = 0;
  }
  if (param_2 < 0x2b) {
    puVar18 = (undefined *)(&DAT_ffffff80089c0db8)[(int)(uint)param_2];
  }
  else {
    puVar18 = &DAT_ffffff80089c0f10;
  }
  iVar7 = (**(code **)(puVar18 + 0x28))
                    (param_4,((int)*(undefined8 *)(param_4 + 0xc0) +
                             (uint)*(ushort *)(param_4 + 0xb4)) -
                             (int)*(undefined8 *)(param_4 + 200),&local_54,&local_59);
  if (iVar7 < 1) {
    puVar13 = (undefined8 *)sp_el0;
    *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
    lVar9 = tpidr_el1;
    piVar10 = (int *)(*(long *)(param_1 + 0x1070) + 0x1c + lVar9);
    do {
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = *piVar10 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    iVar3 = *(int *)(puVar13 + 2);
    *(int *)(puVar13 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    puVar13 = (undefined8 *)sp_el0;
    *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
    lVar9 = tpidr_el1;
    piVar10 = (int *)(*(long *)(param_1 + 0x1070) + 4 + lVar9);
    do {
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = *piVar10 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    iVar3 = *(int *)(puVar13 + 2);
    *(int *)(puVar13 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
LAB_ffffff800851a158:
    iVar7 = -iVar7;
  }
  else {
    lVar9 = FUN_ffffff800851e270(param_2,local_59);
    if (*(code **)(lVar9 + 0x30) == (code *)0x0) {
LAB_ffffff800851a200:
      uVar2 = local_54;
      cVar6 = FUN_ffffff8008518358
                        (param_4,((int)*(undefined8 *)(param_4 + 0xc0) +
                                 (uint)*(ushort *)(param_4 + 0xb4)) -
                                 (int)*(undefined8 *)(param_4 + 200),local_54,param_2,local_59,
                         param_1,auStack_50,puVar18,lVar9);
      if (cVar6 == '\0') {
LAB_ffffff800851a244:
        puVar13 = (undefined8 *)sp_el0;
        *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
        lVar9 = tpidr_el1;
        piVar10 = (int *)(*(long *)(param_1 + 0x1070) + 4 + lVar9);
        do {
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = *piVar10 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        iVar7 = *(int *)(puVar13 + 2);
        *(int *)(puVar13 + 2) = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        iVar7 = 1;
      }
      else {
        uVar8 = FUN_ffffff8008517a28(auStack_50,param_1);
        piVar10 = (int *)FUN_ffffff8008519998(param_1,auStack_50,uVar8);
        if (piVar10 == (int *)0x0) {
          cVar6 = FUN_ffffff8008518508(auStack_28,auStack_50,puVar18,lVar9);
          if (cVar6 == '\0') goto LAB_ffffff800851a244;
          piVar12 = (int *)FUN_ffffff8008519d78(param_1,auStack_50,auStack_28,0x2080020,uVar8);
          if (piVar12 < (int *)0xfffffffffffff001) {
            uVar11 = (**(code **)(lVar9 + 0x48))(param_1);
            cVar6 = (**(code **)(lVar9 + 0x20))(piVar12,param_4,uVar2,uVar11);
            if (cVar6 == '\0') {
              FUN_ffffff8008517bb8(piVar12);
              goto LAB_ffffff800851a244;
            }
            if (*(int *)(*(long *)(piVar12 + 0x24) + 0x1050) != 0) {
              FUN_ffffff8008520d28(piVar12,3,0,0x2080020);
            }
            lVar14 = sp_el0;
            *(int *)(lVar14 + 0x10) = *(int *)(lVar14 + 0x10) + 0x200;
            if (*(int *)(param_1 + 0x101c) == 0) {
LAB_ffffff800851a564:
              lVar14 = 0;
              FUN_ffffff800851d540(piVar12,piVar15,0x2080020);
            }
            else {
              FUN_ffffff8008683b40(&DAT_ffffff80089bd800);
              lVar14 = FUN_ffffff800851cee0(param_1,&DAT_ffffff80087048c8,auStack_50);
              if (lVar14 == 0) {
                FUN_ffffff8008683fb8(&DAT_ffffff80089bd800);
                goto LAB_ffffff800851a564;
              }
              *(ulong *)(piVar12 + 0x20) = *(ulong *)(piVar12 + 0x20) | 1;
              *(undefined8 *)(piVar12 + 0x2a) = *(undefined8 *)(lVar14 + 0x70);
              if ((*(long *)(lVar14 + 0x68) != 0) &&
                 (puVar13 = (undefined8 *)
                            FUN_ffffff800851d4f0(piVar12,*(long *)(lVar14 + 0x68),0x2080020),
                 puVar13 != (undefined8 *)0x0)) {
                *puVar13 = *(undefined8 *)(lVar14 + 0x68);
              }
              lVar5 = tpidr_el1;
              lVar1 = *(long *)(param_1 + 0x1070) + 0x20;
              *(int *)(lVar1 + lVar5) = *(int *)(lVar1 + lVar5) + 1;
              FUN_ffffff8008683fb8(&DAT_ffffff80089bd800);
            }
            if (piVar12 != (int *)0x0) {
              Hint_Prefetch(piVar12,2,0,1);
              do {
                cVar6 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
                if (bVar4) {
                  *piVar12 = *piVar12 + 1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
            }
            lVar1 = tpidr_el1;
            piVar10 = piVar12 + 4;
            uVar2 = *(undefined4 *)(&DAT_ffffff8008978018 + lVar1);
            *(ushort *)(piVar12 + 2) = (ushort)uVar2;
            lVar1 = *(long *)(*(long *)(piVar12 + 0x24) + 0x1068) +
                    (&DAT_ffffff80089be8c8)[(ushort)uVar2];
            FUN_ffffff8008683b40(lVar1);
            uVar16 = *(ulong *)(lVar1 + 8);
            *(ulong *)(piVar12 + 4) = uVar16;
            *(ulong **)(piVar12 + 6) = (ulong *)(lVar1 + 8);
            *(int **)(lVar1 + 8) = piVar10;
            if ((uVar16 & 1) == 0) {
              *(int **)(uVar16 + 8) = piVar10;
            }
            FUN_ffffff8008683fb8(lVar1);
            FUN_ffffff8008026538(0xffffff800851a5e8,0x200);
            if (lVar14 != 0) {
              if (*(code **)(lVar14 + 0x60) != (code *)0x0) {
                (**(code **)(lVar14 + 0x60))(piVar12,lVar14);
              }
              FUN_ffffff800851c088(lVar14);
            }
            if (piVar10 == (int *)0x0) goto LAB_ffffff800851a244;
            if (piVar10 < (int *)0xfffffffffffff000 || piVar12 == (int *)0xffffffffffffeff0)
            goto LAB_ffffff800851a2f0;
          }
          else if (piVar12 == (int *)0x0) goto LAB_ffffff800851a244;
        }
        else {
LAB_ffffff800851a2f0:
          bVar17 = *(byte *)((long)piVar10 + 0x37);
          uVar16 = (long)piVar10 - ((ulong)(uint)bVar17 * 0x38 + 0x10);
          if (bVar17 == 1) {
            cVar6 = '\x03';
            local_58 = 3;
          }
          else if (((uint)*(undefined8 *)(uVar16 + 0x80) >> 1 & 1) == 0) {
            if ((*(ulong *)(uVar16 + 0x80) & 1) == 0) {
              bVar17 = 0;
              cVar6 = '\x02';
              local_58 = 2;
            }
            else {
              bVar17 = 0;
              cVar6 = '\x01';
              local_58 = 1;
            }
          }
          else {
            cVar6 = '\0';
            bVar17 = 0;
            local_58 = 0;
          }
          *(ulong *)(param_4 + 0x70) = uVar16;
          *(byte *)(param_4 + 0x88) =
               *(byte *)(param_4 + 0x88) & 0x80 | *(byte *)(param_4 + 0x88) & 0xf | cVar6 << 4;
          if (uVar16 == 0) goto LAB_ffffff800851a244;
          if (uVar16 < 0xfffffffffffff001) {
            uVar11 = (**(code **)(lVar9 + 0x48))(param_1);
            iVar7 = (**(code **)(lVar9 + 0x18))
                              (uVar16,param_4,local_54,local_58,param_2,param_3,uVar11);
            if (iVar7 < 1) {
              piVar10 = *(int **)(param_4 + 0x70);
              if (piVar10 != (int *)0x0) {
                Hint_Prefetch(piVar10,2,0,1);
                do {
                  iVar3 = *piVar10;
                  cVar6 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                  if (bVar4) {
                    *piVar10 = iVar3 + -1;
                    cVar6 = ExclusiveMonitorsStatus();
                  }
                } while (cVar6 != '\0');
                DataMemoryBarrier(2,3);
                if (iVar3 + -1 == 0) {
                  FUN_ffffff8008515508();
                }
              }
              *(undefined8 *)(param_4 + 0x70) = 0;
              puVar13 = (undefined8 *)sp_el0;
              *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
              lVar9 = tpidr_el1;
              piVar10 = (int *)(*(long *)(param_1 + 0x1070) + 4 + lVar9);
              do {
                cVar6 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                if (bVar4) {
                  *piVar10 = *piVar10 + 1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              iVar3 = *(int *)(puVar13 + 2);
              *(int *)(puVar13 + 2) = iVar3 + -1;
              if ((iVar3 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
              }
              if (iVar7 == 0) {
                puVar13 = (undefined8 *)sp_el0;
                *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
                lVar14 = tpidr_el1;
                lVar9 = *(long *)(param_1 + 0x1070) + 0x14;
                goto LAB_ffffff800851a1c8;
              }
              goto LAB_ffffff800851a158;
            }
            if (bVar17 != 0) {
              FUN_ffffff800826f530(1,uVar16 + 0x80);
            }
            goto LAB_ffffff800851a074;
          }
        }
        puVar13 = (undefined8 *)sp_el0;
        *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
        lVar9 = tpidr_el1;
        piVar10 = (int *)(*(long *)(param_1 + 0x1070) + 0x14 + lVar9);
        do {
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = *piVar10 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        iVar7 = *(int *)(puVar13 + 2);
        *(int *)(puVar13 + 2) = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
        }
      }
      if (piVar15 == (int *)0x0) {
        return iVar7;
      }
      goto LAB_ffffff800851a080;
    }
    iVar7 = (**(code **)(lVar9 + 0x30))(param_1,piVar15,param_4,local_54,&local_58,param_2,param_3);
    if (iVar7 < 1) {
      puVar13 = (undefined8 *)sp_el0;
      *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
      lVar9 = tpidr_el1;
      piVar10 = (int *)(*(long *)(param_1 + 0x1070) + 0x1c + lVar9);
      do {
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = *piVar10 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      iVar3 = *(int *)(puVar13 + 2);
      *(int *)(puVar13 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      puVar13 = (undefined8 *)sp_el0;
      *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
      lVar14 = tpidr_el1;
      lVar9 = *(long *)(param_1 + 0x1070) + 4;
LAB_ffffff800851a1c8:
      piVar10 = (int *)(lVar9 + lVar14);
      do {
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = *piVar10 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      iVar3 = *(int *)(puVar13 + 2);
      *(int *)(puVar13 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      goto LAB_ffffff800851a158;
    }
    if (*(long *)(param_4 + 0x70) == 0) goto LAB_ffffff800851a200;
  }
LAB_ffffff800851a074:
  if (piVar15 == (int *)0x0) {
    return iVar7;
  }
  if (iVar7 == 4) {
    *(int **)(param_4 + 0x70) = piVar15;
    return 4;
  }
LAB_ffffff800851a080:
  Hint_Prefetch(piVar15,2,0,1);
  do {
    iVar3 = *piVar15;
    cVar6 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar15,0x10);
    if (bVar4) {
      *piVar15 = iVar3 + -1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar3 + -1 == 0) {
    FUN_ffffff8008515508(piVar15);
  }
  return iVar7;
}

