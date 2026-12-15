// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002cffc0
// address: 0x2cffc0
// body: available
// range: 0x2cffc0-0x2d1197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_002cffc0(long param_1,long param_2,byte param_3,uint param_4,long param_5)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  int *piVar2;
  void *__s;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long *plVar18;
  void *__s_00;
  undefined8 *puVar19;
  undefined8 *puVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  void *__s_01;
  undefined8 uVar27;
  byte bVar28;
  uint uVar29;
  uint uVar30;
  undefined8 uVar31;
  uint local_134;
  ulong local_d8;
  ulong local_a8;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 local_18;
  uint local_10;
  int local_c;
  uint local_8;
  
  cVar10 = FUN_002fdb00();
  __s = (void *)(param_1 + 0x76b8);
  bVar4 = param_3 ^ 1;
  memset(__s,0,0x2f0);
  uVar30 = 0;
  puVar23 = (uint *)(param_1 + 0x7180);
  do {
    if (((((1 << (ulong)(uVar30 & 0x1f) & param_4) != 0) &&
         (lVar26 = *(long *)(puVar23 + -2), lVar26 != 0)) &&
        (iVar12 = FUN_002d1fa0(lVar26), iVar12 != 1)) && (*(uint *)(lVar26 + 0x5a4) <= *puVar23)) {
      uVar13 = *(int *)(lVar26 + 0x5a8) + 1;
      if (*(byte *)(lVar26 + 0x5a0) < uVar13) {
        uVar13 = (uint)*(byte *)(lVar26 + 0x5a0);
      }
      if ((*puVar23 < uVar13) && (lVar26 = *(long *)(puVar23 + -2), *(int *)(lVar26 + 0x38) != 8)) {
        iVar12 = FUN_002d4ee0(lVar26,param_3);
        if (iVar12 != 0) {
LAB_002d06c8:
          FUN_002b8dc0(param_1,iVar12);
          return 0;
        }
        uVar13 = (uint)*(ushort *)(lVar26 + 0x5a2);
        uVar22 = (uint)*(byte *)(lVar26 + 0x5a1);
        local_134 = (uint)*(ushort *)(lVar26 + 0x5a2);
        uVar21 = (uint)*(byte *)(lVar26 + 0x5a1);
        if (*(int *)(lVar26 + 0x38) == 7) {
          local_134 = local_134 * uVar21;
        }
        else if (local_134 <= uVar21) {
          local_134 = uVar21;
        }
        uVar21 = 0;
        if ((char)puVar23[1] == '\0') {
          uVar21 = puVar23[2];
          local_134 = 1;
        }
        if (uVar21 < local_134) {
          bVar9 = false;
          if (*(int *)(lVar26 + 0x38) == 4) goto LAB_002d02ac;
LAB_002d0140:
          uVar29 = uVar21 % 6 + (*puVar23 + (uVar21 / 6) * (uint)*(byte *)(lVar26 + 0x5a0)) * uVar22
          ;
          if (uVar29 < uVar13 * *(byte *)(lVar26 + 0x5a0) * uVar22) {
            do {
              puVar20 = *(undefined8 **)(*(long *)(lVar26 + 0x5b0) + (ulong)uVar29 * 8);
              uVar31 = *puVar20;
              if (puVar23[3] == 35000) {
LAB_002d042c:
                local_30 = (undefined8 *)FUN_0039f400(uVar31);
              }
              else {
                uVar27 = puVar20[6];
                cVar11 = FUN_002fdb20(param_1,puVar20,uVar27,bVar4);
                if (cVar11 != '\0') goto LAB_002d042c;
                iVar12 = FUN_002bb760(uVar27,uVar31,0,&local_30);
                if (iVar12 != 0) goto LAB_002d06c8;
                cVar11 = FUN_002d11e0(lVar26,uVar29);
                if (cVar11 != '\0') {
                  bVar9 = true;
                }
                if ((code *)local_30[5] == (code *)0x0) {
                  FUN_00391e80(local_30,0,0);
                }
                else {
                  (*(code *)local_30[5])();
                }
              }
              if (((!bVar9) && (*(long *)(lVar26 + 0x5b8) != 0)) &&
                 (lVar14 = *(long *)(*(long *)(lVar26 + 0x5b8) + (long)(int)*puVar23 * 8),
                 lVar14 != 0)) {
                puVar20 = (undefined8 *)FUN_00394560(lVar14,uVar21);
                bVar9 = puVar20 != local_30;
                if (puVar20 != (undefined8 *)0x0) {
                  piVar1 = (int *)(puVar20 + 1);
                  do {
                    iVar12 = *piVar1;
                    cVar11 = '\x01';
                    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar7) {
                      *piVar1 = iVar12 + -1;
                      cVar11 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar11 != '\0');
                  if (iVar12 + -1 == 0) {
                    DataMemoryBarrier(3,3);
                    (*(code *)*puVar20)();
                  }
                }
              }
              if (local_30 != (undefined8 *)0x0) {
                piVar1 = (int *)(local_30 + 1);
                do {
                  iVar12 = *piVar1;
                  cVar11 = '\x01';
                  bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar7) {
                    *piVar1 = iVar12 + -1;
                    cVar11 = ExclusiveMonitorsStatus();
                  }
                } while (cVar11 != '\0');
                if (iVar12 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*local_30)(local_30);
                }
              }
              uVar21 = uVar21 + 1;
              if (uVar21 == local_134) {
                if (bVar9) {
                  FUN_002d2b60(lVar26,0);
                }
                goto LAB_002d0074;
              }
              uVar22 = (uint)*(byte *)(lVar26 + 0x5a1);
              uVar13 = (uint)*(ushort *)(lVar26 + 0x5a2);
              if (*(int *)(lVar26 + 0x38) != 4) goto LAB_002d0140;
LAB_002d02ac:
              uVar29 = (*puVar23 + uVar21 * *(byte *)(lVar26 + 0x5a0)) * uVar22;
              if (uVar13 * *(byte *)(lVar26 + 0x5a0) * uVar22 <= uVar29) break;
            } while( true );
          }
LAB_002d02d0:
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1000,0x2d02dc);
          (*pcVar8)();
        }
      }
    }
