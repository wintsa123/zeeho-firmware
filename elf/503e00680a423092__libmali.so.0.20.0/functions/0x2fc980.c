// 功能：功能未能确认；可见对 DataMemoryBarrier、sem_wait 的调用。
// rea decompile_all
// name: FUN_002fc980
// address: 0x2fc980
// body: available
// range: 0x2fc980-0x2fd557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002fc980(long param_1,byte *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  byte bVar9;
  ushort uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  code *pcVar14;
  bool bVar15;
  bool bVar16;
  char cVar17;
  char cVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  undefined8 *puVar23;
  long lVar24;
  int *piVar25;
  undefined4 uVar26;
  long lVar27;
  uint uVar28;
  long lVar29;
  undefined8 uVar30;
  long lVar31;
  undefined8 *puVar32;
  uint uVar33;
  undefined8 uVar34;
  undefined8 *puVar35;
  ulong uVar36;
  uint uVar37;
  undefined8 *puVar38;
  long lVar39;
  undefined8 uVar40;
  uint local_128;
  uint local_124;
  uint local_114;
  uint local_10c;
  uint local_108;
  uint local_104;
  byte local_79;
  uint local_78;
  uint local_74;
  undefined8 *local_70;
  long local_68;
  undefined8 local_60;
  undefined8 local_58;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  byte local_a;
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  cVar17 = FUN_002cbd80();
  if (cVar17 != '\0') {
    lVar29 = *(long *)(param_1 + 0x20);
    uVar19 = (uint)*(byte *)(param_1 + 0x5a1);
    uVar6 = *(uint *)(param_1 + 0x5a4);
    iVar7 = *(int *)(param_1 + 0x38);
    if ((uint)*(ushort *)(lVar29 + 0x76) * (uint)*(byte *)(lVar29 + 0x74) *
        (uint)*(byte *)(lVar29 + 0x75) <= uVar19 * uVar6) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1000,0x2fcf08);
      (*pcVar14)();
    }
    puVar32 = *(undefined8 **)(param_1 + 0x18);
    lVar29 = *(long *)(*(long *)(lVar29 + 0x78) + (ulong)(uVar19 * uVar6) * 8);
    bVar15 = (*(uint *)(param_1 + 0x3c) & 0x20100) == 0x20100;
    uVar8 = *(undefined4 *)(lVar29 + 0x10);
    uVar30 = *(undefined8 *)(lVar29 + 0x18);
    if (bVar15) {
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffdffff;
    }
    cVar17 = FUN_00360b80(param_1 + 0x620);
    uVar34 = *(undefined8 *)(puVar32[0xf35] + 0x80);
    iVar20 = FUN_002c11a0(puVar32,uVar34,0);
    if ((iVar20 == 0) && (iVar20 = FUN_003331a0(uVar34), iVar20 == 0)) {
      local_70 = (undefined8 *)0x0;
      if (local_78 != 0) {
        local_124 = 0;
        bVar12 = false;
        uVar21 = local_74;
        do {
          local_10c = local_50;
          local_108 = local_4c;
          local_104 = local_48;
          local_114 = uVar6;
          if (uVar6 < uVar21) {
            do {
              uVar3 = local_10c >> 1;
              uVar1 = local_114 + 1;
              uVar4 = local_108 >> 1;
              uVar5 = local_104 >> 1;
              if (uVar3 == 0) {
                uVar3 = 1;
              }
              if (uVar4 == 0) {
                uVar4 = 1;
              }
              if (uVar5 == 0) {
                uVar5 = 1;
              }
              if (uVar19 != 0) {
                local_128 = 0;
                do {
                  bVar16 = false;
                  if ((uVar1 == uVar21) && (local_128 + 1 == uVar19)) {
                    bVar16 = local_78 == local_124 + 1;
                  }
                  bVar9 = *(byte *)(param_1 + 0x5a1);
                  iVar20 = local_124 * *(byte *)(param_1 + 0x5a0);
                  uVar21 = local_128 + (uVar1 + iVar20) * (uint)bVar9;
                  if ((*(uint *)(param_1 + 0x3c) >> 9 & 1) == 0) {
                    cVar18 = FUN_002d78e0(param_1,uVar21,0,0,local_124,uVar3,uVar4,uVar5,0,uVar8,
                                          uVar30,uVar8,uVar30,0,2,0,&local_79);
                    *param_2 = *param_2 | local_79;
                    if (cVar18 == '\0') goto LAB_002fcea8;
                  }
                  puVar38 = *(undefined8 **)(*(long *)(param_1 + 0x5b0) + (ulong)uVar21 * 8);
                  puVar35 = *(undefined8 **)
                             (*(long *)(param_1 + 0x5b0) +
                             (ulong)(local_128 + (local_114 + iVar20) * (uint)bVar9) * 8);
                  uVar34 = *puVar35;
                  if ((!(local_114 == uVar6 && local_124 == 0)) || (local_128 != 0)) {
                    *(uint *)(local_70 + 0x11) = local_10c;
                    *(uint *)((long)local_70 + 0x8c) = local_108;
                    *(uint *)(local_70 + 0x12) = local_104;
                  }
                  else {
                    uVar36 = FUN_00393820(uVar34);
                    uVar26 = 3;
                    if (iVar7 != 3) {
                      uVar26 = 2;
                    }
                    if (cVar17 != '\0') {
                      uVar36 = uVar36 & 0xffffffffffc00000 | (ulong)((uint)uVar36 & 0x2fffff);
                    }
                    FUN_00390b60(&local_70,*puVar32,uVar26,&local_50,uVar36,1);
                  }
                  puVar23 = (undefined8 *)FUN_0039f400(uVar34);
                  FUN_00390cc0(local_70,0,puVar23);
                  piVar2 = (int *)(puVar23 + 1);
                  do {
                    iVar20 = *piVar2;
                    cVar18 = '\x01';
                    bVar11 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                    if (bVar11) {
                      *piVar2 = iVar20 + -1;
                      cVar18 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar18 != '\0');
                  if (iVar20 + -1 == 0) {
                    DataMemoryBarrier(3,3);
                    (*(code *)*puVar23)(puVar23);
                  }
                  puVar23 = (undefined8 *)FUN_00390960(local_70);
                  lVar29 = *(long *)(param_1 + 0x18);
                  local_68 = 0;
                  lVar39 = *(long *)(lVar29 + 0x79a8);
                  uVar34 = *(undefined8 *)(lVar39 + 0x80);
                  iVar20 = FUN_00333280(uVar34,puVar23);
                  if ((iVar20 != 0) ||
                     ((local_114 == uVar6 && (iVar20 = FUN_00333780(uVar34,puVar35[6]), iVar20 != 0)
                      ))) goto LAB_002fce60;
                  local_38 = (uint)*(ushort *)((long)puVar35 + 0x26);
                  local_34 = *(uint *)(puVar38 + 4);
                  local_40 = *(uint *)(puVar35 + 4);
                  local_30 = (uint)*(ushort *)((long)puVar38 + 0x24);
                  uVar10 = *(ushort *)((long)puVar35 + 0x24);
                  local_2c = (uint)*(ushort *)((long)puVar38 + 0x26);
                  local_58 = puVar23[0x12];
                  uVar22 = local_40 & local_40 != 1;
                  local_3c = (uint)uVar10;
                  if (((uVar10 & 1) == 0) || (uVar10 == 1)) {
                    cVar18 = FUN_003947c0(&local_58);
                    if (cVar18 == '\0') {
                      FUN_00394ce0(&local_58,&local_28);
                      if (local_28._6_1_ < 0x11) {
                        if (uStack_20._6_1_ < 0x11) {
                          uVar28 = 0;
                          uVar37 = 0;
                          if (local_18._6_1_ < 0x11) goto LAB_002fd314;
                        }
                        uVar37 = 0;
                        if (uVar22 == 0) goto LAB_002fd430;
                      }
                      else if (uVar22 == 0) {
                        bVar11 = true;
                        uVar37 = 0;
                        goto LAB_002fd4b8;
                      }
                      bVar11 = true;
                      uVar36 = 5;
                    }
                    else {
                      if (uVar22 == 0) {
                        bVar11 = false;
LAB_002fcf34:
                        uVar36 = 0;
LAB_002fcf38:
                        if (iVar7 == 3) {
                          uVar22 = 0xc;
                          if (!bVar11) {
                            uVar22 = 8;
                          }
                          uVar36 = (ulong)uVar22;
                        }
                        goto LAB_002fcf54;
                      }
LAB_002fd284:
                      bVar11 = false;
                      uVar36 = 1;
                    }
LAB_002fd28c:
                    if (iVar7 == 3) {
                      uVar22 = 0xd;
                      if (!bVar11) {
                        uVar22 = 9;
                      }
                      uVar36 = (ulong)uVar22;
                    }
                  }
                  else {
                    cVar18 = FUN_003947c0(&local_58);
                    if (cVar18 == '\0') {
                      FUN_00394ce0(&local_58,&local_28);
                      if (local_28._6_1_ < 0x11) {
                        if (uStack_20._6_1_ < 0x11) {
                          uVar28 = 1;
                          uVar37 = 1;
                          if (0x10 < local_18._6_1_) goto LAB_002fd424;
LAB_002fd314:
                          bVar11 = 0x10 < local_a;
                          if (uVar28 < uVar22) {
                            uVar36 = 5;
                            if (!bVar11) goto LAB_002fd284;
                            goto LAB_002fd28c;
                          }
                          if (uVar28 <= uVar22) goto LAB_002fd4b8;
                          uVar22 = 2;
                          if (bVar11) {
                            uVar22 = 6;
                          }
                          uVar36 = (ulong)uVar22;
                          bVar13 = bVar11;
                        }
                        else {
                          bVar11 = true;
                          uVar36 = 6;
                          bVar13 = true;
                          uVar37 = 1;
                          if (uVar22 != 0) {
LAB_002fd4b8:
                            if ((uVar37 & uVar22) == 0) {
                              if (!bVar11) goto LAB_002fcf34;
                              goto LAB_002fd4d0;
                            }
                            uVar36 = 3;
                            if (!bVar11) goto LAB_002fd444;
                            goto LAB_002fd43c;
                          }
                        }
                      }
                      else {
LAB_002fd424:
                        uVar37 = 1;
                        uVar36 = 6;
                        bVar13 = true;
                        if (uVar22 != 0) {
LAB_002fd430:
                          bVar11 = true;
                          if ((uVar37 & uVar22) == 0) {
LAB_002fd4d0:
                            uVar36 = 4;
                            goto LAB_002fcf38;
                          }
LAB_002fd43c:
                          bVar11 = true;
                          uVar36 = 7;
                          goto LAB_002fd444;
                        }
                      }
LAB_002fd33c:
                      if (iVar7 == 3) {
                        uVar22 = 0xe;
                        if (!bVar13) {
                          uVar22 = 10;
                        }
                        uVar36 = (ulong)uVar22;
                      }
                    }
                    else {
                      bVar11 = false;
                      uVar36 = 2;
                      bVar13 = bVar11;
                      if (uVar22 == 0) goto LAB_002fd33c;
                      uVar36 = 3;
LAB_002fd444:
                      if (iVar7 == 3) {
                        uVar22 = 0xf;
                        if (!bVar11) {
                          uVar22 = 0xb;
                        }
                        uVar36 = (ulong)uVar22;
                      }
                    }
                  }
LAB_002fcf54:
                  uVar40 = *puVar38;
                  local_60 = 0;
                  if (local_2c != 0) {
                    uVar22 = 0;
                    lVar24 = uVar36 * 8;
                    do {
                      local_60 = 0;
                      iVar20 = FUN_003332a0(uVar34,uVar40,puVar38[6],uVar22,&local_60);
                      if (iVar20 != 0) goto LAB_002fce60;
                      lVar27 = *(long *)(lVar39 + lVar24);
                      lVar31 = *(long *)(lVar39 + lVar24 + 0xb8);
                      if (lVar31 != 0) {
                        local_28 = CONCAT44((float)((1.0 - 1.0 / (double)(local_3c * local_3c)) *
                                                   (1.0 / (double)local_30) * 0.25),
                                            (float)((1.0 - 1.0 / (double)(local_40 * local_40)) *
                                                   (1.0 / (double)local_34) * 0.25));
                        FUN_0037bb40(*(undefined8 *)(lVar27 + 0x30),lVar31,0,8,&local_28);
                        lVar27 = *(long *)(lVar39 + lVar24);
                      }
                      iVar20 = FUN_003333e0(uVar34,lVar27,uVar36,&local_40,uVar22,puVar23,local_60,
                                            cVar17);
                      if (iVar20 != 0) goto LAB_002fce60;
                      local_18 = 0;
                      uStack_20 = 0;
                      uVar22 = uVar22 + 1;
                      local_28 = 0xf0f00000002;
                      FUN_00392ee0(local_60,&local_28,0,0);
                    } while (uVar22 < local_2c);
                  }
                  if (bVar16) {
                    iVar20 = FUN_00333280(uVar34,*(long *)(lVar39 + uVar36 * 8) + 0x40);
                    if ((iVar20 == 0) && (iVar20 = FUN_00333440(uVar34,0,&local_68), iVar20 == 0)) {
                      piVar2 = (int *)(lVar39 + 0x90);
                      do {
                        iVar20 = *piVar2;
                        cVar18 = '\x01';
                        bVar11 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                        if (bVar11) {
                          *piVar2 = iVar20 + 1;
                          cVar18 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar18 != '\0');
                      if (iVar20 + 1 == 1) {
                        do {
                          iVar20 = sem_wait((sem_t *)(lVar39 + 0x98));
                          if (iVar20 != -1) break;
                          piVar25 = __errno_location();
                        } while (*piVar25 == 4);
                      }
                      iVar20 = FUN_002c14a0(lVar29,local_68);
                      lVar29 = local_68;
                      if (iVar20 == 0) {
                        if (local_68 == 0) {
                          lVar24 = 0;
                        }
                        else {
                          piVar25 = (int *)(local_68 + 0x28);
                          do {
                            cVar18 = '\x01';
                            bVar11 = (bool)ExclusiveMonitorPass(piVar25,0x10);
                            if (bVar11) {
                              *piVar25 = *piVar25 + 1;
                              cVar18 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar18 != '\0');
                          lVar24 = local_68;
                        }
                        iVar20 = FUN_00353d00(lVar24,FUN_002fc6e0,lVar39,0);
                        if (iVar20 == 0) goto LAB_002fd0a4;
                        if (lVar29 != 0) {
                          piVar25 = (int *)(lVar29 + 0x28);
                          do {
                            iVar7 = *piVar25;
                            cVar17 = '\x01';
                            bVar12 = (bool)ExclusiveMonitorPass(piVar25,0x10);
                            if (bVar12) {
                              *piVar25 = iVar7 + -1;
                              cVar17 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar17 != '\0');
                          if (iVar7 + -1 == 0) {
                            DataMemoryBarrier(3,3);
                            (**(code **)(lVar29 + 0x20))(lVar29 + 0x20);
                          }
                        }
                        if (local_68 != 0) {
                          piVar25 = (int *)(local_68 + 0x28);
                          do {
                            iVar7 = *piVar25;
                            cVar17 = '\x01';
                            bVar12 = (bool)ExclusiveMonitorPass(piVar25,0x10);
                            if (bVar12) {
                              *piVar25 = iVar7 + -1;
                              cVar17 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar17 != '\0');
                          if (iVar7 + -1 == 0) {
                            DataMemoryBarrier(3,3);
                            (**(code **)(local_68 + 0x20))(local_68 + 0x20);
                          }
                        }
                        do {
                          iVar7 = *piVar2;
                          cVar17 = '\x01';
                          bVar12 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                          if (bVar12) {
                            *piVar2 = iVar7 + -1;
                            cVar17 = ExclusiveMonitorsStatus();
                          }
                        } while (cVar17 != '\0');
                        if (iVar7 + -1 == 0) {
                          sem_post((sem_t *)(lVar39 + 0x98));
                        }
                      }
                    }
                    goto LAB_002fce60;
                  }
                  lVar29 = 0;
LAB_002fd0a4:
                  if (puVar23 != (undefined8 *)0x0) {
                    piVar2 = (int *)(puVar23 + 1);
                    do {
                      iVar20 = *piVar2;
                      cVar18 = '\x01';
                      bVar11 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                      if (bVar11) {
                        *piVar2 = iVar20 + -1;
                        cVar18 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar18 != '\0');
                    if (iVar20 + -1 == 0) {
                      DataMemoryBarrier(3,3);
                      (*(code *)*puVar23)(puVar23);
                    }
                  }
                  cVar18 = FUN_002d11e0(param_1,uVar21);
                  if (cVar18 != '\0') {
                    *param_2 = 1;
                    bVar12 = true;
                  }
                  if (bVar16) {
                    piVar2 = (int *)(local_70 + 1);
                    do {
                      iVar20 = *piVar2;
                      cVar18 = '\x01';
                      bVar16 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                      if (bVar16) {
                        *piVar2 = iVar20 + -1;
                        cVar18 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar18 != '\0');
                    if (iVar20 + -1 == 0) {
                      DataMemoryBarrier(3,3);
                      (*(code *)*local_70)();
                    }
                    uVar22 = local_78;
                    bVar9 = *(byte *)(param_1 + 0x5a1);
                    uVar21 = local_74 + 1;
                    uVar34 = *(undefined8 *)(param_1 + 0x20);
                    if (bVar9 != 0) {
                      uVar37 = 0;
                      uVar28 = uVar6;
                      do {
                        while (uVar28 = uVar28 + 1, uVar28 < uVar21) {
                          uVar33 = 0;
                          if (uVar22 != 0) {
                            do {
                              iVar20 = uVar33 * *(byte *)(param_1 + 0x5a0);
                              uVar33 = uVar33 + 1;
                              FUN_002cde80(uVar34,uVar37 + (uVar28 + iVar20) *
                                                           (uint)*(byte *)(param_1 + 0x5a1),lVar29);
                            } while (uVar33 != uVar22);
                          }
                        }
                        uVar37 = uVar37 + 1;
                        uVar28 = uVar6;
                      } while (bVar9 != uVar37);
                    }
                  }
                  if (lVar29 != 0) {
                    piVar2 = (int *)(lVar29 + 0x28);
                    do {
                      iVar20 = *piVar2;
                      cVar18 = '\x01';
                      bVar16 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                      if (bVar16) {
                        *piVar2 = iVar20 + -1;
                        cVar18 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar18 != '\0');
                    if (iVar20 + -1 == 0) {
                      DataMemoryBarrier(3,3);
                      (**(code **)(lVar29 + 0x20))(lVar29 + 0x20);
                    }
                  }
                  local_128 = local_128 + 1;
                  uVar21 = local_74;
                } while (uVar19 != local_128);
              }
              local_114 = uVar1;
              local_10c = uVar3;
              local_108 = uVar4;
              local_104 = uVar5;
            } while (uVar1 < uVar21);
          }
          local_124 = local_124 + 1;
        } while (local_124 < local_78);
        if (bVar12) {
          uVar30 = 0;
LAB_002fceac:
          FUN_002d2b60(param_1,uVar30);
        }
      }
    }
    else {
      FUN_002b8dc0(puVar32,iVar20);
    }
    if (bVar15) {
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x20000;
    }
    FUN_00333240(*(undefined8 *)(puVar32[0xf35] + 0x80));
  }
  return;
LAB_002fce60:
  if (puVar23 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar23 + 1);
    do {
      iVar7 = *piVar2;
      cVar17 = '\x01';
      bVar12 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar12) {
        *piVar2 = iVar7 + -1;
        cVar17 = ExclusiveMonitorsStatus();
      }
    } while (cVar17 != '\0');
    if (iVar7 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar23)(puVar23);
    }
  }
  FUN_00333240(uVar34);
  FUN_002b8dc0(*(undefined8 *)(param_1 + 0x18),iVar20);
LAB_002fcea8:
  uVar30 = 1;
  goto LAB_002fceac;
}

