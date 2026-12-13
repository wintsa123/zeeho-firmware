// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081aea88
// address: 0xffffff80081aea88
// body: available
// range: 0xffffff80081aea88-0xffffff80081aebb3 inclusive
// range: 0xffffff80081aebb8-0xffffff80081aec6b inclusive
// range: 0xffffff80081aec70-0xffffff80081aefb3 inclusive
// range: 0xffffff80081aefb8-0xffffff80081af05b inclusive
// range: 0xffffff80081af060-0xffffff80081af07b inclusive
// range: 0xffffff80081af080-0xffffff80081af09b inclusive
// range: 0xffffff80081af0a0-0xffffff80081af0bb inclusive
// range: 0xffffff80081af0c0-0xffffff80081af0db inclusive
// range: 0xffffff80081af0e0-0xffffff80081af10b inclusive
// range: 0xffffff80081af110-0xffffff80081af13b inclusive
// range: 0xffffff80081af140-0xffffff80081af193 inclusive
// range: 0xffffff80081af198-0xffffff80081af1ab inclusive
// range: 0xffffff80081af1b0-0xffffff80081af1e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80081af1d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80081aea88(undefined8 param_1,long param_2,ulong *param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  long *plVar2;
  uint uVar3;
  ulong uVar4;
  ulong *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  code *pcVar11;
  bool bVar12;
  char cVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  ulong *puVar20;
  long lVar21;
  int iVar22;
  ulong uVar23;
  long lVar24;
  undefined1 auStack_70 [48];
  long local_40;
  int local_34;
  undefined2 local_30;
  undefined4 local_2c;
  long local_20;
  long local_18;
  long local_10;
  uint local_8;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  if (param_2 < 0) {
    return -0x16;
  }
  if (0xfffffffffffffff < param_2) {
    param_2 = 0xfffffffffffffff;
  }
  lVar19 = sp_el0;
  bVar12 = CARRY8((ulong)param_3,param_2 * 8);
  puVar20 = param_3 + param_2;
  uVar16 = 0;
  if (!bVar12 || puVar20 == (ulong *)0x0) {
    uVar16 = *(ulong *)(lVar19 + 8);
  }
  if (bVar12) {
    puVar20 = (ulong *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar20,~uVar16) || CARRY8((long)puVar20 + ~uVar16,(ulong)bVar12)) &&
      puVar20 != (ulong *)(uVar16 + !bVar12)) {
    lVar21 = -0xe;
  }
  else {
    plVar14 = (long *)FUN_ffffff80081acdf8(param_1);
    if (plVar14 == (long *)0x0) {
      return -0x16;
    }
    FUN_ffffff8008246f80(auStack_70);
    if (param_2 == 0) {
      lVar21 = 0;
      iVar22 = 0;
      lVar24 = 0;
    }
    else {
      bVar12 = (ulong *)0xfffffffffffffff7 < param_3;
      puVar20 = param_3 + 1;
      uVar16 = 0;
      if (!bVar12 || puVar20 == (ulong *)0x0) {
        uVar16 = *(ulong *)(lVar19 + 8);
      }
      if (bVar12) {
        puVar20 = (ulong *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar20,~uVar16) || CARRY8((long)puVar20 + ~uVar16,(ulong)bVar12)) &&
          puVar20 != (ulong *)(uVar16 + !bVar12)) {
        lVar21 = 0;
        iVar22 = 0;
      }
      else {
        lVar21 = 0;
        iVar22 = 0;
        puVar20 = param_3;
        do {
          if (((ulong)puVar20 & (*(ulong *)(lVar19 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar20 = (ulong *)0x0;
          }
          uVar23 = *puVar20;
          bVar12 = 0xffffffffffffffbf < uVar23;
          uVar16 = uVar23 + 0x40;
          uVar4 = 0;
          if (!bVar12 || uVar16 == 0) {
            uVar4 = *(ulong *)(lVar19 + 8);
          }
          if (bVar12) {
            uVar16 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar16,~uVar4) || CARRY8(uVar16 + ~uVar4,(ulong)bVar12)) &&
              uVar16 != uVar4 + !bVar12) {
            plVar17 = &local_40;
            lVar15 = 0x40;
LAB_ffffff80081aeb9c:
            lVar24 = -0xe;
            FUN_ffffff8008270600(plVar17,0,lVar15);
            goto LAB_ffffff80081aebc4;
          }
          lVar15 = FUN_ffffff800826f680(&local_40,uVar23,0x40);
          if (lVar15 != 0) {
            plVar17 = (long *)(auStack_70 + (0x70 - lVar15));
            goto LAB_ffffff80081aeb9c;
          }
          if (((local_34 != 0) || (local_10 != 0)) || (local_20 < 0)) {
            lVar24 = -0x16;
            goto LAB_ffffff80081aebc4;
          }
          cVar13 = FUN_ffffff80081ac648(plVar14);
          if (cVar13 == '\0') {
            FUN_ffffff8008683ba8(plVar14 + 0x51);
            if (*(int *)((long)plVar14 + 0x284) != 0) {
              uVar16 = *(ulong *)plVar14[0x15];
              *(int *)(lVar19 + 0x10) = *(int *)(lVar19 + 0x10) + 1;
              *(int *)(lVar19 + 0x7e8) = *(int *)(lVar19 + 0x7e8) + 1;
              uVar7 = *(undefined4 *)(((uVar16 & 0xffffffff) << 6 | 0xffffffc000000000) + 8);
              iVar6 = *(int *)(lVar19 + 0x7e8) + -1;
              *(int *)(lVar19 + 0x7e8) = iVar6;
              if (iVar6 < 0) {
                    /* WARNING: Does not return */
                pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80081af1ac);
                (*pcVar11)();
              }
              puVar10 = (undefined8 *)sp_el0;
              iVar6 = *(int *)(puVar10 + 2);
              *(int *)(puVar10 + 2) = iVar6 + -1;
              if ((iVar6 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
              }
              FUN_ffffff80081ac700(plVar14,uVar7,(int)plVar14[0x50]);
            }
            FUN_ffffff8008684060(plVar14 + 0x51);
            cVar13 = FUN_ffffff80081ac648(plVar14);
            if (cVar13 != '\0') goto LAB_ffffff80081aed3c;
LAB_ffffff80081aefac:
            lVar24 = -0xb;
            goto LAB_ffffff80081aebc4;
          }
LAB_ffffff80081aed3c:
          plVar17 = (long *)FUN_ffffff8008150870(_DAT_ffffff8008ab7ee0,0x24080c0);
          if (plVar17 == (long *)0x0) {
            FUN_ffffff80081ac5b8(plVar14,1);
            goto LAB_ffffff80081aefac;
          }
          puVar10 = (undefined8 *)sp_el0;
          *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
          uVar16 = plVar14[9];
          if ((uVar16 & 3) == 0) {
            *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
            lVar24 = tpidr_el1;
            plVar2 = (long *)(uVar16 + lVar24);
            do {
              cVar13 = '\x01';
              bVar12 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar12) {
                *plVar2 = *plVar2 + 1;
                cVar13 = ExclusiveMonitorsStatus();
              }
            } while (cVar13 != '\0');
            iVar6 = *(int *)(puVar10 + 2);
            *(int *)(puVar10 + 2) = iVar6 + -1;
            if ((iVar6 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
          }
          else {
            plVar2 = plVar14 + 8;
            Hint_Prefetch(plVar2,2,0,1);
            do {
              cVar13 = '\x01';
              bVar12 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar12) {
                *plVar2 = *plVar2 + 1;
                cVar13 = ExclusiveMonitorsStatus();
              }
            } while (cVar13 != '\0');
          }
          puVar10 = (undefined8 *)sp_el0;
          iVar6 = *(int *)(puVar10 + 2);
          *(int *)(puVar10 + 2) = iVar6 + -1;
          if ((iVar6 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          plVar17[5] = (long)plVar14;
          lVar15 = FUN_ffffff800817c6b8(local_2c);
          *plVar17 = lVar15;
          if (lVar15 == 0) {
            lVar24 = -9;
LAB_ffffff80081aeed0:
            FUN_ffffff80081ac5b8(plVar14,1);
            puVar10 = (undefined8 *)sp_el0;
            *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
            uVar16 = plVar14[9];
            if ((uVar16 & 3) == 0) {
              *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
              lVar15 = tpidr_el1;
              plVar2 = (long *)(uVar16 + lVar15);
              do {
                cVar13 = '\x01';
                bVar12 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar12) {
                  *plVar2 = *plVar2 + -1;
                  cVar13 = ExclusiveMonitorsStatus();
                }
              } while (cVar13 != '\0');
              iVar6 = *(int *)(puVar10 + 2);
              *(int *)(puVar10 + 2) = iVar6 + -1;
              if ((iVar6 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
              }
            }
            else {
              plVar2 = plVar14 + 8;
              Hint_Prefetch(plVar2,2,0,1);
              do {
                lVar15 = *plVar2;
                cVar13 = '\x01';
                bVar12 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar12) {
                  *plVar2 = lVar15 + -1;
                  cVar13 = ExclusiveMonitorsStatus();
                }
              } while (cVar13 != '\0');
              DataMemoryBarrier(2,3);
              if (lVar15 + -1 == 0) {
                (*(code *)plVar14[10])();
              }
            }
            puVar10 = (undefined8 *)sp_el0;
            iVar6 = *(int *)(puVar10 + 2);
            *(int *)(puVar10 + 2) = iVar6 + -1;
            if ((iVar6 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            FUN_ffffff80081acff0(plVar17);
            if (lVar24 != 0) goto LAB_ffffff80081aebc4;
          }
          else {
            plVar17[1] = local_18;
            plVar17[2] = (long)FUN_ffffff80081ad040;
            uVar8 = *(uint *)(lVar15 + 0x40);
            uVar9 = (uVar8 >> 10 & 1) << 1;
            uVar3 = uVar9 | 4;
            if ((uVar8 & 0x10000) == 0) {
              uVar3 = uVar9;
            }
            if ((((uVar8 >> 0xc & 1) == 0) &&
                (((uint)*(undefined8 *)(*(long *)(**(long **)(lVar15 + 0xf0) + 0x28) + 0x50) >> 4 &
                 1) == 0)) && ((*(uint *)(**(long **)(lVar15 + 0xf0) + 0xc) & 1) == 0)) {
              uVar9 = uVar3 | 0x20;
              if ((uVar8 & 0x100000) == 0) {
                uVar9 = uVar3;
              }
              *(uint *)(plVar17 + 4) = uVar9;
            }
            else {
              uVar9 = uVar3 | 0x30;
              if ((uVar8 & 0x100000) == 0) {
                uVar9 = uVar3 | 0x10;
              }
              *(uint *)(plVar17 + 4) = uVar9;
            }
            if ((local_8 & 1) != 0) {
              uVar16 = FUN_ffffff80081ac160(local_4);
              plVar17[0xb] = uVar16;
              if (0xfffffffffffff000 < uVar16) {
                lVar24 = (long)(int)uVar16;
                plVar17[0xb] = 0;
                goto LAB_ffffff80081aeed0;
              }
              *(uint *)(plVar17 + 4) = *(uint *)(plVar17 + 4) | 1;
            }
            lVar24 = sp_el0;
            puVar1 = (undefined4 *)(uVar23 + 8);
            bVar12 = (undefined4 *)0xfffffffffffffffb < puVar1;
            uVar16 = uVar23 + 0xc;
            uVar4 = 0;
            if (!bVar12 || uVar16 == 0) {
              uVar4 = *(ulong *)(lVar24 + 8);
            }
            if (bVar12) {
              uVar16 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar16,~uVar4) || CARRY8(uVar16 + ~uVar4,(ulong)bVar12)) &&
                uVar16 != uVar4 + !bVar12) {
              lVar24 = -0xe;
              goto LAB_ffffff80081aeed0;
            }
            if (((ulong)puVar1 & (*(ulong *)(lVar24 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar1 = (undefined4 *)0x0;
            }
            *puVar1 = 0;
            plVar2 = (long *)(lVar15 + 0x38);
            plVar17[7] = uVar23;
            plVar17[8] = local_40;
            Hint_Prefetch(plVar2,2,0,1);
            do {
              cVar13 = '\x01';
              bVar12 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar12) {
                *plVar2 = *plVar2 + 1;
                cVar13 = ExclusiveMonitorsStatus();
              }
            } while (cVar13 != '\0');
            switch(local_30) {
            case 0:
              lVar18 = FUN_ffffff80081adb18(plVar17,&local_40,0,param_4);
              break;
            case 1:
              lVar18 = FUN_ffffff80081adc60(plVar17,&local_40,0,param_4);
              break;
            default:
              lVar24 = -0x16;
              FUN_ffffff800815d7d8(lVar15);
              goto LAB_ffffff80081aeed0;
            case 7:
              lVar18 = FUN_ffffff80081adb18(plVar17,&local_40,1,param_4);
              break;
            case 8:
              lVar18 = FUN_ffffff80081adc60(plVar17,&local_40,1,param_4);
            }
            FUN_ffffff800815d7d8(lVar15);
            lVar24 = (long)(int)lVar18;
            if (lVar18 != 0 && lVar18 != -0x211) goto LAB_ffffff80081aeed0;
          }
          iVar22 = iVar22 + 1;
          lVar21 = (long)iVar22;
          if (param_2 <= lVar21) {
            lVar24 = 0;
            goto LAB_ffffff80081aebc4;
          }
          puVar20 = param_3 + lVar21;
          lVar24 = sp_el0;
          bVar12 = (ulong *)0xfffffffffffffff7 < puVar20;
          puVar5 = puVar20 + 1;
          uVar16 = 0;
          if (!bVar12 || puVar5 == (ulong *)0x0) {
            uVar16 = *(ulong *)(lVar24 + 8);
          }
          if (bVar12) {
            puVar5 = (ulong *)0xffffffffffffffff;
          }
        } while (!CARRY8((ulong)puVar5,~uVar16) && !CARRY8((long)puVar5 + ~uVar16,(ulong)bVar12) ||
                 puVar5 == (ulong *)(uVar16 + !bVar12));
      }
      lVar24 = -0xe;
    }
LAB_ffffff80081aebc4:
    FUN_ffffff800824e8b8(auStack_70);
    puVar10 = (undefined8 *)sp_el0;
    *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
    uVar16 = plVar14[1];
    if ((uVar16 & 3) == 0) {
      *(int *)(puVar10 + 2) = *(int *)(puVar10 + 2) + 1;
      lVar19 = tpidr_el1;
      plVar14 = (long *)(uVar16 + lVar19);
      do {
        cVar13 = '\x01';
        bVar12 = (bool)ExclusiveMonitorPass(plVar14,0x10);
        if (bVar12) {
          *plVar14 = *plVar14 + -1;
          cVar13 = ExclusiveMonitorsStatus();
        }
      } while (cVar13 != '\0');
      iVar6 = *(int *)(puVar10 + 2);
      *(int *)(puVar10 + 2) = iVar6 + -1;
      if ((iVar6 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
      Hint_Prefetch(plVar14,2,0,1);
      do {
        lVar19 = *plVar14;
        cVar13 = '\x01';
        bVar12 = (bool)ExclusiveMonitorPass(plVar14,0x10);
        if (bVar12) {
          *plVar14 = lVar19 + -1;
          cVar13 = ExclusiveMonitorsStatus();
        }
      } while (cVar13 != '\0');
      DataMemoryBarrier(2,3);
      if (lVar19 + -1 == 0) {
        (*(code *)plVar14[2])(plVar14);
      }
    }
    puVar10 = (undefined8 *)sp_el0;
    iVar6 = *(int *)(puVar10 + 2);
    *(int *)(puVar10 + 2) = iVar6 + -1;
    if ((iVar6 + -1 == 0) && (((uint)*puVar10 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    if (iVar22 == 0) {
      lVar21 = lVar24;
    }
  }
  return lVar21;
}