LAB_002d0074:
    uVar30 = uVar30 + 1;
    puVar23 = puVar23 + 8;
  } while (uVar30 != 8);
  local_134 = 0;
  bVar28 = 0;
  bVar9 = false;
LAB_002d0320:
  uVar30 = 0;
  puVar23 = (uint *)(param_1 + 0x7180);
LAB_002d034c:
  lVar26 = *(long *)(puVar23 + -2);
  if (((byte)puVar23[1] != (bVar28 ^ 1)) || ((1 << (ulong)(uVar30 & 0x1f) & param_4) == 0))
  goto joined_r0x002d0348;
  if (lVar26 == 0) goto LAB_002d03ac;
  iVar12 = FUN_002d1fa0(lVar26);
  if (iVar12 != 1) {
    uVar13 = *puVar23;
    if (*(uint *)(lVar26 + 0x5a4) <= uVar13) {
      uVar21 = *(int *)(lVar26 + 0x5a8) + 1;
      if (*(byte *)(lVar26 + 0x5a0) < uVar21) {
        uVar21 = (uint)*(byte *)(lVar26 + 0x5a0);
      }
      if (uVar13 < uVar21) {
        if (bVar9) {
          bVar9 = true;
        }
        else if ((cVar10 == '\0') &&
                (cVar11 = FUN_002cd1c0(param_1,lVar26,0,uVar13,0), cVar11 != '\0')) {
          iVar12 = FUN_002f12e0(*(undefined8 *)(param_1 + 0xcc8),1,0);
          if (iVar12 != 0) goto LAB_002d06c8;
          bVar9 = true;
        }
        else {
          bVar9 = false;
        }
        if (*(int *)(lVar26 + 0x38) == 8) {
          lVar26 = *(long *)(puVar23 + -2);
          local_90 = 0;
          local_88 = 0;
          local_58 = 0;
          uStack_50 = 0;
          local_60 = 0;
          local_38 = 0;
          local_48 = 0;
          uStack_40 = 0;
          local_80 = 0;
          uStack_78 = 0;
          local_70 = 0;
          uStack_68 = 0;
          if ((uint)*(ushort *)(lVar26 + 0x5a2) * (uint)*(byte *)(lVar26 + 0x5a0) *
              (uint)*(byte *)(lVar26 + 0x5a1) == 0) goto LAB_002d02d0;
          plVar18 = (long *)**(undefined8 **)(lVar26 + 0x5b0);
          if (*plVar18 != 0) {
            do {
              lVar14 = *(long *)(lVar26 + 0x20);
              __mutex = (pthread_mutex_t *)(lVar14 + 0x18);
              pthread_mutex_lock(__mutex);
              puVar20 = *(undefined8 **)(lVar14 + 0xf8);
              if (puVar20 == (undefined8 *)0x0) {
                FUN_002b8dc0(param_1,2);
                pthread_mutex_unlock(__mutex);
                goto LAB_002d03ac;
              }
              piVar1 = (int *)(puVar20 + 1);
              do {
                cVar11 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar7) {
                  *piVar1 = *piVar1 + 1;
                  cVar11 = ExclusiveMonitorsStatus();
                }
              } while (cVar11 != '\0');
              pthread_mutex_unlock(__mutex);
              puVar16 = (undefined8 *)FUN_0025d1e0(param_1,puVar20);
              if (puVar16 == (undefined8 *)0x0) goto LAB_002d0cb8;
              cVar11 = FUN_0025eb00(param_2,puVar16,bVar4);
              if (cVar11 == '\0') goto LAB_002d0c60;
              local_30 = (undefined8 *)((ulong)local_30 & 0xffffffffffffff00);
              cVar11 = FUN_002d5a20(param_1,lVar26,puVar16,puVar20,0,&local_30);
              if ((cVar11 == '\0') || ((char)local_30 == '\0')) {
                piVar2 = (int *)(puVar16 + 1);
                do {
                  iVar12 = *piVar2;
                  cVar6 = '\x01';
                  bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                  if (bVar7) {
                    *piVar2 = iVar12 + -1;
                    cVar6 = ExclusiveMonitorsStatus();
                  }
                } while (cVar6 != '\0');
                if (iVar12 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*puVar16)(puVar16);
                }
              }
              do {
                iVar12 = *piVar1;
                cVar6 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar7) {
                  *piVar1 = iVar12 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              if (iVar12 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar20)(puVar20);
              }
              if ((char)local_30 == '\0') goto LAB_002d03ac;
            } while (cVar11 == '\0');
            uVar13 = *(uint *)(param_1 + 0x76b0);
            lVar14 = (ulong)uVar13 * 0x18;
            *(long *)(param_5 + lVar14) = lVar26;
            *(undefined8 **)(param_5 + lVar14 + 0x10) = puVar16 + 8;
            *(undefined8 **)(param_1 + (ulong)uVar13 * 8 + 0x7370) = puVar16;
            *(int *)(param_1 + 0x76b0) = *(int *)(param_1 + 0x76b0) + 1;
            puVar20 = (undefined8 *)FUN_0039f400(*plVar18);
            local_90 = puVar20[10];
            uVar15 = FUN_002bf9e0(puVar23[4]);
            uVar13 = 0;
            if ((&DAT_013b73a0)[(uVar15 & 0xffffffff) * 4] != 0) {
              uVar13 = (&DAT_013b73a0)[(uVar15 & 0xffffffff) * 4] & 0x3fffff | 0x1000000;
            }
            local_a8 = local_a8 & 0xffffffff00000000 | uVar15 & 0xffffffff;
            local_88 = FUN_002f9ac0(local_a8,uVar13);
            FUN_00394ce0(&local_88,&local_80);
            FUN_00394ce0(&local_90,&local_58);
            if (((uint)uStack_78._6_1_ + (uint)local_80._6_1_ + (uint)local_70._6_1_ +
                 (uint)uStack_68._6_1_ ==
                 (uint)uStack_50._6_1_ + (uint)local_58._6_1_ + (uint)local_48._6_1_ +
                 (uint)uStack_40._6_1_) && (puVar16[7] != 0)) {
              local_18 = local_88;
              iVar12 = local_134 + 2;
              local_c = local_134;
              local_30 = (undefined8 *)CONCAT44(local_30._4_4_,*(undefined4 *)(lVar26 + 0x38));
              local_20 = (undefined8 *)0x0;
              local_8 = 0;
              local_28 = puVar20;
              local_10 = uVar30;
              FUN_002fd9a0(param_1,param_2,&local_30);
              piVar1 = (int *)(puVar20 + 1);
              do {
                iVar5 = *piVar1;
                cVar11 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar7) {
                  *piVar1 = iVar5 + -1;
                  cVar11 = ExclusiveMonitorsStatus();
                }
              } while (cVar11 != '\0');
              if (iVar5 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar20)(puVar20);
              }
              FUN_002d2660(lVar26);
              local_134 = iVar12;
              if (*(long *)(lVar26 + 0x48) != 0) goto joined_r0x002d0348;
            }
            else {
              piVar1 = (int *)(puVar20 + 1);
              do {
                iVar12 = *piVar1;
                cVar11 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar7) {
                  *piVar1 = iVar12 + -1;
                  cVar11 = ExclusiveMonitorsStatus();
                }
              } while (cVar11 != '\0');
              if (iVar12 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar20)(puVar20);
              }
            }
          }
        }
        else {
          lVar14 = *(long *)(puVar23 + -2);
          __s_01 = *(void **)(lVar14 + 0x5b8);
          lVar26 = lVar14;
          if (__s_01 == (void *)0x0) {
            puVar20 = (undefined8 *)0x0;
          }
          else {
            puVar20 = *(undefined8 **)((long)__s_01 + (long)(int)*puVar23 * 8);
            if (puVar20 != (undefined8 *)0x0) {
              piVar1 = (int *)(puVar20 + 1);
              do {
                cVar11 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar7) {
                  *piVar1 = *piVar1 + 1;
                  cVar11 = ExclusiveMonitorsStatus();
                }
              } while (cVar11 != '\0');
              lVar26 = *(long *)(puVar23 + -2);
            }
          }
          if ((char)puVar23[1] == '\0') {
            iVar12 = *(int *)(lVar26 + 0x38);
            switch(iVar12) {
            case 1:
              uVar21 = puVar23[2];
              if ((int)uVar21 < (int)(uint)*(byte *)(lVar26 + 0x5a1)) {
                uVar13 = 0;
                uVar22 = ~uVar21 >> 0x1f;
LAB_002d0934:
                bVar7 = false;
                if (uVar22 != 0) goto LAB_002d04f0;
              }
              break;
            case 2:
            case 8:
              goto switchD_002d0728_caseD_2;
            default:
switchD_002d0728_caseD_3:
              uVar13 = 0;
              uVar21 = 0;
              bVar7 = false;
LAB_002d04f0:
              uVar21 = uVar21 + (*puVar23 + uVar13 * *(byte *)(lVar26 + 0x5a0)) *
                                (uint)*(byte *)(lVar26 + 0x5a1);
              if (((iVar12 != 3) ||
                  ((int)puVar23[2] <
                   (int)(uint)*(ushort *)
                               (*(long *)(*(long *)(lVar26 + 0x5b0) + (long)(int)uVar21 * 8) + 0x26)
                  )) && (-1 < (int)uVar21)) goto LAB_002d058c;
              break;
            case 4:
              uVar13 = puVar23[2];
              if ((int)uVar13 < (int)(uint)*(ushort *)(lVar26 + 0x5a2)) {
                uVar21 = 0;
                uVar22 = ~uVar13 >> 0x1f;
                goto LAB_002d0934;
              }
              break;
            case 7:
              uVar21 = puVar23[2];
              if ((int)uVar21 <
                  (int)((uint)*(ushort *)(lVar26 + 0x5a2) * (uint)*(byte *)(lVar26 + 0x5a1))) {
                uVar13 = (int)uVar21 / 6;
                uVar21 = (int)uVar21 % 6;
                uVar22 = (~uVar13 & (uVar21 ^ 0xffffffff)) >> 0x1f;
                goto LAB_002d0934;
              }
            }
          }
          else {
            iVar12 = *(int *)(lVar14 + 0x38);
            if ((!(iVar12 != 4 && iVar12 != 1)) || (iVar12 == 7)) {
              iVar12 = *(int *)(lVar26 + 0x38);
              if ((iVar12 != 2) && (iVar12 != 8)) {
                uVar13 = 0;
                uVar21 = 0;
                bVar7 = true;
                goto LAB_002d04f0;
              }
              bVar7 = true;
              uVar21 = 0;
            }
            else {
              iVar12 = *(int *)(lVar26 + 0x38);
              if ((iVar12 != 2) && (iVar12 != 8)) goto switchD_002d0728_caseD_3;
switchD_002d0728_caseD_2:
              bVar7 = false;
              uVar21 = 0;
            }
LAB_002d058c:
            local_90 = 0;
            uVar15 = FUN_002bf9e0(puVar23[4]);
            uVar13 = 0;
            if ((&DAT_013b73a0)[(uVar15 & 0xffffffff) * 4] != 0) {
              uVar13 = (&DAT_013b73a0)[(uVar15 & 0xffffffff) * 4] & 0x3fffff | 0x1000000;
            }
            local_d8 = local_d8 & 0xffffffff00000000 | uVar15 & 0xffffffff;
            local_90 = FUN_002f9ac0(local_d8,uVar13);
            if ((uint)*(ushort *)(lVar14 + 0x5a2) * (uint)*(byte *)(lVar14 + 0x5a0) *
                (uint)*(byte *)(lVar14 + 0x5a1) <= uVar21) goto LAB_002d02d0;
            puVar16 = *(undefined8 **)(*(long *)(lVar14 + 0x5b0) + (ulong)uVar21 * 8);
            uVar31 = *puVar16;
            puVar17 = (undefined8 *)FUN_0039f400();
            local_88 = puVar17[10];
            local_60 = 0;
            local_80 = 0;
            uStack_78 = 0;
            local_70 = 0;
            uStack_68 = 0;
            local_38 = 0;
            local_58 = 0;
            uStack_50 = 0;
            local_48 = 0;
            uStack_40 = 0;
            FUN_00394ce0(&local_90,&local_80);
            FUN_00394ce0(&local_88,&local_58);
            if ((uint)uStack_78._6_1_ + (uint)local_80._6_1_ + (uint)local_70._6_1_ +
                (uint)uStack_68._6_1_ ==
                (uint)uStack_50._6_1_ + (uint)local_58._6_1_ + (uint)local_48._6_1_ +
                (uint)uStack_40._6_1_) {
              if ((bVar7) || (puVar20 != (undefined8 *)0x0)) {
                if (puVar20 == (undefined8 *)0x0) {
                  if (__s_01 == (void *)0x0) {
                    __s_01 = (void *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),
                                                  (ulong)*(byte *)(lVar14 + 0x5a0) << 3);
                    if (__s_01 != (void *)0x0) {
                      memset(__s_01,0,(ulong)*(byte *)(lVar14 + 0x5a0) << 3);
                      *(void **)(lVar14 + 0x5b8) = __s_01;
                      goto LAB_002d0e34;
                    }
                  }
                  else {
LAB_002d0e34:
                    lVar26 = *(long *)(puVar23 + -2);
                    iVar12 = *(int *)(lVar26 + 0x38);
                    if (iVar12 == 7) {
                      uVar15 = (ulong)((uint)*(ushort *)(lVar26 + 0x5a2) *
                                      (uint)*(byte *)(lVar26 + 0x5a1));
                    }
                    else {
                      uVar3 = (ushort)*(byte *)(lVar26 + 0x5a1);
                      if ((ushort)*(byte *)(lVar26 + 0x5a1) < *(ushort *)(lVar26 + 0x5a2)) {
                        uVar3 = *(ushort *)(lVar26 + 0x5a2);
                      }
                      uVar15 = (ulong)uVar3;
                    }
                    __s_00 = (void *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),uVar15 << 3);
                    if (__s_00 != (void *)0x0) {
                      memset(__s_00,0,uVar15 << 3);
                      uVar13 = (uint)uVar15;
                      if (uVar13 == 0) {
                        local_30 = (undefined8 *)0x0;
                        iVar12 = FUN_003943a0(&local_30,__s_00,uVar15);
                        if (iVar12 != 0) {
                          FUN_002b8dc0(param_1,iVar12);
                        }
                      }
                      else {
                        if (iVar12 == 4) {
                          lVar25 = 0;
                          do {
                            uVar21 = (*puVar23 + (uint)*(byte *)(lVar26 + 0x5a0) * (int)lVar25) *
                                     (uint)*(byte *)(lVar26 + 0x5a1);
                            if ((uint)*(ushort *)(lVar26 + 0x5a2) * (uint)*(byte *)(lVar26 + 0x5a0)
                                * (uint)*(byte *)(lVar26 + 0x5a1) <= uVar21) goto LAB_002d02d0;
                            uVar27 = FUN_0039f400(**(undefined8 **)
                                                    (*(long *)(lVar26 + 0x5b0) + (ulong)uVar21 * 8))
                            ;
                            *(undefined8 *)((long)__s_00 + lVar25 * 8) = uVar27;
                            lVar25 = lVar25 + 1;
                          } while ((uint)lVar25 < uVar13);
                        }
                        else {
                          uVar24 = 0;
                          do {
                            iVar12 = (int)((uVar24 & 0xffffffff) / 6);
                            uVar21 = (int)uVar24 + iVar12 * -6 +
                                     (*puVar23 + iVar12 * (uint)*(byte *)(lVar26 + 0x5a0)) *
                                     (uint)*(byte *)(lVar26 + 0x5a1);
                            if ((uint)*(ushort *)(lVar26 + 0x5a2) * (uint)*(byte *)(lVar26 + 0x5a0)
                                * (uint)*(byte *)(lVar26 + 0x5a1) <= uVar21) goto LAB_002d02d0;
                            uVar27 = FUN_0039f400(**(undefined8 **)
                                                    (*(long *)(lVar26 + 0x5b0) + (ulong)uVar21 * 8))
                            ;
                            *(undefined8 *)((long)__s_00 + uVar24 * 8) = uVar27;
                            uVar24 = uVar24 + 1;
                          } while ((uint)uVar24 < uVar13);
                        }
                        local_30 = (undefined8 *)0x0;
                        iVar12 = FUN_003943a0(&local_30,__s_00,uVar15);
                        if (iVar12 != 0) {
                          FUN_002b8dc0(param_1,iVar12);
                        }
                        lVar26 = 0;
                        do {
                          puVar19 = *(undefined8 **)((long)__s_00 + lVar26 * 8);
                          if (puVar19 != (undefined8 *)0x0) {
                            piVar1 = (int *)(puVar19 + 1);
                            do {
                              iVar12 = *piVar1;
                              cVar11 = '\x01';
                              bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                              if (bVar7) {
                                *piVar1 = iVar12 + -1;
                                cVar11 = ExclusiveMonitorsStatus();
                              }
                            } while (cVar11 != '\0');
                            if (iVar12 + -1 == 0) {
                              DataMemoryBarrier(3,3);
                              (*(code *)*puVar19)();
                            }
                          }
                          lVar26 = lVar26 + 1;
                        } while ((uint)lVar26 < uVar13);
                      }
                      FUN_003a4640(__s_00);
                      if (local_30 == (undefined8 *)0x0) goto LAB_002d0690;
                      piVar1 = (int *)(local_30 + 1);
                      do {
                        cVar11 = '\x01';
                        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                        if (bVar7) {
                          *piVar1 = *piVar1 + 1;
                          cVar11 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar11 != '\0');
                      *(undefined8 **)((long)__s_01 + (long)(int)*puVar23 * 8) = local_30;
                      puVar20 = local_30;
                      goto LAB_002d0c38;
                    }
                  }
                  FUN_002b8dc0(param_1,2);
                  goto LAB_002d0690;
                }
LAB_002d0c38:
                if ((char)puVar23[1] == '\0') {
                  local_8 = puVar23[2];
                  iVar12 = *(int *)(lVar14 + 0x38);
                }
                else {
                  iVar12 = *(int *)(lVar14 + 0x38);
                  local_8 = 0xffffffff;
                }
              }
              else {
                iVar12 = *(int *)(lVar14 + 0x38);
                if ((iVar12 == 3) && ((char)puVar23[1] == '\0')) {
                  local_8 = puVar23[2];
                  puVar20 = (undefined8 *)0x0;
                }
                else {
                  local_8 = 0xffffffff;
                  puVar20 = (undefined8 *)0x0;
                }
              }
              local_30 = (undefined8 *)CONCAT44(local_30._4_4_,iVar12);
              local_18 = local_90;
              iVar12 = local_134 + 2;
              local_c = local_134;
              local_28 = puVar17;
              local_20 = puVar20;
              local_10 = uVar30;
              FUN_002fd9a0(param_1,param_2,&local_30);
              piVar1 = (int *)(puVar17 + 1);
              do {
                iVar5 = *piVar1;
                cVar11 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar7) {
                  *piVar1 = iVar5 + -1;
                  cVar11 = ExclusiveMonitorsStatus();
                }
              } while (cVar11 != '\0');
              if (iVar5 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar17)(puVar17);
              }
              FUN_002d2660(lVar14);
              lVar26 = *(long *)(lVar14 + 0x48);
              local_134 = iVar12;
              if (lVar26 != 0) {
                cVar11 = FUN_003938e0(uVar31);
                if (cVar11 == '\0') {
                  uVar31 = *(undefined8 *)(*(long *)(lVar14 + 0x5c0) + (long)(int)*puVar23 * 8);
                }
                else {
                  uVar31 = puVar16[6];
                }
                uVar13 = puVar23[3];
                if (uVar13 == 35000) {
                  FUN_002770e0(param_2,bVar4,0,lVar26,uVar31);
                }
                else if ((34999 < uVar13) && (uVar13 < 0x88bb)) {
                  FUN_002770e0(param_2,bVar4,1,lVar26,uVar31);
                }
                if (puVar20 != (undefined8 *)0x0) {
                  piVar1 = (int *)(puVar20 + 1);
                  uVar13 = *(uint *)(param_2 + 0xc);
                  *(undefined8 **)(param_2 + ((ulong)uVar13 + 0x5000) * 8 + 0x2178) = puVar20;
                  *(uint *)(param_2 + 0xc) = uVar13 + 1;
                  do {
                    iVar12 = *piVar1;
                    cVar11 = '\x01';
                    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar7) {
                      *piVar1 = iVar12 + -1;
                      cVar11 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar11 != '\0');
                  if (iVar12 + -1 == 0) {
                    DataMemoryBarrier(3,3);
                    (*(code *)*puVar20)(puVar20);
                  }
                }
                goto joined_r0x002d0348;
              }
            }
            else {
LAB_002d0690:
              piVar1 = (int *)(puVar17 + 1);
              do {
                iVar12 = *piVar1;
                cVar11 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar7) {
                  *piVar1 = iVar12 + -1;
                  cVar11 = ExclusiveMonitorsStatus();
                }
              } while (cVar11 != '\0');
              if (iVar12 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar17)(puVar17);
              }
            }
          }
          if (puVar20 != (undefined8 *)0x0) {
            piVar1 = (int *)(puVar20 + 1);
            do {
              iVar12 = *piVar1;
              cVar11 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar7) {
                *piVar1 = iVar12 + -1;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
            if (iVar12 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*puVar20)(puVar20);
            }
          }
        }
      }
    }
  }
  goto LAB_002d03ac;
