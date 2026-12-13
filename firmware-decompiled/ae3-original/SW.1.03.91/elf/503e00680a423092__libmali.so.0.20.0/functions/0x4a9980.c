// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004a9980
// address: 0x4a9980
// body: available
// range: 0x4a9980-0x4ab753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a9980(undefined8 param_1,long param_2,byte param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  char *pcVar19;
  ulong uVar20;
  undefined8 uVar21;
  char *pcVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  ulong local_448;
  ulong *local_430;
  ulong local_428;
  int local_408;
  uint local_404;
  char local_400 [4];
  char cStack_3fc;
  char cStack_3fb;
  char cStack_3fa;
  char cStack_3f9;
  char local_3f8;
  char local_3f7;
  char local_3f6;
  char local_3f5;
  char local_3f4;
  char local_3f3;
  char local_3f2;
  char local_3f1;
  char local_3f0;
  char cStack_3ef;
  char cStack_3ee;
  char cStack_3ed;
  char cStack_3ec;
  char cStack_3eb;
  char cStack_3ea;
  char cStack_3e9;
  char local_3e8;
  char local_3e7;
  char local_3e6;
  char local_3e5;
  char local_3e4;
  char local_3e3;
  char local_3e2;
  char local_3e1;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  ulong local_300 [33];
  char acStack_1f8 [8];
  long local_1f0 [3];
  char acStack_1d8 [24];
  long local_1c0;
  long local_1a0;
  long local_180;
  long local_160;
  long local_140;
  long local_120;
  long local_100;
  long local_e0;
  long local_c0;
  long local_a0;
  long local_80;
  long local_60;
  long local_40;
  long local_20;
  
  uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  FUN_004cd620(local_400);
  if (uVar6 == 0) {
    uVar23 = 0;
    local_404 = 0;
    local_408 = -1;
LAB_004aa048:
    uVar11 = (uint)uVar23;
    if ((local_404 & local_408 != -1) != 0) {
LAB_004aa060:
      lVar25 = (long)local_408;
      uVar23 = local_300[lVar25 * 4 + 0x20];
      uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      local_3c0 = 0;
      uStack_3b8 = 0;
      local_3e0 = 0;
      uStack_3d8 = 0;
      local_3b0 = 0;
      uStack_3a8 = 0;
      local_3d0 = 0;
      uStack_3c8 = 0;
      local_380 = 0;
      uStack_378 = 0;
      local_370 = 0;
      uStack_368 = 0;
      local_360 = 0;
      uStack_358 = 0;
      local_350 = 0;
      uStack_348 = 0;
      local_300[0] = 0;
      local_300[1] = 0;
      local_300[2] = 0;
      local_300[3] = 0;
      local_300[4] = 0;
      local_300[5] = 0;
      local_300[6] = 0;
      local_300[7] = 0;
      local_300[8] = 0;
      local_300[9] = 0;
      local_300[10] = 0;
      local_300[0xb] = 0;
      local_300[0xc] = 0;
      local_300[0xd] = 0;
      local_300[0xe] = 0;
      local_300[0xf] = 0;
      local_3a0 = 0;
      uStack_398 = 0;
      local_390 = 0;
      uStack_388 = 0;
      local_340 = 0;
      uStack_338 = 0;
      local_330 = 0;
      uStack_328 = 0;
      local_320 = 0;
      uStack_318 = 0;
      local_310 = 0;
      uStack_308 = 0;
      local_300[0x10] = 0;
      local_300[0x11] = 0;
      local_300[0x12] = 0;
      local_300[0x13] = 0;
      local_300[0x14] = 0;
      local_300[0x15] = 0;
      local_300[0x16] = 0;
      local_300[0x17] = 0;
      local_300[0x18] = 0;
      local_300[0x19] = 0;
      local_300[0x1a] = 0;
      local_300[0x1b] = 0;
      local_300[0x1c] = 0;
      local_300[0x1d] = 0;
      local_300[0x1e] = 0;
      local_300[0x1f] = 0;
      if (uVar11 == 0) {
LAB_004aa2e0:
        uVar15 = 0xffffffff;
      }
      else if (*(int *)(local_300[0x20] + 0x48) == 0x43) {
        uVar15 = 0;
      }
      else {
        if (uVar11 < 2) goto LAB_004aa2e0;
        if (*(int *)(local_1f0[2] + 0x48) == 0x43) {
          uVar15 = 1;
        }
        else {
          if (uVar11 == 2) goto LAB_004aa2e0;
          if (*(int *)(local_1c0 + 0x48) == 0x43) {
            uVar15 = 2;
          }
          else {
            if (uVar11 == 3) goto LAB_004aa2e0;
            if (*(int *)(local_1a0 + 0x48) == 0x43) {
              uVar15 = 3;
            }
            else {
              if (uVar11 == 4) goto LAB_004aa2e0;
              if (*(int *)(local_180 + 0x48) == 0x43) {
                uVar15 = 4;
              }
              else {
                if (uVar11 == 5) goto LAB_004aa2e0;
                if (*(int *)(local_160 + 0x48) == 0x43) {
                  uVar15 = 5;
                }
                else {
                  if (uVar11 == 6) goto LAB_004aa2e0;
                  if (*(int *)(local_140 + 0x48) == 0x43) {
                    uVar15 = 6;
                  }
                  else {
                    if (uVar11 == 7) goto LAB_004aa2e0;
                    if (*(int *)(local_120 + 0x48) == 0x43) {
                      uVar15 = 7;
                    }
                    else {
                      if (uVar11 == 8) goto LAB_004aa2e0;
                      if (*(int *)(local_100 + 0x48) == 0x43) {
                        uVar15 = 8;
                      }
                      else {
                        if (uVar11 == 9) goto LAB_004aa2e0;
                        if (*(int *)(local_e0 + 0x48) == 0x43) {
                          uVar15 = 9;
                        }
                        else {
                          if (uVar11 == 10) goto LAB_004aa2e0;
                          if (*(int *)(local_c0 + 0x48) == 0x43) {
                            uVar15 = 10;
                          }
                          else {
                            if (uVar11 == 0xb) goto LAB_004aa2e0;
                            if (*(int *)(local_a0 + 0x48) == 0x43) {
                              uVar15 = 0xb;
                            }
                            else {
                              if (uVar11 == 0xc) goto LAB_004aa2e0;
                              if (*(int *)(local_80 + 0x48) == 0x43) {
                                uVar15 = 0xc;
                              }
                              else {
                                if (uVar11 == 0xd) goto LAB_004aa2e0;
                                if (*(int *)(local_60 + 0x48) == 0x43) {
                                  uVar15 = 0xd;
                                }
                                else {
                                  if (uVar11 == 0xe) goto LAB_004aa2e0;
                                  if (*(int *)(local_40 + 0x48) == 0x43) {
                                    uVar15 = 0xe;
                                  }
                                  else {
                                    if ((uVar11 == 0xf) || (*(int *)(local_20 + 0x48) != 0x43))
                                    goto LAB_004aa2e0;
                                    uVar15 = 0xf;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar8 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
      if ((iVar8 == 1) &&
         (iVar8 = FUN_0050b480(*(undefined4 *)
                                (*(long *)((long)local_300 +
                                          (-(uVar15 >> 0x1f) & 0xffffffe000000000 | uVar15 << 5) +
                                          0x100) + 0x44)), iVar8 != 1)) {
        return param_2;
      }
      iVar8 = (int)uVar15;
      if (uVar7 == 0) {
        lVar26 = FUN_004c8ea0(uVar23,2);
        FUN_004ce5c0(&local_3f0,*(undefined8 *)(acStack_1f8 + lVar25 * 0x20),local_1f0[lVar25 * 4]);
      }
      else {
        uVar20 = -(uVar15 >> 0x1f) & 0xffffffe000000000 | uVar15 << 5;
        lVar16 = lVar25 * -0x20;
        lVar26 = 0;
        pcVar19 = acStack_1f8 + (long)local_408 * 0x20;
        do {
          iVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
          if (iVar12 == 1) {
            iVar12 = (int)local_400[lVar26];
            if (iVar12 == local_408) {
              lVar18 = FUN_004c8ea0(uVar23,0);
              *(undefined2 *)((long)&local_3c0 + lVar26 * 2) =
                   *(undefined2 *)(*(long *)(lVar18 + 0x98) + (long)*pcVar19 * 2);
              lVar18 = FUN_004c8ea0(uVar23,1);
              *(undefined2 *)((long)&local_3a0 + lVar26 * 2) =
                   *(undefined2 *)(*(long *)(lVar18 + 0x98) + (long)*pcVar19 * 2);
            }
            else if (iVar8 == iVar12) {
              cVar4 = pcVar19[uVar20 + lVar16];
              lVar18 = *(long *)(*(long *)((long)local_300 + uVar20 + 0x100) + 0x98);
              *(undefined2 *)((long)&local_3c0 + lVar26 * 2) =
                   *(undefined2 *)(lVar18 + (long)cVar4 * 2);
              *(undefined2 *)((long)&local_3a0 + lVar26 * 2) =
                   *(undefined2 *)(lVar18 + (long)cVar4 * 2);
            }
          }
          else if (iVar12 == 0) {
            iVar12 = (int)local_400[lVar26];
            if (iVar12 == local_408) {
              lVar18 = FUN_004c8ea0(uVar23,0);
              *(undefined1 *)((long)&local_3e0 + lVar26) =
                   *(undefined1 *)(*(long *)(lVar18 + 0x98) + (long)*pcVar19);
              lVar18 = FUN_004c8ea0(uVar23,1);
              *(undefined1 *)((long)&local_3d0 + lVar26) =
                   *(undefined1 *)(*(long *)(lVar18 + 0x98) + (long)*pcVar19);
            }
            else if (iVar8 == iVar12) {
              lVar18 = *(long *)(*(long *)((long)local_300 + uVar20 + 0x100) + 0x98);
              cVar4 = pcVar19[uVar20 + lVar16];
              *(undefined1 *)((long)&local_3e0 + lVar26) = *(undefined1 *)(lVar18 + cVar4);
              *(undefined1 *)((long)&local_3d0 + lVar26) = *(undefined1 *)(lVar18 + cVar4);
            }
          }
          else if (iVar12 == 2) {
            iVar12 = (int)local_400[lVar26];
            if (iVar12 == local_408) {
              lVar18 = FUN_004c8ea0(uVar23,0);
              *(undefined4 *)((long)local_300 + lVar26 * 4 + -0x80) =
                   *(undefined4 *)(*(long *)(lVar18 + 0x98) + (long)(int)*pcVar19 * 4);
              lVar18 = FUN_004c8ea0(uVar23,1);
              *(undefined4 *)((long)local_300 + lVar26 * 4 + -0x40) =
                   *(undefined4 *)(*(long *)(lVar18 + 0x98) + (long)(int)*pcVar19 * 4);
            }
            else if (iVar8 == iVar12) {
              lVar18 = *(long *)(*(long *)((long)local_300 + uVar20 + 0x100) + 0x98);
              cVar4 = pcVar19[uVar20 + lVar16];
              *(undefined4 *)((long)local_300 + lVar26 * 4 + -0x80) =
                   *(undefined4 *)(lVar18 + (long)(int)cVar4 * 4);
              *(undefined4 *)((long)local_300 + lVar26 * 4 + -0x40) =
                   *(undefined4 *)(lVar18 + (long)(int)cVar4 * 4);
            }
          }
          else {
            iVar12 = (int)local_400[lVar26];
            if (iVar12 == local_408) {
              lVar18 = FUN_004c8ea0(uVar23,0);
              local_300[lVar26] = *(ulong *)(*(long *)(lVar18 + 0x98) + (long)(int)*pcVar19 * 8);
              lVar18 = FUN_004c8ea0(uVar23,1);
              local_300[lVar26 + 0x10] =
                   *(ulong *)(*(long *)(lVar18 + 0x98) + (long)(int)*pcVar19 * 8);
            }
            else if (iVar8 == iVar12) {
              lVar18 = *(long *)(*(long *)((long)local_300 + uVar20 + 0x100) + 0x98);
              cVar4 = pcVar19[uVar20 + lVar16];
              local_300[lVar26] = *(ulong *)(lVar18 + (long)(int)cVar4 * 8);
              local_300[lVar26 + 0x10] = *(ulong *)(lVar18 + (long)(int)cVar4 * 8);
            }
          }
          lVar26 = lVar26 + 1;
          pcVar19 = pcVar19 + 1;
        } while ((uint)lVar26 < uVar7);
        lVar26 = FUN_004c8ea0(uVar23,2);
        FUN_004ce5c0(&local_3f0,*(undefined8 *)(acStack_1f8 + lVar25 * 0x20),local_1f0[lVar25 * 4]);
        if (local_3f0 == -1) {
          local_3f0 = '\0';
        }
        if (uVar7 != 1) {
          if (cStack_3ef == -1) {
            cStack_3ef = '\0';
          }
          if (uVar7 != 2) {
            if (cStack_3ee == -1) {
              cStack_3ee = '\0';
            }
            if (uVar7 != 3) {
              if (cStack_3ed == -1) {
                cStack_3ed = '\0';
              }
              if (uVar7 != 4) {
                if (cStack_3ec == -1) {
                  cStack_3ec = '\0';
                }
                if (uVar7 != 5) {
                  if (cStack_3eb == -1) {
                    cStack_3eb = '\0';
                  }
                  if (uVar7 != 6) {
                    if (cStack_3ea == -1) {
                      cStack_3ea = '\0';
                    }
                    if (uVar7 != 7) {
                      if (cStack_3e9 == -1) {
                        cStack_3e9 = '\0';
                      }
                      if (uVar7 != 8) {
                        if (local_3e8 == -1) {
                          local_3e8 = '\0';
                        }
                        if (uVar7 != 9) {
                          if (local_3e7 == -1) {
                            local_3e7 = '\0';
                          }
                          if (uVar7 != 10) {
                            if (local_3e6 == -1) {
                              local_3e6 = '\0';
                            }
                            if (uVar7 != 0xb) {
                              if (local_3e5 == -1) {
                                local_3e5 = '\0';
                              }
                              if (uVar7 != 0xc) {
                                if (local_3e4 == -1) {
                                  local_3e4 = '\0';
                                }
                                if (uVar7 != 0xd) {
                                  if (local_3e3 == -1) {
                                    local_3e3 = '\0';
                                  }
                                  if (uVar7 != 0xe) {
                                    if (local_3e2 == -1) {
                                      local_3e2 = '\0';
                                    }
                                    if ((uVar7 != 0xf) && (local_3e1 == -1)) {
                                      local_3e1 = '\0';
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      cVar4 = FUN_004cddc0(CONCAT17(cStack_3e9,
                                    CONCAT16(cStack_3ea,
                                             CONCAT15(cStack_3eb,
                                                      CONCAT14(cStack_3ec,
                                                               CONCAT13(cStack_3ed,
                                                                        CONCAT12(cStack_3ee,
                                                                                 CONCAT11(cStack_3ef
                                                                                          ,local_3f0
                                                                                         ))))))),
                           CONCAT17(local_3e1,
                                    CONCAT16(local_3e2,
                                             CONCAT15(local_3e3,
                                                      CONCAT14(local_3e4,
                                                               CONCAT13(local_3e5,
                                                                        CONCAT12(local_3e6,
                                                                                 CONCAT11(local_3e7,
                                                                                          local_3e8)
                                                                                )))))));
      if ((cVar4 == '\0') || (uVar9 = FUN_0050b4a0(*(undefined4 *)(lVar26 + 0x44)), uVar9 != uVar7))
      {
        uVar21 = *(undefined8 *)(param_2 + 0x50);
        uVar14 = FUN_0050b380(*(undefined4 *)(lVar26 + 0x44),uVar7);
        lVar26 = FUN_004d1400(param_1,uVar21,uVar14,
                              CONCAT17(cStack_3e9,
                                       CONCAT16(cStack_3ea,
                                                CONCAT15(cStack_3eb,
                                                         CONCAT14(cStack_3ec,
                                                                  CONCAT13(cStack_3ed,
                                                                           CONCAT12(cStack_3ee,
                                                                                    CONCAT11(
                                                  cStack_3ef,local_3f0))))))),
                              CONCAT17(local_3e1,
                                       CONCAT16(local_3e2,
                                                CONCAT15(local_3e3,
                                                         CONCAT14(local_3e4,
                                                                  CONCAT13(local_3e5,
                                                                           CONCAT12(local_3e6,
                                                                                    CONCAT11(
                                                  local_3e7,local_3e8))))))),lVar26);
        if (lVar26 == 0) {
          return 0;
        }
        cVar4 = FUN_004aebe0(param_1,2);
        if ((cVar4 != '\0') && (cVar4 = FUN_005353e0(lVar26), cVar4 == '\0')) {
          return param_2;
        }
      }
      iVar12 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      if (iVar12 == 1) {
        lVar16 = FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),
                              *(undefined4 *)(param_2 + 0x44),uVar7,&local_3c0);
        if (lVar16 == 0) {
          return 0;
        }
        lVar18 = FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),
                              *(undefined4 *)(param_2 + 0x44),uVar7,&local_3a0);
      }
      else if (iVar12 == 0) {
        lVar16 = FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),
                              *(undefined4 *)(param_2 + 0x44),uVar7,&local_3e0);
        if (lVar16 == 0) {
          return 0;
        }
        lVar18 = FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),
                              *(undefined4 *)(param_2 + 0x44),uVar7,&local_3d0);
      }
      else if (iVar12 == 2) {
        lVar16 = FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),
                              *(undefined4 *)(param_2 + 0x44),uVar7,&local_380);
        if (lVar16 == 0) {
          return 0;
        }
        lVar18 = FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),
                              *(undefined4 *)(param_2 + 0x44),uVar7,&local_340);
      }
      else {
        lVar16 = FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),
                              *(undefined4 *)(param_2 + 0x44),uVar7,local_300);
        if (lVar16 == 0) {
          return 0;
        }
        lVar18 = FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),
                              *(undefined4 *)(param_2 + 0x44),uVar7,local_300 + 0x10);
      }
      if (lVar18 == 0) {
        return 0;
      }
      uVar23 = FUN_004d1800(param_1,*(undefined8 *)(param_2 + 0x50),0xb6,
                            *(undefined4 *)(param_2 + 0x44),lVar16,lVar18,lVar26);
      if (uVar23 == 0) {
        return 0;
      }
      if (uVar7 != 0) {
        lVar26 = 0;
        do {
          iVar12 = (int)local_400[lVar26];
          if (iVar12 == iVar8) {
            iVar12 = (int)(char)local_408;
            local_400[lVar26] = (char)local_408;
          }
          if (iVar8 < iVar12) {
            local_400[lVar26] = (char)iVar12 + -1;
          }
          lVar26 = lVar26 + 1;
        } while (lVar26 != (ulong)(uVar7 - 1) + 1);
      }
      local_300[lVar25 * 4 + 0x20] = uVar23;
      FUN_004cd4e0(acStack_1f8 + lVar25 * 0x20,uVar7);
      uVar7 = iVar8 + 1;
      if (uVar7 < uVar11) {
        uVar9 = iVar8 + 2;
        uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20);
        local_300[uVar15 * 4 + 0x20] = local_300[(ulong)uVar7 * 4 + 0x20];
        *(undefined8 *)(acStack_1f8 + uVar15 * 0x20) = uVar21;
        lVar25 = local_1f0[(ulong)uVar7 * 4 + 1];
        local_1f0[uVar15 * 4] = local_1f0[(ulong)uVar7 * 4];
        local_1f0[uVar15 * 4 + 1] = lVar25;
        if (uVar9 < uVar11) {
          uVar1 = iVar8 + 3;
          uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20);
          local_300[(ulong)uVar7 * 4 + 0x20] = local_300[(ulong)uVar9 * 4 + 0x20];
          *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20) = uVar21;
          lVar25 = local_1f0[(ulong)uVar9 * 4 + 1];
          local_1f0[(ulong)uVar7 * 4] = local_1f0[(ulong)uVar9 * 4];
          local_1f0[(ulong)uVar7 * 4 + 1] = lVar25;
          if (uVar1 < uVar11) {
            uVar7 = iVar8 + 4;
            uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20);
            local_300[(ulong)uVar9 * 4 + 0x20] = local_300[(ulong)uVar1 * 4 + 0x20];
            *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20) = uVar21;
            lVar25 = local_1f0[(ulong)uVar1 * 4 + 1];
            local_1f0[(ulong)uVar9 * 4] = local_1f0[(ulong)uVar1 * 4];
            local_1f0[(ulong)uVar9 * 4 + 1] = lVar25;
            if (uVar7 < uVar11) {
              uVar9 = iVar8 + 5;
              uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20);
              local_300[(ulong)uVar1 * 4 + 0x20] = local_300[(ulong)uVar7 * 4 + 0x20];
              *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20) = uVar21;
              lVar25 = local_1f0[(ulong)uVar7 * 4 + 1];
              local_1f0[(ulong)uVar1 * 4] = local_1f0[(ulong)uVar7 * 4];
              local_1f0[(ulong)uVar1 * 4 + 1] = lVar25;
              if (uVar9 < uVar11) {
                uVar1 = iVar8 + 6;
                uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20);
                local_300[(ulong)uVar7 * 4 + 0x20] = local_300[(ulong)uVar9 * 4 + 0x20];
                *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20) = uVar21;
                lVar25 = local_1f0[(ulong)uVar9 * 4 + 1];
                local_1f0[(ulong)uVar7 * 4] = local_1f0[(ulong)uVar9 * 4];
                local_1f0[(ulong)uVar7 * 4 + 1] = lVar25;
                if (uVar1 < uVar11) {
                  uVar7 = iVar8 + 7;
                  uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20);
                  local_300[(ulong)uVar9 * 4 + 0x20] = local_300[(ulong)uVar1 * 4 + 0x20];
                  *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20) = uVar21;
                  lVar25 = local_1f0[(ulong)uVar1 * 4 + 1];
                  local_1f0[(ulong)uVar9 * 4] = local_1f0[(ulong)uVar1 * 4];
                  local_1f0[(ulong)uVar9 * 4 + 1] = lVar25;
                  if (uVar7 < uVar11) {
                    uVar9 = iVar8 + 8;
                    uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20);
                    local_300[(ulong)uVar1 * 4 + 0x20] = local_300[(ulong)uVar7 * 4 + 0x20];
                    *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20) = uVar21;
                    lVar25 = local_1f0[(ulong)uVar7 * 4 + 1];
                    local_1f0[(ulong)uVar1 * 4] = local_1f0[(ulong)uVar7 * 4];
                    local_1f0[(ulong)uVar1 * 4 + 1] = lVar25;
                    if (uVar9 < uVar11) {
                      uVar1 = iVar8 + 9;
                      uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20);
                      local_300[(ulong)uVar7 * 4 + 0x20] = local_300[(ulong)uVar9 * 4 + 0x20];
                      *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20) = uVar21;
                      lVar25 = local_1f0[(ulong)uVar9 * 4 + 1];
                      local_1f0[(ulong)uVar7 * 4] = local_1f0[(ulong)uVar9 * 4];
                      local_1f0[(ulong)uVar7 * 4 + 1] = lVar25;
                      if (uVar1 < uVar11) {
                        uVar7 = iVar8 + 10;
                        uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20);
                        local_300[(ulong)uVar9 * 4 + 0x20] = local_300[(ulong)uVar1 * 4 + 0x20];
                        *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20) = uVar21;
                        lVar25 = local_1f0[(ulong)uVar1 * 4 + 1];
                        local_1f0[(ulong)uVar9 * 4] = local_1f0[(ulong)uVar1 * 4];
                        local_1f0[(ulong)uVar9 * 4 + 1] = lVar25;
                        if (uVar7 < uVar11) {
                          uVar9 = iVar8 + 9;
                          uVar1 = iVar8 + 0xb;
                          uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20);
                          local_300[(ulong)uVar9 * 4 + 0x20] = local_300[(ulong)uVar7 * 4 + 0x20];
                          *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20) = uVar21;
                          lVar25 = local_1f0[(ulong)uVar7 * 4 + 1];
                          local_1f0[(ulong)uVar9 * 4] = local_1f0[(ulong)uVar7 * 4];
                          local_1f0[(ulong)uVar9 * 4 + 1] = lVar25;
                          if (uVar1 < uVar11) {
                            uVar7 = iVar8 + 10;
                            uVar9 = iVar8 + 0xc;
                            uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20);
                            local_300[(ulong)uVar7 * 4 + 0x20] = local_300[(ulong)uVar1 * 4 + 0x20];
                            *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20) = uVar21;
                            lVar25 = local_1f0[(ulong)uVar1 * 4 + 1];
                            local_1f0[(ulong)uVar7 * 4] = local_1f0[(ulong)uVar1 * 4];
                            local_1f0[(ulong)uVar7 * 4 + 1] = lVar25;
                            if (uVar9 < uVar11) {
                              uVar7 = iVar8 + 0xd;
                              uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20);
                              local_300[(ulong)uVar1 * 4 + 0x20] =
                                   local_300[(ulong)uVar9 * 4 + 0x20];
                              *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20) = uVar21;
                              lVar25 = local_1f0[(ulong)uVar9 * 4 + 1];
                              local_1f0[(ulong)uVar1 * 4] = local_1f0[(ulong)uVar9 * 4];
                              local_1f0[(ulong)uVar1 * 4 + 1] = lVar25;
                              if (uVar7 < uVar11) {
                                uVar1 = iVar8 + 0xe;
                                uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20);
                                local_300[(ulong)uVar9 * 4 + 0x20] =
                                     local_300[(ulong)uVar7 * 4 + 0x20];
                                *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20) = uVar21;
                                lVar25 = local_1f0[(ulong)uVar7 * 4 + 1];
                                local_1f0[(ulong)uVar9 * 4] = local_1f0[(ulong)uVar7 * 4];
                                local_1f0[(ulong)uVar9 * 4 + 1] = lVar25;
                                if (uVar1 < uVar11) {
                                  uVar9 = iVar8 + 0xf;
                                  uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20);
                                  local_300[(ulong)uVar7 * 4 + 0x20] =
                                       local_300[(ulong)uVar1 * 4 + 0x20];
                                  *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20) = uVar21;
                                  lVar25 = local_1f0[(ulong)uVar1 * 4 + 1];
                                  local_1f0[(ulong)uVar7 * 4] = local_1f0[(ulong)uVar1 * 4];
                                  local_1f0[(ulong)uVar7 * 4 + 1] = lVar25;
                                  if (uVar9 < uVar11) {
                                    uVar7 = iVar8 + 0x10;
                                    uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20);
                                    local_300[(ulong)uVar1 * 4 + 0x20] =
                                         local_300[(ulong)uVar9 * 4 + 0x20];
                                    *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20) = uVar21;
                                    lVar25 = local_1f0[(ulong)uVar9 * 4 + 1];
                                    local_1f0[(ulong)uVar1 * 4] = local_1f0[(ulong)uVar9 * 4];
                                    local_1f0[(ulong)uVar1 * 4 + 1] = lVar25;
                                    if (uVar7 < uVar11) {
                                      uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20);
                                      local_300[(ulong)uVar9 * 4 + 0x20] =
                                           local_300[(ulong)uVar7 * 4 + 0x20];
                                      *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20) = uVar21;
                                      lVar25 = local_1f0[(ulong)uVar7 * 4 + 1];
                                      local_1f0[(ulong)uVar9 * 4] = local_1f0[(ulong)uVar7 * 4];
                                      local_1f0[(ulong)uVar9 * 4 + 1] = lVar25;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar11 = uVar11 - 1;
    }
  }
  else {
    pcVar19 = acStack_1f8;
    do {
      pcVar19[-8] = '\0';
      pcVar19[-7] = '\0';
      pcVar19[-6] = '\0';
      pcVar19[-5] = '\0';
      pcVar19[-4] = '\0';
      pcVar19[-3] = '\0';
      pcVar19[-2] = '\0';
      pcVar19[-1] = '\0';
      pcVar22 = pcVar19 + 0x20;
      FUN_004cd4c0(pcVar19);
      pcVar19[0x10] = '\0';
      pcVar19[0x11] = '\0';
      pcVar19[0x12] = '\0';
      pcVar19[0x13] = '\0';
      pcVar19[0x14] = '\0';
      pcVar19[0x15] = '\0';
      pcVar19[0x16] = '\0';
      pcVar19[0x17] = '\0';
      pcVar19 = pcVar22;
    } while (pcVar22 != acStack_1d8 + (ulong)(uVar6 - 1) * 0x20);
    local_408 = -1;
    local_448 = 0;
    uVar23 = 0;
    local_428 = 0;
    local_404 = 0;
    do {
      local_300[0] = CONCAT44(local_300[0]._4_4_,(int)local_448);
      local_300[0x10] = 0;
      uVar15 = FUN_004c95a0(param_2,local_300,local_300 + 0x10,local_428,param_3);
      if (uVar15 == 0) {
        uVar15 = FUN_004cc620(param_1,*(undefined8 *)(param_2 + 0x50),0x4a,
                              *(undefined4 *)(param_2 + 0x44));
        if (uVar15 == 0) {
          return 0;
        }
        local_428 = uVar15;
      }
      uVar14 = *(undefined4 *)(uVar15 + 0x44);
      uVar7 = FUN_0050b4a0(uVar14);
      uVar11 = uVar6;
      if (uVar6 <= uVar7) {
        uVar14 = *(undefined4 *)(uVar15 + 0x44);
        uVar11 = FUN_0050b4a0(uVar14);
      }
      cVar4 = FUN_0050b5e0(uVar14,uVar11);
      if (cVar4 != '\0') {
        return param_2;
      }
      uVar20 = 0;
      pcVar19 = acStack_1f8;
      uVar11 = (uint)uVar23;
      if (uVar11 == 0) {
        uVar20 = 0;
        cVar4 = local_400[local_448];
      }
      else {
        do {
          cVar4 = FUN_004c9760(*(undefined8 *)(pcVar19 + 0x10),local_300[0x10]);
          if (cVar4 != '\0') {
            uVar24 = *(ulong *)(pcVar19 + -8);
            cVar2 = (char)local_300[0];
            if ((param_3 < (uVar15 != uVar24)) && (*(int *)(uVar15 + 0x48) != 0x43)) {
              uVar7 = 0;
              iVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
              pcVar22 = pcVar19;
              do {
                uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
                bVar3 = uVar9 <= uVar7;
                uVar7 = uVar7 + 1;
                if (bVar3) {
                  cVar4 = FUN_004cefc0(uVar15,local_300[0] & 0xffffffff,uVar24,iVar8,5);
                  goto joined_r0x004a9f10;
                }
                iVar12 = (int)*pcVar22;
                pcVar22 = pcVar22 + 1;
              } while (iVar12 == -1);
              cVar4 = FUN_004cefc0(uVar15,local_300[0] & 0xffffffff,uVar24,iVar12,5);
              iVar8 = iVar12;
joined_r0x004a9f10:
              if (cVar4 == '\0') {
                cVar4 = FUN_004cb500(uVar15);
                if ((cVar4 == '\0') || (cVar4 = FUN_0049e660(uVar15,uVar24), cVar4 == '\0'))
                goto LAB_004a9e1c;
                uVar7 = FUN_0050b4a0(*(undefined4 *)(uVar24 + 0x44));
                if (uVar7 <= (uint)local_300[0]) {
                  local_300[uVar20 * 4 + 0x20] = uVar15;
                  local_1f0[uVar20 * 4 + 1] = local_300[0x10];
                }
              }
              else {
                cVar2 = (char)iVar8;
              }
            }
            else if (uVar15 != uVar24) goto LAB_004a9e1c;
            cVar4 = (char)uVar20;
            local_400[local_448] = cVar4;
            acStack_1f8[(local_448 & 0xffffffff) + uVar20 * 0x20] = cVar2;
            goto joined_r0x004a9b6c;
          }
LAB_004a9e1c:
          uVar7 = (int)uVar20 + 1;
          uVar20 = (ulong)uVar7;
          pcVar19 = pcVar19 + 0x20;
        } while (uVar7 != uVar11);
        cVar4 = local_400[local_448];
        uVar20 = uVar23;
      }
joined_r0x004a9b6c:
      if (cVar4 == -1) {
        local_300[uVar23 * 4 + 0x20] = uVar15;
        local_1f0[uVar23 * 4 + 1] = local_300[0x10];
        uVar11 = uVar11 + 1;
        acStack_1f8[(local_448 & 0xffffffff) + uVar23 * 0x20] = (char)local_300[0];
        local_400[local_448] = (char)uVar23;
        if ((*(int *)(uVar15 + 0x48) != 0x43) || (local_300[0x10] != 0)) {
          uVar23 = (ulong)uVar11;
          if (local_408 == -1) {
            if ((*(int *)(uVar15 + 0x48) != 0xb6) || (local_300[0x10] != 0)) {
              uVar23 = (ulong)uVar11;
            }
            else {
              lVar25 = FUN_004c8ea0(uVar15,0);
              if (*(int *)(lVar25 + 0x48) == 0x43) {
                lVar25 = FUN_004c8ea0(uVar15,1);
                local_408 = (int)uVar20;
                if (*(int *)(lVar25 + 0x48) != 0x43) {
                  local_408 = -1;
                }
              }
            }
          }
        }
        else {
          uVar23 = (ulong)uVar11;
          local_404 = local_404 + 1;
        }
      }
      local_448 = local_448 + 1;
    } while ((uint)local_448 < uVar6);
    if (local_404 < 2) goto LAB_004aa048;
    local_380 = 0;
    uStack_378 = 0;
    local_340 = 0;
    uStack_338 = 0;
    local_330 = 0;
    uStack_328 = 0;
    local_300[0] = 0;
    local_300[1] = 0;
    local_300[2] = 0;
    local_300[3] = 0;
    local_300[4] = 0;
    local_300[5] = 0;
    local_300[6] = 0;
    local_300[7] = 0;
    local_300[0x10] = 0;
    local_300[0x11] = 0;
    local_300[0x12] = 0;
    local_300[0x13] = 0;
    local_300[0x14] = 0;
    local_300[0x15] = 0;
    local_300[0x16] = 0;
    local_300[0x17] = 0;
    local_300[0x18] = 0;
    local_300[0x19] = 0;
    local_300[0x1a] = 0;
    local_300[0x1b] = 0;
    local_300[0x1c] = 0;
    local_300[0x1d] = 0;
    local_300[0x1e] = 0;
    local_300[0x1f] = 0;
    if (param_3 == 0) {
      uVar14 = FUN_0050b380(*(undefined4 *)(param_2 + 0x44),0x10);
    }
    else {
      uVar14 = *(undefined4 *)(param_2 + 0x44);
    }
    uVar15 = 0xffffffff;
    uVar20 = 0;
    do {
      cVar4 = local_400[uVar20];
      uVar24 = (ulong)cVar4;
      uVar17 = -(uVar24 >> 0x1f & 1) & 0xffffffe000000000 | (uVar24 & 0xffffffff) << 5;
      lVar25 = *(long *)((long)local_300 + uVar17 + 0x100);
      iVar8 = (int)uVar20;
      uVar11 = (uint)uVar23;
      if ((*(int *)(lVar25 + 0x48) == 0x43) && (*(long *)((long)local_1f0 + uVar17 + 8) == 0)) {
        cVar2 = acStack_1f8[uVar20 + uVar17];
        iVar12 = (int)cVar4;
        if ((int)uVar15 == -1) {
          uVar15 = uVar24 & 0xffffffff;
        }
        else if ((iVar12 != (int)uVar15) &&
                ((uVar6 <= iVar8 + 1U ||
                 ((local_400[iVar8 + 1U] != cVar4 &&
                  ((uVar6 <= iVar8 + 2U ||
                   ((local_400[iVar8 + 2U] != cVar4 &&
                    ((uVar6 <= iVar8 + 3U ||
                     ((local_400[iVar8 + 3U] != cVar4 &&
                      ((uVar6 <= iVar8 + 4U ||
                       ((local_400[iVar8 + 4U] != cVar4 &&
                        ((uVar6 <= iVar8 + 5U ||
                         ((local_400[iVar8 + 5U] != cVar4 &&
                          ((uVar6 <= iVar8 + 6U ||
                           ((local_400[iVar8 + 6U] != cVar4 &&
                            ((uVar6 <= iVar8 + 7U ||
                             ((local_400[iVar8 + 7U] != cVar4 &&
                              ((uVar6 <= iVar8 + 8U ||
                               ((local_400[iVar8 + 8U] != cVar4 &&
                                ((uVar6 <= iVar8 + 9U ||
                                 ((local_400[iVar8 + 9U] != cVar4 &&
                                  ((uVar6 <= iVar8 + 10U ||
                                   ((local_400[iVar8 + 10U] != cVar4 &&
                                    ((uVar6 <= iVar8 + 0xbU ||
                                     ((local_400[iVar8 + 0xbU] != cVar4 &&
                                      ((uVar6 <= iVar8 + 0xcU ||
                                       ((local_400[iVar8 + 0xcU] != cVar4 &&
                                        ((uVar6 <= iVar8 + 0xdU ||
                                         ((local_400[iVar8 + 0xdU] != iVar12 &&
                                          ((uVar6 <= iVar8 + 0xeU ||
                                           ((local_400[iVar8 + 0xeU] != iVar12 &&
                                            ((uVar6 <= iVar8 + 0xfU ||
                                             ((local_400[iVar8 + 0xfU] != iVar12 &&
                                              ((uVar6 <= iVar8 + 0x10U ||
                                               (local_400[iVar8 + 0x10U] != iVar12))))))))))))))))))
                                      )))))))))))))))))))))))))))))))))))))))))))))) {
          if (iVar12 < local_400[0]) {
            local_400[0] = local_400[0] + -1;
          }
          iVar13 = (int)cVar4;
          if (uVar6 != 1) {
            if (iVar12 < local_400[1]) {
              local_400[1] = local_400[1] + -1;
            }
            if (uVar6 != 2) {
              if (iVar12 < local_400[2]) {
                local_400[2] = local_400[2] + -1;
              }
              if (uVar6 != 3) {
                if (iVar12 < local_400[3]) {
                  local_400[3] = local_400[3] + -1;
                }
                if (uVar6 != 4) {
                  if (iVar12 < cStack_3fc) {
                    cStack_3fc = cStack_3fc + -1;
                  }
                  if (uVar6 != 5) {
                    if (iVar12 < cStack_3fb) {
                      cStack_3fb = cStack_3fb + -1;
                    }
                    if (uVar6 != 6) {
                      if (iVar12 < cStack_3fa) {
                        cStack_3fa = cStack_3fa + -1;
                      }
                      if (uVar6 != 7) {
                        if (iVar12 < cStack_3f9) {
                          cStack_3f9 = cStack_3f9 + -1;
                        }
                        if (uVar6 != 8) {
                          if (iVar12 < local_3f8) {
                            local_3f8 = local_3f8 + -1;
                          }
                          if (uVar6 != 9) {
                            if (iVar12 < local_3f7) {
                              local_3f7 = local_3f7 + -1;
                            }
                            if (uVar6 != 10) {
                              if (iVar12 < local_3f6) {
                                local_3f6 = local_3f6 + -1;
                              }
                              if (uVar6 != 0xb) {
                                if (iVar12 < local_3f5) {
                                  local_3f5 = local_3f5 + -1;
                                }
                                if (uVar6 != 0xc) {
                                  if (iVar12 < local_3f4) {
                                    local_3f4 = local_3f4 + -1;
                                  }
                                  if (uVar6 != 0xd) {
                                    if (iVar12 < local_3f3) {
                                      local_3f3 = local_3f3 + -1;
                                    }
                                    if (uVar6 != 0xe) {
                                      if (iVar13 < local_3f2) {
                                        local_3f2 = local_3f2 + -1;
                                      }
                                      if ((uVar6 != 0xf) && (iVar13 < local_3f1)) {
                                        local_3f1 = local_3f1 + -1;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          uVar7 = iVar13 + 1;
          if (uVar7 < uVar11) {
            uVar24 = uVar24 & 0xffffffff;
            uVar9 = iVar13 + 2;
            uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20);
            local_300[uVar24 * 4 + 0x20] = local_300[(ulong)uVar7 * 4 + 0x20];
            *(undefined8 *)(acStack_1f8 + uVar24 * 0x20) = uVar21;
            lVar26 = local_1f0[(ulong)uVar7 * 4 + 1];
            local_1f0[uVar24 * 4] = local_1f0[(ulong)uVar7 * 4];
            local_1f0[uVar24 * 4 + 1] = lVar26;
            if (uVar9 < uVar11) {
              uVar1 = iVar13 + 3;
              uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20);
              local_300[(ulong)uVar7 * 4 + 0x20] = local_300[(ulong)uVar9 * 4 + 0x20];
              *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20) = uVar21;
              lVar26 = local_1f0[(ulong)uVar9 * 4 + 1];
              local_1f0[(ulong)uVar7 * 4] = local_1f0[(ulong)uVar9 * 4];
              local_1f0[(ulong)uVar7 * 4 + 1] = lVar26;
              if (uVar1 < uVar11) {
                uVar7 = iVar13 + 4;
                uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20);
                local_300[(ulong)uVar9 * 4 + 0x20] = local_300[(ulong)uVar1 * 4 + 0x20];
                *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20) = uVar21;
                lVar26 = local_1f0[(ulong)uVar1 * 4 + 1];
                local_1f0[(ulong)uVar9 * 4] = local_1f0[(ulong)uVar1 * 4];
                local_1f0[(ulong)uVar9 * 4 + 1] = lVar26;
                if (uVar7 < uVar11) {
                  uVar9 = iVar13 + 5;
                  uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20);
                  local_300[(ulong)uVar1 * 4 + 0x20] = local_300[(ulong)uVar7 * 4 + 0x20];
                  *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20) = uVar21;
                  lVar26 = local_1f0[(ulong)uVar7 * 4 + 1];
                  local_1f0[(ulong)uVar1 * 4] = local_1f0[(ulong)uVar7 * 4];
                  local_1f0[(ulong)uVar1 * 4 + 1] = lVar26;
                  if (uVar9 < uVar11) {
                    uVar1 = iVar12 + 6;
                    uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20);
                    local_300[(ulong)uVar7 * 4 + 0x20] = local_300[(ulong)uVar9 * 4 + 0x20];
                    *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20) = uVar21;
                    lVar26 = local_1f0[(ulong)uVar9 * 4 + 1];
                    local_1f0[(ulong)uVar7 * 4] = local_1f0[(ulong)uVar9 * 4];
                    local_1f0[(ulong)uVar7 * 4 + 1] = lVar26;
                    if (uVar1 < uVar11) {
                      uVar7 = iVar12 + 7;
                      uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20);
                      local_300[(ulong)uVar9 * 4 + 0x20] = local_300[(ulong)uVar1 * 4 + 0x20];
                      *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20) = uVar21;
                      lVar26 = local_1f0[(ulong)uVar1 * 4 + 1];
                      local_1f0[(ulong)uVar9 * 4] = local_1f0[(ulong)uVar1 * 4];
                      local_1f0[(ulong)uVar9 * 4 + 1] = lVar26;
                      if (uVar7 < uVar11) {
                        uVar9 = iVar12 + 8;
                        uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20);
                        local_300[(ulong)uVar1 * 4 + 0x20] = local_300[(ulong)uVar7 * 4 + 0x20];
                        *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20) = uVar21;
                        lVar26 = local_1f0[(ulong)uVar7 * 4 + 1];
                        local_1f0[(ulong)uVar1 * 4] = local_1f0[(ulong)uVar7 * 4];
                        local_1f0[(ulong)uVar1 * 4 + 1] = lVar26;
                        if (uVar9 < uVar11) {
                          uVar1 = iVar12 + 9;
                          uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20);
                          local_300[(ulong)uVar7 * 4 + 0x20] = local_300[(ulong)uVar9 * 4 + 0x20];
                          *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20) = uVar21;
                          lVar26 = local_1f0[(ulong)uVar9 * 4 + 1];
                          local_1f0[(ulong)uVar7 * 4] = local_1f0[(ulong)uVar9 * 4];
                          local_1f0[(ulong)uVar7 * 4 + 1] = lVar26;
                          if (uVar1 < uVar11) {
                            uVar7 = iVar12 + 10;
                            uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20);
                            local_300[(ulong)uVar9 * 4 + 0x20] = local_300[(ulong)uVar1 * 4 + 0x20];
                            *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20) = uVar21;
                            lVar26 = local_1f0[(ulong)uVar1 * 4 + 1];
                            local_1f0[(ulong)uVar9 * 4] = local_1f0[(ulong)uVar1 * 4];
                            local_1f0[(ulong)uVar9 * 4 + 1] = lVar26;
                            if (uVar7 < uVar11) {
                              uVar9 = iVar13 + 0xb;
                              uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20);
                              local_300[(ulong)uVar1 * 4 + 0x20] =
                                   local_300[(ulong)uVar7 * 4 + 0x20];
                              *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20) = uVar21;
                              lVar26 = local_1f0[(ulong)uVar7 * 4 + 1];
                              local_1f0[(ulong)uVar1 * 4] = local_1f0[(ulong)uVar7 * 4];
                              local_1f0[(ulong)uVar1 * 4 + 1] = lVar26;
                              if (uVar9 < uVar11) {
                                uVar1 = iVar13 + 0xc;
                                uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20);
                                local_300[(ulong)uVar7 * 4 + 0x20] =
                                     local_300[(ulong)uVar9 * 4 + 0x20];
                                *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20) = uVar21;
                                lVar26 = local_1f0[(ulong)uVar9 * 4 + 1];
                                local_1f0[(ulong)uVar7 * 4] = local_1f0[(ulong)uVar9 * 4];
                                local_1f0[(ulong)uVar7 * 4 + 1] = lVar26;
                                if (uVar1 < uVar11) {
                                  uVar7 = iVar13 + 0xd;
                                  uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20);
                                  local_300[(ulong)uVar9 * 4 + 0x20] =
                                       local_300[(ulong)uVar1 * 4 + 0x20];
                                  *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20) = uVar21;
                                  lVar26 = local_1f0[(ulong)uVar1 * 4 + 1];
                                  local_1f0[(ulong)uVar9 * 4] = local_1f0[(ulong)uVar1 * 4];
                                  local_1f0[(ulong)uVar9 * 4 + 1] = lVar26;
                                  if (uVar7 < uVar11) {
                                    uVar9 = iVar13 + 0xe;
                                    uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20);
                                    local_300[(ulong)uVar1 * 4 + 0x20] =
                                         local_300[(ulong)uVar7 * 4 + 0x20];
                                    *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20) = uVar21;
                                    lVar26 = local_1f0[(ulong)uVar7 * 4 + 1];
                                    local_1f0[(ulong)uVar1 * 4] = local_1f0[(ulong)uVar7 * 4];
                                    local_1f0[(ulong)uVar1 * 4 + 1] = lVar26;
                                    if (uVar9 < uVar11) {
                                      uVar1 = iVar13 + 0xf;
                                      uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20);
                                      local_300[(ulong)uVar7 * 4 + 0x20] =
                                           local_300[(ulong)uVar9 * 4 + 0x20];
                                      *(undefined8 *)(acStack_1f8 + (ulong)uVar7 * 0x20) = uVar21;
                                      lVar26 = local_1f0[(ulong)uVar9 * 4 + 1];
                                      local_1f0[(ulong)uVar7 * 4] = local_1f0[(ulong)uVar9 * 4];
                                      local_1f0[(ulong)uVar7 * 4 + 1] = lVar26;
                                      if (uVar1 < uVar11) {
                                        uVar7 = iVar13 + 0x10;
                                        uVar21 = *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20);
                                        local_300[(ulong)uVar9 * 4 + 0x20] =
                                             local_300[(ulong)uVar1 * 4 + 0x20];
                                        *(undefined8 *)(acStack_1f8 + (ulong)uVar9 * 0x20) = uVar21;
                                        lVar26 = local_1f0[(ulong)uVar1 * 4 + 1];
                                        local_1f0[(ulong)uVar9 * 4] = local_1f0[(ulong)uVar1 * 4];
                                        local_1f0[(ulong)uVar9 * 4 + 1] = lVar26;
                                        if (uVar7 < uVar11) {
                                          uVar21 = *(undefined8 *)
                                                    (acStack_1f8 + (ulong)uVar7 * 0x20);
                                          local_300[(ulong)uVar1 * 4 + 0x20] =
                                               local_300[(ulong)uVar7 * 4 + 0x20];
                                          *(undefined8 *)(acStack_1f8 + (ulong)uVar1 * 0x20) =
                                               uVar21;
                                          lVar26 = local_1f0[(ulong)uVar7 * 4 + 1];
                                          local_1f0[(ulong)uVar1 * 4] = local_1f0[(ulong)uVar7 * 4];
                                          local_1f0[(ulong)uVar1 * 4 + 1] = lVar26;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          local_408 = local_408 - (uint)(iVar12 < local_408);
        }
        iVar12 = FUN_0050b460(uVar14);
        iVar13 = (int)cVar2;
        if (iVar12 == 1) {
          *(undefined2 *)((long)local_300 + uVar20 * 2 + -0x40) =
               *(undefined2 *)(*(long *)(lVar25 + 0x98) + (long)iVar13 * 2);
        }
        else if (iVar12 == 0) {
          *(undefined1 *)((long)local_300 + (uVar20 - 0x80)) =
               *(undefined1 *)(*(long *)(lVar25 + 0x98) + (long)cVar2);
        }
        else if (iVar12 == 2) {
          *(undefined4 *)((long)local_300 + uVar20 * 4) =
               *(undefined4 *)(*(long *)(lVar25 + 0x98) + (long)iVar13 * 4);
        }
        else {
          local_300[uVar20 + 0x10] = *(ulong *)(*(long *)(lVar25 + 0x98) + (long)iVar13 * 8);
        }
        local_400[uVar20] = (char)uVar15;
        acStack_1f8[uVar20 + (-(uVar15 >> 0x1f) & 0xffffffe000000000 | uVar15 << 5)] = (char)uVar20;
      }
      uVar20 = (ulong)(iVar8 + 1U);
    } while (iVar8 + 1U < uVar6);
    iVar8 = FUN_0050b460(uVar14);
    if (iVar8 == 1) {
      uVar21 = *(undefined8 *)(param_2 + 0x50);
      uVar10 = FUN_0050b4a0(uVar14);
      lVar25 = FUN_004cca80(param_1,uVar21,uVar14,uVar10,&local_340);
    }
    else if (iVar8 == 0) {
      uVar21 = *(undefined8 *)(param_2 + 0x50);
      uVar10 = FUN_0050b4a0(uVar14);
      lVar25 = FUN_004cc720(param_1,uVar21,uVar14,uVar10,&local_380);
    }
    else if (iVar8 == 2) {
      uVar21 = *(undefined8 *)(param_2 + 0x50);
      uVar10 = FUN_0050b4a0(uVar14);
      lVar25 = FUN_004ccce0(param_1,uVar21,uVar14,uVar10,local_300);
    }
    else {
      uVar21 = *(undefined8 *)(param_2 + 0x50);
      uVar10 = FUN_0050b4a0(uVar14);
      lVar25 = FUN_004cce80(param_1,uVar21,uVar14,uVar10,local_300 + 0x10);
    }
    if (lVar25 == 0) {
      return 0;
    }
    *(long *)((long)local_300 + (-(uVar15 >> 0x1f) & 0xffffffe000000000 | uVar15 << 5) + 0x100) =
         lVar25;
    uVar11 = (uVar11 + 1) - local_404;
    if (local_408 != -1) goto LAB_004aa060;
  }
  if (uVar11 == 1) {
    lVar25 = FUN_004a16a0(param_1,local_300 + 0x20,
                          CONCAT17(cStack_3f9,
                                   CONCAT16(cStack_3fa,
                                            CONCAT15(cStack_3fb,
                                                     CONCAT14(cStack_3fc,
                                                              CONCAT13(local_400[3],
                                                                       CONCAT12(local_400[2],
                                                                                CONCAT11(local_400[1
                                                  ],local_400[0]))))))),
                          CONCAT17(local_3f1,
                                   CONCAT16(local_3f2,
                                            CONCAT15(local_3f3,
                                                     CONCAT14(local_3f4,
                                                              CONCAT13(local_3f5,
                                                                       CONCAT12(local_3f6,
                                                                                CONCAT11(local_3f7,
                                                                                         local_3f8))
                                                                      ))))),0,param_2);
    if (lVar25 == 0) {
      return 0;
    }
    lVar25 = FUN_004b2b80(param_1,lVar25);
    return lVar25;
  }
  iVar8 = memcmp((void *)(param_2 + 0x98),local_400,(ulong)uVar6);
  local_300[0x10] = 0;
  local_300[0x11] = 0;
  local_300[0x12] = 0;
  local_300[0x13] = 0;
  local_300[0x14] = 0;
  local_300[0x15] = 0;
  local_300[0x16] = 0;
  local_300[0x17] = 0;
  local_300[0x18] = 0;
  local_300[0x19] = 0;
  local_300[0x1a] = 0;
  local_300[0x1b] = 0;
  local_300[0x1c] = 0;
  local_300[0x1d] = 0;
  local_300[0x1e] = 0;
  local_300[0x1f] = 0;
  if (uVar11 == 0) {
    if (iVar8 == 0) {
      return param_2;
    }
    goto LAB_004aab34;
  }
  if (param_3 == 0) {
    uVar23 = 0;
    do {
      uVar15 = FUN_004a16a0(param_1,local_300 + 0x20,
                            CONCAT17(cStack_3f9,
                                     CONCAT16(cStack_3fa,
                                              CONCAT15(cStack_3fb,
                                                       CONCAT14(cStack_3fc,
                                                                CONCAT13(local_400[3],
                                                                         CONCAT12(local_400[2],
                                                                                  CONCAT11(local_400
                                                  [1],local_400[0]))))))),
                            CONCAT17(local_3f1,
                                     CONCAT16(local_3f2,
                                              CONCAT15(local_3f3,
                                                       CONCAT14(local_3f4,
                                                                CONCAT13(local_3f5,
                                                                         CONCAT12(local_3f6,
                                                                                  CONCAT11(local_3f7
                                                  ,local_3f8))))))),uVar23 & 0xffffffff,param_2);
      local_300[uVar23 + 0x10] = uVar15;
      uVar23 = uVar23 + 1;
      if (uVar15 == 0) {
        return 0;
      }
    } while (uVar23 != (ulong)(uVar11 - 1) + 1);
  }
  else {
    iVar12 = (uVar11 - 3 >> 1) + 1;
    uVar6 = iVar12 * 2;
    if (uVar11 == 2) {
      uVar7 = 1;
      local_300[0x10] = local_300[0x20];
LAB_004aaaf8:
      uVar6 = uVar7 + 1;
      local_300[(ulong)uVar7 + 0x10] = local_300[(ulong)uVar7 * 4 + 0x20];
      if (uVar6 < uVar11) {
        local_300[(ulong)uVar6 + 0x10] = local_300[(ulong)uVar6 * 4 + 0x20];
      }
    }
    else {
      local_300[0x11] = local_1f0[2];
      local_300[0x10] = local_300[0x20];
      if (iVar12 != 1) {
        local_300[0x13] = local_1a0;
        local_300[0x12] = local_1c0;
        if (iVar12 != 2) {
          local_300[0x15] = local_160;
          local_300[0x14] = local_180;
          if (iVar12 != 3) {
            local_300[0x17] = local_120;
            local_300[0x16] = local_140;
            if (iVar12 != 4) {
              local_300[0x19] = local_e0;
              local_300[0x18] = local_100;
              if (iVar12 != 5) {
                local_300[0x1b] = local_a0;
                local_300[0x1a] = local_c0;
                if (iVar12 != 6) {
                  local_300[0x1d] = local_60;
                  local_300[0x1c] = local_80;
                }
              }
            }
          }
        }
      }
      if (uVar11 != uVar6) {
        uVar7 = uVar6 + 1;
        local_300[(ulong)uVar6 + 0x10] = local_300[(ulong)uVar6 * 4 + 0x20];
        if (uVar7 < uVar11) goto LAB_004aaaf8;
      }
    }
  }
  if (iVar8 == 0) {
    uVar23 = 0;
    do {
      uVar15 = local_300[uVar23 + 0x10];
      uVar21 = FUN_004c8ea0(param_2,uVar23 & 0xffffffff);
      bVar5 = FUN_004d6840(uVar15,uVar21,5,0);
      iVar8 = (int)uVar23;
      uVar23 = uVar23 + 1;
    } while ((bVar5 ^ 1) < (iVar8 + 1U < uVar11));
    if ((bVar5 ^ 1) == 0) {
      return param_2;
    }
  }
LAB_004aab34:
  local_430 = local_300 + 0x10;
  lVar25 = FUN_004d0fa0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),
                        CONCAT17(cStack_3f9,
                                 CONCAT16(cStack_3fa,
                                          CONCAT15(cStack_3fb,
                                                   CONCAT14(cStack_3fc,
                                                            CONCAT13(local_400[3],
                                                                     CONCAT12(local_400[2],
                                                                              CONCAT11(local_400[1],
                                                                                       local_400[0])
                                                                             )))))),
                        CONCAT17(local_3f1,
                                 CONCAT16(local_3f2,
                                          CONCAT15(local_3f3,
                                                   CONCAT14(local_3f4,
                                                            CONCAT13(local_3f5,
                                                                     CONCAT12(local_3f6,
                                                                              CONCAT11(local_3f7,
                                                                                       local_3f8))))
                                                  ))),uVar11,local_430);
  if (lVar25 == 0) {
    return 0;
  }
  return lVar25;
}