LAB_002d0cb8:
  do {
    iVar12 = *piVar1;
    cVar11 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = iVar12 + -1;
      cVar11 = ExclusiveMonitorsStatus();
    }
  } while (cVar11 != '\0');
  if (iVar12 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar20)(puVar20);
  }
  goto LAB_002d0c98;
LAB_002d0c60:
  do {
    iVar12 = *piVar1;
    cVar11 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = iVar12 + -1;
      cVar11 = ExclusiveMonitorsStatus();
    }
  } while (cVar11 != '\0');
  if (iVar12 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar20)(puVar20);
  }
  piVar1 = (int *)(puVar16 + 1);
  do {
    iVar12 = *piVar1;
    cVar11 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = iVar12 + -1;
      cVar11 = ExclusiveMonitorsStatus();
    }
  } while (cVar11 != '\0');
  if (iVar12 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar16)(puVar16);
  }
LAB_002d0c98:
  FUN_002b8dc0(param_1,2);
LAB_002d03ac:
  FUN_002fdaa0(param_1,uVar30);
joined_r0x002d0348:
  puVar23 = puVar23 + 8;
  uVar30 = uVar30 + 1;
  if (uVar30 == 8) goto LAB_002d03c8;
  goto LAB_002d034c;
LAB_002d03c8:
  if (bVar28 != 0) {
    FUN_003615c0(__s,local_134);
    FUN_003609c0(param_1 + 0x667d0,__s);
    return bVar28;
  }
  bVar28 = 1;
  goto LAB_002d0320;
}

