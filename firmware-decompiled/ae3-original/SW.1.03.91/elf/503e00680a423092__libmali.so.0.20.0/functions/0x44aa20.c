// 功能：功能未能确认；可见对 strncpy 的调用。
// rea decompile_all
// name: FUN_0044aa20
// address: 0x44aa20
// body: available
// range: 0x44aa20-0x44cc17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_0044aa20(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  char *pcVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  char *pcVar16;
  int iVar17;
  ulong uVar18;
  long *plVar19;
  long **pplVar20;
  uint uVar21;
  undefined8 uVar22;
  undefined1 uVar23;
  long lVar24;
  undefined4 uVar25;
  ulong uVar26;
  undefined1 auVar27 [16];
  ulong local_340;
  ulong local_338;
  long local_330;
  ulong local_328;
  ulong local_320;
  ulong local_310;
  undefined8 *local_308;
  undefined8 local_2f8;
  undefined8 local_2e8;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  ulong local_2b8;
  ulong local_2b0;
  long local_2a0;
  long *local_298;
  long *local_290 [2];
  undefined4 local_280 [32];
  undefined4 local_200 [32];
  long *local_180 [16];
  long *local_100 [32];
  
  local_2a0 = 0;
  if (*(int *)(param_1 + 9) == 0x2f) {
    puVar1 = param_1 + 1;
    iVar5 = FUN_0044d7e0(puVar1);
    *(int *)(param_1 + 9) = iVar5;
    if (iVar5 == 8) {
      uVar18 = 0;
    }
    else if (iVar5 == 0x15) {
      uVar26 = 0;
      uVar18 = 0;
      iVar5 = FUN_0044d7e0(puVar1);
      *(int *)(param_1 + 9) = iVar5;
      while (iVar5 != 0x16) {
        uVar6 = FUN_004494e0(param_1);
        iVar5 = *(int *)(param_1 + 9);
        local_200[uVar26] = uVar6;
        if (iVar5 == 0xe) {
          iVar5 = FUN_0044d7e0(puVar1);
          *(int *)(param_1 + 9) = iVar5;
        }
        uVar26 = uVar26 + 1;
        uVar18 = uVar26 & 0xffffffff;
      }
      uVar6 = FUN_0044d7e0(puVar1);
      *(undefined4 *)(param_1 + 9) = uVar6;
    }
    else {
      uVar11 = FUN_004494e0(param_1);
      local_200[0] = (undefined4)uVar11;
      iVar5 = FUN_0050b560(uVar11,0);
      uVar18 = (ulong)(iVar5 == 0);
    }
    uVar8 = *(uint *)(param_1 + 8);
    pcVar16 = (char *)param_1[7];
    pcVar12 = (char *)FUN_003d5880(param_1[0x10],uVar8 + 1);
    if (pcVar12 != (char *)0x0) {
      strncpy(pcVar12,pcVar16,(ulong)uVar8);
      pcVar12[uVar8] = '\0';
      auVar27 = FUN_00513d60(param_1[0x10],pcVar12);
      uVar11 = auVar27._8_8_;
      lVar14 = auVar27._0_8_;
      if ((lVar14 != 0) &&
         ((*(int *)(param_1 + 0xe) != 0 ||
          (cVar3 = FUN_003d4a40(param_1 + 10,lVar14,uVar11), cVar3 == '\0')))) {
        iVar5 = 0;
        uVar6 = FUN_0044d7e0(puVar1);
        *(undefined4 *)(param_1 + 9) = uVar6;
        iVar7 = FUN_0044d7e0(puVar1);
        *(int *)(param_1 + 9) = iVar7;
        if (iVar7 != 0x14) {
          lVar24 = 0;
          do {
            iVar5 = (int)lVar24 + 1;
            uVar6 = FUN_004494e0(param_1);
            local_280[lVar24] = uVar6;
            if (*(int *)(param_1 + 9) != 0xe) {
              if (*(int *)(param_1 + 9) != 0x14) {
                return 0;
              }
              break;
            }
            lVar24 = lVar24 + 1;
            iVar7 = FUN_0044d7e0(puVar1);
            *(int *)(param_1 + 9) = iVar7;
          } while (iVar7 != 0x14);
        }
        uVar23 = 0;
        uVar22 = 0;
        iVar7 = FUN_0044d7e0(puVar1);
        *(int *)(param_1 + 9) = iVar7;
LAB_0044abb4:
        if (iVar7 != 0x15) {
          while (iVar7 != 0x37) {
            if (iVar7 != 0x38) {
              iVar7 = FUN_0044a260(param_1,&local_2a0);
              if (iVar7 == 0) {
                return 0;
              }
              iVar7 = *(int *)(param_1 + 9);
              goto LAB_0044abb4;
            }
            uVar23 = 1;
            iVar7 = FUN_0044d7e0(puVar1);
            *(int *)(param_1 + 9) = iVar7;
            if (iVar7 == 0x15) goto LAB_0044abe4;
          }
          uVar22 = 1;
          iVar7 = FUN_0044d7e0(puVar1);
          *(int *)(param_1 + 9) = iVar7;
          goto LAB_0044abb4;
        }
LAB_0044abe4:
        uVar6 = FUN_0044d7e0(puVar1);
        *(undefined4 *)(param_1 + 9) = uVar6;
        if (*(int *)(param_1 + 0xe) != 0) {
          plVar13 = (long *)FUN_003d4880(param_1 + 10,lVar14,uVar11);
          param_1[0xf] = plVar13;
          local_330 = *plVar13;
LAB_0044aca4:
          local_308 = param_1 + 10;
          iVar5 = *(int *)(param_1 + 9);
          do {
            if (iVar5 != 10) {
              uVar6 = FUN_0044d7e0(puVar1);
              *(undefined4 *)(param_1 + 9) = uVar6;
              return local_330;
            }
            if (*(int *)(param_1 + 0xe) == 0) {
              lVar14 = FUN_004c2da0(*param_1,local_330);
              if (lVar14 == 0) {
                return 0;
              }
              uVar11 = param_1[7];
              local_338 = local_338 & 0xffffffff00000000 | (ulong)*(uint *)(param_1 + 8);
              lVar24 = FUN_003d4880(param_1[0xf] + 8,uVar11);
              if (lVar24 != 0) {
                return 0;
              }
              iVar5 = FUN_003d4c00(param_1[0xf] + 8,uVar11,local_338,lVar14);
              if (iVar5 == 0) {
                return 0;
              }
            }
            else {
              local_340 = local_340 & 0xffffffff00000000 | (ulong)*(uint *)(param_1 + 8);
              lVar14 = FUN_003d4880(param_1[0xf] + 8,param_1[7],local_340);
              if (lVar14 == 0) {
                return 0;
              }
            }
            uVar8 = FUN_0044d7e0(puVar1);
            *(uint *)(param_1 + 9) = uVar8;
            plVar13 = local_180[0];
joined_r0x0044adb4:
            local_180[0] = plVar13;
            if (uVar8 == 6) {
              uVar18 = param_1[5];
              uVar6 = FUN_0044d7e0(puVar1);
              *(undefined4 *)(param_1 + 9) = uVar6;
              uVar8 = FUN_0044d7e0(puVar1);
              *(uint *)(param_1 + 9) = uVar8;
              uVar26 = (ulong)uVar8;
              iVar5 = (int)uVar18;
              if (uVar8 == 0x161) {
                uVar6 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar6;
                uVar6 = FUN_004494e0(param_1);
                iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,(long)*(int *)(param_1 + 5),local_100);
                plVar13 = local_100[0];
                if (iVar7 != 0) {
                  return 0;
                }
                if (local_100[0] == (long *)0x0) {
                  return 0;
                }
                uVar9 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar9;
                uVar9 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar9;
                if (*(int *)(param_1 + 0xe) == 0) {
                  plVar13 = (long *)FUN_004c4a40(*param_1,lVar14,uVar6,plVar13,param_1[5]);
                  if (plVar13 == (long *)0x0) {
                    return 0;
                  }
                  cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
                  if (cVar3 != '\0') {
                    return 0;
                  }
                  iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
                  goto joined_r0x0044c040;
                }
LAB_0044bd48:
                iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,(long)iVar5,local_100);
                plVar13 = local_100[0];
joined_r0x0044c7d8:
                if (iVar7 != 0) {
                  return 0;
                }
                if (plVar13 == (long *)0x0) {
                  return 0;
                }
LAB_0044b0f8:
                uVar6 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar6;
                goto LAB_0044b104;
              }
              if (uVar8 < 0x162) {
                if (uVar8 < 0x15c) {
                  if (0x147 < uVar8) {
                    iVar10 = FUN_0044d7e0(puVar1);
                    *(int *)(param_1 + 9) = iVar10;
                    iVar7 = *(int *)(&DAT_011bc970 + uVar26 * 4);
                    if ((iVar7 - 0x32U < 3) || (uVar6 = 0, iVar7 - 0x3dU < 2)) {
                      uVar6 = 0;
                      if (iVar10 - 0x4bU < 3) {
                        uVar6 = *(undefined4 *)(&DAT_011bc340 + (ulong)(iVar10 - 0x4bU) * 4);
                      }
                      uVar9 = FUN_0044d7e0(puVar1);
                      *(undefined4 *)(param_1 + 9) = uVar9;
                    }
                    uVar9 = FUN_004494e0(param_1);
                    if (*(int *)(param_1 + 0xe) != 0) goto LAB_0044bd48;
                    iVar10 = FUN_0053bac0(param_1[0xf] + 0x28,(long)*(int *)(param_1 + 5),local_100)
                    ;
                    plVar13 = local_100[0];
                    if (iVar10 != 0) {
                      return 0;
                    }
                    if (local_100[0] == (long *)0x0) {
                      return 0;
                    }
                    cVar3 = FUN_004cb680(iVar7);
                    if (cVar3 == '\0') {
                      plVar13 = (long *)FUN_004d1660(*param_1,lVar14,iVar7,uVar9,plVar13);
                    }
                    else {
                      plVar13 = (long *)FUN_004d3300(*param_1,lVar14,iVar7,uVar9,uVar6,plVar13);
                    }
                    if (plVar13 == (long *)0x0) {
                      return 0;
                    }
                    cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
                    if (cVar3 != '\0') {
                      return 0;
                    }
                    iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
                    goto joined_r0x0044c040;
                  }
                  if (0x13f < uVar8) {
                    if (uVar8 == 0x145) {
                      iVar7 = FUN_0044d7e0(puVar1);
                      *(int *)(param_1 + 9) = iVar7;
                      if (iVar7 == 0x50) {
                        uVar6 = FUN_0044d7e0(puVar1);
                        *(undefined4 *)(param_1 + 9) = uVar6;
                      }
                      lVar24 = 0;
                      uVar6 = FUN_004494e0(param_1);
                      do {
                        *(int *)((long)local_180 + lVar24 * 4) = (int)param_1[5];
                        iVar17 = (int)lVar24;
                        iVar10 = FUN_0044d7e0(puVar1);
                        *(int *)(param_1 + 9) = iVar10;
                        if (iVar10 != 0xe) break;
                        lVar24 = lVar24 + 1;
                        iVar10 = FUN_0044d7e0(puVar1);
                        *(int *)(param_1 + 9) = iVar10;
                      } while (iVar10 != 0);
                      lVar24 = 0;
                      if (*(int *)(param_1 + 0xe) != 0) {
                        iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,(long)iVar5,local_100);
                        goto joined_r0x0044c870;
                      }
                      do {
                        if ((uint)lVar24 < iVar17 + 1U) {
                          iVar10 = FUN_0053bac0(param_1[0xf] + 0x28,
                                                (long)*(int *)((long)local_180 + lVar24 * 4),
                                                local_290);
                          if (iVar10 != 0) {
                            return 0;
                          }
                          if (local_290[0] == (long *)0x0) {
                            return 0;
                          }
                          local_100[lVar24] = local_290[0];
                        }
                        else {
                          local_100[lVar24] = (long *)0x0;
                        }
                        lVar24 = lVar24 + 1;
                      } while (lVar24 != 0x20);
                      plVar13 = (long *)FUN_004d1b60(*param_1,lVar14,0x29,uVar6,local_100[0],
                                                     local_100[1],local_100[2],local_100[3],
                                                     local_100[4],local_100[5]);
                      if (plVar13 == (long *)0x0) {
                        return 0;
                      }
                      *(uint *)(plVar13 + 0x13) = (uint)(iVar7 == 0x50);
                      cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
                      if (cVar3 != '\0') {
                        return 0;
                      }
                      iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
                      goto joined_r0x0044c730;
                    }
                    if (uVar8 == 0x147) {
                      uVar6 = FUN_0044d7e0(puVar1);
                      *(undefined4 *)(param_1 + 9) = uVar6;
                      uVar6 = FUN_004494e0(param_1);
                      if (*(int *)(param_1 + 0xe) != 0) goto LAB_0044bd48;
                      iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,(long)*(int *)(param_1 + 5),local_100
                                          );
                      if (iVar7 != 0) {
                        return 0;
                      }
                      if (local_100[0] == (long *)0x0) {
                        return 0;
                      }
                      plVar13 = (long *)FUN_004d1660(*param_1,lVar14,0x2b,uVar6);
                      if (plVar13 == (long *)0x0) {
                        return 0;
                      }
                      cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
                      if (cVar3 != '\0') {
                        return 0;
                      }
                      iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
                      goto joined_r0x0044c040;
                    }
                    goto LAB_0044b920;
                  }
                  if ((uVar8 < 0x136) && (4 < uVar8 - 0x12f)) goto LAB_0044b920;
                  uVar6 = *(undefined4 *)(&DAT_011bc970 + uVar26 * 4);
                  uVar9 = FUN_0044d7e0(puVar1);
                  *(undefined4 *)(param_1 + 9) = uVar9;
                  switch(uVar9) {
                  case 0x3a:
                    uVar11 = 0;
                    break;
                  case 0x3b:
                    uVar11 = 1;
                    break;
                  case 0x3c:
                    uVar11 = 2;
                    break;
                  case 0x3d:
                    uVar11 = 3;
                    break;
                  case 0x3e:
                    uVar11 = 4;
                    break;
                  case 0x3f:
                    uVar11 = 5;
                    break;
                  case 0x40:
                    uVar11 = 6;
                    break;
                  case 0x41:
                    uVar11 = 7;
                    break;
                  case 0x42:
                    uVar11 = 8;
                    break;
                  case 0x43:
                    uVar11 = 9;
                    break;
                  case 0x44:
                    uVar11 = 10;
                    break;
                  case 0x45:
                    uVar11 = 0xb;
                    break;
                  case 0x46:
                    uVar11 = 0xc;
                    break;
                  case 0x47:
                    uVar11 = 0xd;
                    break;
                  case 0x48:
                    uVar11 = 0xe;
                    break;
                  case 0x49:
                    uVar11 = 0xf;
                    break;
                  default:
                    return 0;
                  }
                  lVar24 = 0;
                  uVar9 = FUN_0044d7e0(puVar1);
                  *(undefined4 *)(param_1 + 9) = uVar9;
                  uVar9 = FUN_004494e0(param_1);
                  do {
                    *(int *)((long)local_180 + lVar24 * 4) = (int)param_1[5];
                    iVar10 = (int)lVar24;
                    iVar7 = FUN_0044d7e0(puVar1);
                    *(int *)(param_1 + 9) = iVar7;
                    if (iVar7 != 0xe) break;
                    lVar24 = lVar24 + 1;
                    iVar7 = FUN_0044d7e0(puVar1);
                    *(int *)(param_1 + 9) = iVar7;
                  } while (iVar7 != 0);
                  lVar24 = 0;
                  if (*(int *)(param_1 + 0xe) != 0) {
                    iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,(long)iVar5,local_100);
                    goto joined_r0x0044c84c;
                  }
                  do {
                    if ((uint)lVar24 < iVar10 + 1U) {
                      iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,
                                           (long)*(int *)((long)local_180 + lVar24 * 4),local_290);
                      if (iVar7 != 0) {
                        return 0;
                      }
                      if (local_290[0] == (long *)0x0) {
                        return 0;
                      }
                      local_100[lVar24] = local_290[0];
                    }
                    else {
                      local_100[lVar24] = (long *)0x0;
                    }
                    lVar24 = lVar24 + 1;
                  } while (lVar24 != 0x20);
                  plVar13 = (long *)FUN_004d33e0(*param_1,lVar14,uVar6,uVar9,uVar11,local_100[0],
                                                 local_100[1]);
                  if (plVar13 == (long *)0x0) {
                    return 0;
                  }
                  cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
                  if (cVar3 != '\0') {
                    return 0;
                  }
                  iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
                  goto joined_r0x0044c798;
                }
                if (uVar8 != 0x15e) {
                  if (uVar8 < 0x15e) {
LAB_0044b94c:
                    uVar6 = FUN_0044d7e0(puVar1);
                    *(undefined4 *)(param_1 + 9) = uVar6;
                    uVar6 = FUN_004494e0(param_1);
                    uVar21 = *(uint *)(param_1 + 8);
                    pcVar16 = (char *)param_1[7];
                    pcVar12 = (char *)FUN_003d5880(param_1[0x10],uVar21 + 1);
                    if (pcVar12 != (char *)0x0) {
                      strncpy(pcVar12,pcVar16,(ulong)uVar21);
                      pcVar12[uVar21] = '\0';
                    }
                    if ((uVar8 == 0x163) || (uVar8 == 0x15d)) {
                      lVar24 = FUN_0050aee0(*param_1,pcVar12,9);
                    }
                    else {
                      iVar7 = FUN_0050b4c0(uVar6);
                      lVar24 = FUN_0050aee0(*param_1,pcVar12,iVar7);
                      if ((iVar7 == 4) && (lVar24 == 0)) {
                        lVar24 = FUN_0050aee0(*param_1,pcVar12,3);
                      }
                    }
                    if (lVar24 == 0) {
                      return 0;
                    }
                    if (*(int *)(param_1 + 0xe) != 0) goto LAB_0044bd48;
                    if (uVar8 == 0x15c) {
                      plVar13 = (long *)FUN_004cc0e0(*param_1,lVar14,uVar6,lVar24);
                    }
                    else if (uVar8 == 0x163) {
                      plVar13 = (long *)FUN_004cc2a0();
                    }
                    else {
                      plVar13 = (long *)FUN_004cc460();
                    }
                    if (plVar13 == (long *)0x0) {
                      return 0;
                    }
                    cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
                    if (cVar3 != '\0') {
                      return 0;
                    }
                    iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
                  }
                  else {
                    if (uVar8 == 0x15f) {
                      uVar6 = FUN_0044d7e0(puVar1);
                      *(undefined4 *)(param_1 + 9) = uVar6;
                      uVar6 = FUN_004494e0(param_1);
                      plVar13 = (long *)FUN_00448ec0(param_1,lVar14,uVar6,
                                                     *(int *)(param_1 + 0xe) == 0);
                      if (*(int *)(param_1 + 0xe) == 0) {
                        if (plVar13 == (long *)0x0) {
                          return 0;
                        }
                        cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
                        if (cVar3 != '\0') {
                          return 0;
                        }
                        iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
                        goto joined_r0x0044c730;
                      }
                      iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,(long)iVar5,local_100);
                      goto joined_r0x0044c84c;
                    }
                    if (uVar8 != 0x160) goto LAB_0044b920;
                    uVar6 = FUN_0044d7e0(puVar1);
                    *(undefined4 *)(param_1 + 9) = uVar6;
                    uVar6 = FUN_004494e0(param_1);
                    if (*(int *)(param_1 + 0xe) != 0) goto LAB_0044bd48;
                    plVar13 = (long *)FUN_004c4a00(*param_1,lVar14,uVar6,param_1[5]);
                    if (plVar13 == (long *)0x0) {
                      return 0;
                    }
                    cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
                    if (cVar3 != '\0') {
                      return 0;
                    }
                    iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
                  }
joined_r0x0044c040:
                  if (iVar7 != 0) {
                    return 0;
                  }
                  goto LAB_0044b0f8;
                }
                uVar23 = 0;
                iVar7 = FUN_0044d7e0(puVar1);
                *(int *)(param_1 + 9) = iVar7;
                while (iVar7 != 8) {
                  do {
                  } while (iVar7 != 0x38);
                  uVar23 = 1;
                  iVar7 = FUN_0044d7e0(puVar1);
                  *(int *)(param_1 + 9) = iVar7;
                }
                local_2b8 = local_2b8 & 0xffffffff00000000 | (ulong)*(uint *)(param_1 + 8);
                plVar13 = (long *)FUN_003d4880(local_308,param_1[7],local_2b8);
                uVar6 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar6;
                if (*(int *)(*plVar13 + 0x48) == 0) {
                  if (*(int *)(param_1 + 0xe) != 0) goto LAB_0044c5ec;
                  iVar7 = 0;
                  memset(local_100,0,0x100);
                }
                else {
                  uVar18 = 0;
                  do {
                    uVar26 = uVar18;
                    *(int *)((long)local_180 + uVar26 * 4) = (int)param_1[5];
                    iVar7 = (int)uVar26 + 1;
                    iVar10 = FUN_0044d7e0(puVar1);
                    *(int *)(param_1 + 9) = iVar10;
                    if (iVar10 != 0xe) break;
                    iVar10 = FUN_0044d7e0(puVar1);
                    *(int *)(param_1 + 9) = iVar10;
                    uVar18 = uVar26 + 1;
                  } while (iVar10 != 0);
                  if (*(int *)(param_1 + 0xe) != 0) {
LAB_0044c5ec:
                    iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,(long)iVar5,local_100);
joined_r0x0044c84c:
                    plVar13 = local_100[0];
                    if (iVar7 != 0) {
                      return 0;
                    }
                    goto joined_r0x0044c878;
                  }
                  lVar24 = 0;
                  memset(local_100,0,0x100);
                  do {
                    iVar10 = FUN_0053bac0(param_1[0xf] + 0x28,
                                          (long)*(int *)((long)local_180 + lVar24 * 4),local_290);
                    if (iVar10 != 0) {
                      return 0;
                    }
                    if (local_290[0] == (long *)0x0) {
                      return 0;
                    }
                    local_100[lVar24] = local_290[0];
                    lVar24 = lVar24 + 1;
                  } while (lVar24 != (uVar26 & 0xffffffff) + 1);
                }
                plVar13 = (long *)FUN_004c4940(*param_1,lVar14,*plVar13,iVar7,local_100);
                if (plVar13 == (long *)0x0) {
                  return 0;
                }
                *(undefined1 *)(plVar13 + 0x14) = uVar23;
                cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
                if (cVar3 != '\0') {
                  return 0;
                }
                iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
                goto joined_r0x0044c730;
              }
              if (uVar8 < 0x1fc) {
                if (0x1f9 < uVar8) {
                  uVar11 = 0;
                  uVar22 = 0;
                  uVar6 = *(undefined4 *)(&DAT_011bc970 + uVar26 * 4);
                  iVar7 = FUN_0044d7e0(puVar1);
                  *(int *)(param_1 + 9) = iVar7;
                  if (iVar7 == 0x4e) goto LAB_0044c0a4;
                  while (iVar7 == 0x4f) {
                    uVar11 = 1;
                    while( true ) {
                      iVar7 = FUN_0044d7e0(puVar1);
                      *(int *)(param_1 + 9) = iVar7;
                      if (iVar7 != 0x4e) break;
LAB_0044c0a4:
                      uVar22 = 1;
                    }
                  }
                  uVar8 = 0;
                  do {
                    switch(iVar7) {
                    case 0x8d:
                      uVar8 = uVar8 | 1;
                      break;
                    case 0x8e:
                      uVar8 = uVar8 | 2;
                      break;
                    case 0x8f:
                      uVar8 = uVar8 | 4;
                      break;
                    case 0x90:
                      uVar8 = uVar8 | 8;
                      break;
                    case 0x91:
                      uVar8 = uVar8 | 0x10;
                      break;
                    case 0x92:
                      uVar8 = uVar8 | 0x20;
                      break;
                    case 0x93:
                      uVar8 = uVar8 | 0x40;
                      break;
                    case 0x94:
                      uVar8 = uVar8 | 0x80;
                      break;
                    case 0x95:
                      uVar8 = uVar8 | 0x100;
                      break;
                    case 0x96:
                      uVar8 = uVar8 | 0x200;
                      break;
                    default:
                      goto switchD_0044c130_default;
                    }
                    iVar7 = FUN_0044d7e0(puVar1);
                    *(int *)(param_1 + 9) = iVar7;
                  } while( true );
                }
                if (uVar8 == 0x165) {
                  uVar6 = FUN_0044d7e0(puVar1);
                  *(undefined4 *)(param_1 + 9) = uVar6;
                  uVar6 = FUN_004494e0(param_1);
                  iVar7 = FUN_0050b4a0();
                  if (iVar7 != *(int *)(param_1 + 8)) {
                    return 0;
                  }
                  FUN_004cd4c0(local_100);
                  if (iVar7 != 0) {
                    lVar15 = param_1[7];
                    lVar24 = 0;
                    do {
                      cVar3 = *(char *)(lVar15 + lVar24);
                      if (cVar3 == '~') {
                        cVar4 = -1;
                      }
                      else {
                        cVar4 = cVar3 + -0x30;
                        if (9 < (byte)(cVar3 - 0x30U)) {
                          if ((byte)(cVar3 + 0x9fU) < 6) {
                            cVar4 = cVar3 + -0x57;
                          }
                          else {
                            cVar4 = cVar3 + -0x37;
                          }
                        }
                      }
                      *(char *)((long)local_100 + lVar24) = cVar4;
                      lVar24 = lVar24 + 1;
                    } while (lVar24 != (ulong)(iVar7 - 1) + 1);
                  }
                  uVar9 = FUN_0044d7e0(puVar1);
                  *(undefined4 *)(param_1 + 9) = uVar9;
                  if (*(int *)(param_1 + 0xe) != 0) {
                    iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,(long)iVar5,local_180);
                    plVar13 = local_180[0];
                    goto joined_r0x0044c7d8;
                  }
                  iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,(long)*(int *)(param_1 + 5),local_180);
                  if (iVar7 != 0) {
                    return 0;
                  }
                  if (local_180[0] == (long *)0x0) {
                    return 0;
                  }
                  plVar13 = (long *)FUN_004d1400(*param_1,lVar14,uVar6,local_100[0],local_100[1]);
                  if (plVar13 == (long *)0x0) {
                    return 0;
                  }
                  cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
                  if (cVar3 != '\0') {
                    return 0;
                  }
                  iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
                  goto joined_r0x0044c040;
                }
                if (uVar8 < 0x166) {
                  if (uVar8 == 0x163) goto LAB_0044b94c;
                  if (uVar8 == 0x164) {
                    uVar6 = FUN_0044d7e0(puVar1);
                    *(undefined4 *)(param_1 + 9) = uVar6;
                    uVar6 = FUN_004494e0(param_1);
                    if (*(int *)(param_1 + 0xe) == 0) {
                      plVar13 = (long *)FUN_004d0400(*param_1,lVar14,uVar6);
                      if (plVar13 == (long *)0x0) {
                        return 0;
                      }
                      cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
                      if (cVar3 != '\0') {
                        return 0;
                      }
                      iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
                      if (iVar7 != 0) {
                        return 0;
                      }
                    }
                    else {
                      iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,(long)iVar5,local_100);
                      if (iVar7 != 0) {
                        return 0;
                      }
                      plVar13 = local_100[0];
                      if (local_100[0] == (long *)0x0) {
                        return 0;
                      }
                    }
                    do {
                      uVar6 = FUN_0044d7e0(puVar1);
                      *(undefined4 *)(param_1 + 9) = uVar6;
                      plVar19 = (long *)0x0;
                      if (*(int *)(param_1 + 0xe) == 2) {
                        iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,(long)*(int *)(param_1 + 5),
                                             local_100);
                        if (iVar7 != 0) {
                          return 0;
                        }
                        plVar19 = local_100[0];
                        if (local_100[0] == (long *)0x0) {
                          return 0;
                        }
                      }
                      lVar24 = 0;
                      uVar6 = FUN_0044d7e0(puVar1);
                      *(undefined4 *)(param_1 + 9) = uVar6;
                      uVar6 = FUN_0044d7e0(puVar1);
                      *(undefined4 *)(param_1 + 9) = uVar6;
                      if (*(int *)(param_1 + 0xe) == 2) {
                        local_2b0 = local_2b0 & 0xffffffff00000000 | (ulong)*(uint *)(param_1 + 8);
                        lVar24 = FUN_003d4880(param_1[0xf] + 8,param_1[7],local_2b0);
                        if (lVar24 == 0) {
                          return 0;
                        }
                      }
                      uVar6 = FUN_0044d7e0(puVar1);
                      *(undefined4 *)(param_1 + 9) = uVar6;
                      iVar7 = FUN_0044d7e0(puVar1);
                      *(int *)(param_1 + 9) = iVar7;
                      if (*(int *)(param_1 + 0xe) == 2) {
                        lVar24 = FUN_004d05e0(*param_1,lVar14,plVar13,plVar19,lVar24);
                        if (lVar24 == 0) {
                          return 0;
                        }
                        iVar7 = *(int *)(param_1 + 9);
                      }
                      if (iVar7 != 0xe) break;
                      iVar7 = FUN_0044d7e0(puVar1);
                      *(int *)(param_1 + 9) = iVar7;
                    } while (iVar7 != 0);
                    goto LAB_0044b104;
                  }
LAB_0044b920:
                  if (0x164 < uVar8 - 0x11c) {
                    return 0;
                  }
                  plVar13 = (long *)FUN_0044a460(param_1,lVar14,uVar18 & 0xffffffff,uVar26);
                }
                else {
                  if (uVar8 != 0x16b) {
                    if ((0x16a < uVar8) && (499 < uVar8)) goto LAB_0044b888;
                    goto LAB_0044b920;
                  }
                  uVar6 = FUN_0044d7e0(puVar1);
                  *(undefined4 *)(param_1 + 9) = uVar6;
                  uVar6 = FUN_004494e0(param_1);
                  iVar7 = FUN_0050b4a0();
                  if (iVar7 != *(int *)(param_1 + 8)) {
                    return 0;
                  }
                  FUN_004cd620(local_290);
                  if (iVar7 != 0) {
                    lVar15 = param_1[7];
                    lVar24 = 0;
                    do {
                      cVar3 = *(char *)(lVar15 + lVar24);
                      if (cVar3 == '~') {
                        cVar4 = -1;
                      }
                      else {
                        cVar4 = cVar3 + -0x30;
                        if (9 < (byte)(cVar3 - 0x30U)) {
                          if ((byte)(cVar3 + 0x9fU) < 6) {
                            cVar4 = cVar3 + -0x57;
                          }
                          else {
                            cVar4 = cVar3 + -0x37;
                          }
                        }
                      }
                      *(char *)((long)local_290 + lVar24) = cVar4;
                      lVar24 = lVar24 + 1;
                    } while (lVar24 != (ulong)(iVar7 - 1) + 1);
                  }
                  uVar9 = FUN_0044d7e0(puVar1);
                  *(undefined4 *)(param_1 + 9) = uVar9;
                  uVar18 = 0;
                  do {
                    uVar26 = uVar18;
                    *(int *)((long)local_180 + uVar26 * 4) = (int)param_1[5];
                    iVar7 = FUN_0044d7e0(puVar1);
                    *(int *)(param_1 + 9) = iVar7;
                    if (iVar7 != 0xe) break;
                    iVar7 = FUN_0044d7e0(puVar1);
                    *(int *)(param_1 + 9) = iVar7;
                    uVar18 = uVar26 + 1;
                  } while (iVar7 != 0);
                  if (*(int *)(param_1 + 0xe) == 0) {
                    lVar24 = 0;
                    do {
                      iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,
                                           (long)*(int *)((long)local_180 + lVar24 * 4),&local_298);
                      if (iVar7 != 0) {
                        return 0;
                      }
                      if (local_298 == (long *)0x0) {
                        return 0;
                      }
                      local_100[lVar24] = local_298;
                      lVar24 = lVar24 + 1;
                    } while (lVar24 != (uVar26 & 0xffffffff) + 1);
                    plVar13 = (long *)FUN_004d0fa0(*param_1,lVar14,uVar6,local_290[0],local_290[1],
                                                   (int)uVar26 + 1,local_100);
                    if (plVar13 == (long *)0x0) {
                      return 0;
                    }
                    cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
                    if (cVar3 != '\0') {
                      return 0;
                    }
                    iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
                    goto joined_r0x0044c730;
                  }
                  iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,(long)iVar5,local_100);
joined_r0x0044c870:
                  if (iVar7 != 0) {
                    return 0;
                  }
                  plVar13 = local_100[0];
                }
                goto joined_r0x0044c878;
              }
              if (uVar8 == 0x260) {
                uVar6 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar6;
                iVar7 = FUN_0044d7e0(puVar1);
                *(int *)(param_1 + 9) = iVar7;
                if (iVar7 == 0x16) {
                  uVar25 = 0;
                  uVar6 = 0;
                  uVar9 = 0;
                }
                else {
                  uVar25 = 0;
                  uVar6 = 0;
                  uVar9 = 0;
                  do {
                    switch(iVar7) {
                    case 0x53:
                      uVar9 = 0;
                      break;
                    case 0x54:
                      uVar9 = 1;
                      break;
                    case 0x55:
                      uVar9 = 2;
                      break;
                    case 0x56:
                      uVar9 = 3;
                      break;
                    case 0x57:
                      uVar9 = 4;
                      break;
                    case 0x58:
                      uVar6 = 0;
                      break;
                    case 0x59:
                      uVar6 = 0xffffffff;
                      break;
                    case 0x5a:
                      uVar6 = 1;
                      break;
                    case 0x5b:
                      uVar6 = 0x10001;
                      break;
                    case 0x5c:
                      uVar6 = 0x80000000;
                      break;
                    case 0x5d:
                      uVar6 = 0x80008000;
                      break;
                    case 0x5e:
                      uVar6 = 0x80808080;
                      break;
                    case 0x5f:
                      uVar6 = 0x7fffffff;
                      break;
                    case 0x60:
                      uVar6 = 0x7fff7fff;
                      break;
                    case 0x61:
                      uVar6 = 0x7f7f7f7f;
                      break;
                    case 0x62:
                      uVar6 = 0x3f800000;
                      break;
                    case 99:
                      uVar6 = 0x3c003c00;
                      break;
                    case 100:
                      uVar6 = 0xff800000;
                      break;
                    case 0x65:
                      uVar6 = 0x7f800000;
                      break;
                    case 0x66:
                      uVar6 = 0xfc00fc00;
                      break;
                    case 0x67:
                      uVar6 = 0x7c007c00;
                      break;
                    case 0x68:
                      uVar25 = 0;
                      break;
                    case 0x69:
                      uVar25 = 1;
                      break;
                    case 0x6a:
                      uVar25 = 2;
                      break;
                    case 0x6b:
                      uVar25 = 3;
                    }
                    iVar7 = FUN_0044d7e0(puVar1);
                    *(int *)(param_1 + 9) = iVar7;
                  } while (iVar7 != 0x16);
                }
                plVar13 = (long *)FUN_0044a460(param_1,lVar14,uVar18 & 0xffffffff,0x260);
                if (plVar13 == (long *)0x0) {
                  return 0;
                }
                *(undefined4 *)(plVar13 + 0x13) = uVar9;
                *(undefined4 *)((long)plVar13 + 0x9c) = uVar6;
                *(undefined4 *)(plVar13 + 0x14) = uVar25;
                goto LAB_0044b104;
              }
              if (0x260 < uVar8) {
                if (uVar8 == 0x26a) {
                  iVar7 = FUN_0044d7e0(puVar1);
                  *(int *)(param_1 + 9) = iVar7;
                  plVar13 = (long *)FUN_0044a460(param_1,lVar14,uVar18 & 0xffffffff,0x26a);
                  if (plVar13 == (long *)0x0) {
                    return 0;
                  }
                  *(bool *)(plVar13 + 0x13) = iVar7 == 0x52;
                }
                else {
                  if (uVar8 != 0x276) goto LAB_0044b920;
                  uVar6 = FUN_0044d7e0(puVar1);
                  *(undefined4 *)(param_1 + 9) = uVar6;
                  iVar7 = FUN_0044d7e0(puVar1);
                  *(int *)(param_1 + 9) = iVar7;
                  if (iVar7 == 0x16) {
                    uVar6 = 0;
                  }
                  else {
                    do {
                      uVar6 = 4;
                      if (iVar7 - 0x53U < 4) {
                        uVar6 = *(undefined4 *)(&DAT_011bc380 + (ulong)(iVar7 - 0x53U) * 4);
                      }
                      iVar7 = FUN_0044d7e0(puVar1);
                      *(int *)(param_1 + 9) = iVar7;
                    } while (iVar7 != 0x16);
                  }
                  plVar13 = (long *)FUN_0044a460(param_1,lVar14,uVar18 & 0xffffffff,0x276);
                  if (plVar13 == (long *)0x0) {
                    return 0;
                  }
                  *(undefined4 *)(plVar13 + 0x13) = uVar6;
                }
                goto LAB_0044b104;
              }
              if (uVar8 == 0x1fd) {
                uVar6 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar6;
                uVar6 = FUN_004494e0(param_1);
                uVar11 = param_1[5];
                uVar9 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar9;
                uVar9 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar9;
                iVar7 = (int)param_1[5];
                if (iVar7 == 0) {
                  iVar7 = 1;
                }
                if (*(int *)(param_1 + 0xe) != 0) goto LAB_0044bd48;
                plVar13 = (long *)FUN_004cbee0(*param_1,lVar14,uVar6,uVar11,iVar7);
                if (plVar13 == (long *)0x0) {
                  return 0;
                }
                cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
                if (cVar3 != '\0') {
                  return 0;
                }
                iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
                goto joined_r0x0044c040;
              }
              if (uVar8 != 0x248) goto LAB_0044b920;
LAB_0044b888:
              local_2d4 = 0;
              uVar6 = FUN_0044d7e0(puVar1);
              *(undefined4 *)(param_1 + 9) = uVar6;
              iVar7 = FUN_0044d7e0(puVar1);
              *(int *)(param_1 + 9) = iVar7;
              if (uVar8 != 500) {
                local_2d4 = *(undefined4 *)(param_1 + 5);
                iVar7 = FUN_0044d7e0(puVar1);
                *(int *)(param_1 + 9) = iVar7;
              }
              if (iVar7 == 0x16) {
                uVar6 = 0;
                local_2c4 = 1;
                local_2d0 = 0;
                local_2c8 = 1;
                local_2bc = 0;
                local_2c0 = 0;
                local_2d8 = 0;
                local_2f8 = 0;
                local_2e8 = 0;
                local_2dc = 0;
              }
              else {
                uVar6 = 0;
                local_2c4 = 1;
                local_2d0 = 0;
                local_2c8 = 1;
                local_2bc = 0;
                local_2c0 = 0;
                local_2d8 = 0;
                local_2f8 = 0;
                local_2e8 = 0;
                local_2dc = 0;
                do {
                  switch(iVar7) {
                  case 0x6c:
                    local_2dc = 1;
                    break;
                  case 0x6d:
                    local_2e8 = 0;
                    break;
                  case 0x6e:
                    local_2e8 = 2;
                    break;
                  case 0x6f:
                    local_2e8 = 1;
                    break;
                  case 0x70:
                    uVar6 = 1;
                    break;
                  case 0x71:
                    uVar6 = 2;
                    break;
                  case 0x72:
                    uVar6 = 3;
                    break;
                  case 0x73:
                    uVar6 = 4;
                    break;
                  case 0x74:
                    uVar6 = 5;
                    break;
                  case 0x75:
                    uVar6 = 6;
                    break;
                  case 0x76:
                    uVar6 = 7;
                    break;
                  case 0x77:
                    uVar6 = 8;
                    break;
                  case 0x78:
                    uVar6 = 9;
                    break;
                  case 0x79:
                    local_2f8 = 0;
                    break;
                  case 0x7a:
                    local_2f8 = 1;
                    break;
                  case 0x7b:
                    local_2f8 = 2;
                    break;
                  case 0x7c:
                    local_2f8 = 3;
                    break;
                  case 0x7d:
                    local_2d8 = 1;
                    break;
                  case 0x7e:
                    local_2d8 = 2;
                    break;
                  case 0x7f:
                    local_2d8 = 3;
                    break;
                  case 0x80:
                    local_2d0 = 1;
                    break;
                  case 0x81:
                    local_2d0 = 2;
                    break;
                  case 0x82:
                    local_2d0 = 3;
                    break;
                  case 0x83:
                    local_2d0 = 4;
                    break;
                  case 0x84:
                    local_2c0 = 0;
                    break;
                  case 0x85:
                    local_2c0 = 1;
                    break;
                  case 0x86:
                    local_2bc = 1;
                    break;
                  case 0x87:
                    local_2bc = 0;
                    break;
                  case 0x88:
                    local_2c8 = 0;
                    break;
                  case 0x89:
                    local_2c4 = 0;
                  }
                  iVar7 = FUN_0044d7e0(puVar1);
                  *(int *)(param_1 + 9) = iVar7;
                } while (iVar7 != 0x16);
              }
              lVar24 = 0;
              uVar9 = FUN_0044d7e0(puVar1);
              *(undefined4 *)(param_1 + 9) = uVar9;
              uVar9 = FUN_004494e0(param_1);
              do {
                *(int *)((long)local_180 + lVar24 * 4) = (int)param_1[5];
                iVar10 = (int)lVar24;
                iVar7 = FUN_0044d7e0(puVar1);
                *(int *)(param_1 + 9) = iVar7;
                if (iVar7 != 0xe) break;
                lVar24 = lVar24 + 1;
                iVar7 = FUN_0044d7e0(puVar1);
                *(int *)(param_1 + 9) = iVar7;
              } while (iVar7 != 0);
              lVar24 = 0;
              if (*(int *)(param_1 + 0xe) != 0) {
                iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,(long)iVar5,local_100);
                goto joined_r0x0044c84c;
              }
              do {
                if ((uint)lVar24 < iVar10 + 1U) {
                  iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,
                                       (long)*(int *)((long)local_180 + lVar24 * 4),local_290);
                  if (iVar7 != 0) {
                    return 0;
                  }
                  if (local_290[0] == (long *)0x0) {
                    return 0;
                  }
                  local_100[lVar24] = local_290[0];
                }
                else {
                  local_100[lVar24] = (long *)0x0;
                }
                lVar24 = lVar24 + 1;
              } while (lVar24 != 0x20);
              switch(uVar8) {
              case 500:
                plVar13 = (long *)FUN_004d2440(*param_1,lVar14,uVar9,local_2dc,local_2e8,local_2f8,
                                               local_2d8,local_2c0,local_2bc,local_100[0]);
                if (plVar13 == (long *)0x0) {
                  return 0;
                }
                goto LAB_0044c680;
              case 0x1f5:
                plVar13 = (long *)FUN_004d26c0(*param_1,lVar14,uVar9,local_2dc,local_2e8,local_2f8,
                                               local_2c8,local_2c4,local_2d0,local_100[0],
                                               local_100[1],local_100[2],local_100[3]);
                goto joined_r0x0044ca10;
              case 0x1f6:
                plVar13 = (long *)FUN_004d2980(*param_1,lVar14,uVar9,local_2dc,local_2e8,local_2f8,
                                               local_2c8,local_2c4,local_100[0],local_100[1],
                                               local_100[2],local_100[3],local_100[4]);
joined_r0x0044ca10:
                if (plVar13 == (long *)0x0) {
                  return 0;
                }
                *(undefined4 *)(plVar13 + 0x15) = local_2d4;
                goto LAB_0044c680;
              case 0x1f7:
                plVar13 = (long *)FUN_004d2ac0(*param_1,lVar14,uVar9,local_2dc,local_2e8,local_2f8,
                                               local_2d8,local_2d0,uVar6,local_100[0],local_100[1],
                                               local_100[2],local_100[3],local_100[4],local_100[5]);
                break;
              case 0x1f8:
                plVar13 = (long *)FUN_004d2c20(*param_1,lVar14,uVar9,local_2dc,local_2e8,local_2f8,
                                               local_2d8,local_2d0,uVar6,local_2c8,local_2c4,
                                               local_100[0],local_100[1],local_100[2],local_100[3],
                                               local_100[4],local_100[5]);
                break;
              case 0x1f9:
                plVar13 = (long *)FUN_004d2da0(*param_1,lVar14,uVar9,local_2dc,local_2e8,local_2f8,
                                               local_2d8,uVar6,local_100[0],local_100[1],
                                               local_100[2],local_100[3],local_100[4]);
                break;
              default:
                plVar13 = (long *)FUN_004d3080(*param_1,lVar14,uVar9,local_2dc,local_2e8,local_2f8,
                                               uVar6,local_100[0],local_100[1],local_100[2],
                                               local_100[3],local_100[4],local_100[5]);
              }
              if (plVar13 == (long *)0x0) {
                return 0;
              }
              *(undefined2 *)((long)plVar13 + 0xb4) = (undefined2)local_2d4;
LAB_0044c680:
              cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
              if (cVar3 != '\0') {
                return 0;
              }
              iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
joined_r0x0044c730:
              if (iVar7 != 0) {
                return 0;
              }
              goto LAB_0044b104;
            }
            if (uVar8 < 0x8d) {
              if (uVar8 < 0x8a) goto code_r0x0044adc8;
              if (uVar8 == 0x8b) {
                uVar6 = 1;
                iVar5 = FUN_0044d7e0(puVar1);
                *(int *)(param_1 + 9) = iVar5;
              }
              else {
                uVar6 = 2;
                if (uVar8 != 0x8c) {
                  uVar6 = 5;
                }
                iVar5 = FUN_0044d7e0(puVar1,5);
                *(int *)(param_1 + 9) = iVar5;
              }
              if (iVar5 == 0x35) {
                uVar9 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar9;
                if (*(int *)(param_1 + 0xe) == 1) {
                  local_310 = local_310 & 0xffffffff00000000 | (ulong)*(uint *)(param_1 + 8);
                  lVar24 = FUN_003d4880(param_1[0xf] + 8,param_1[7],local_310);
                  if (lVar24 == 0) {
                    return 0;
                  }
                  lVar14 = FUN_004c2e60(*param_1,lVar14,uVar6,0,lVar24,0);
                  if (lVar14 == 0) {
                    return 0;
                  }
                }
                iVar5 = FUN_0044d7e0(puVar1);
                *(int *)(param_1 + 9) = iVar5;
              }
              else {
                iVar5 = FUN_0053bac0(param_1[0xf] + 0x28,(long)*(int *)(param_1 + 5),local_100);
                plVar13 = local_100[0];
                if (iVar5 != 0) {
                  return 0;
                }
                if (local_100[0] == (long *)0x0) {
                  return 0;
                }
                uVar9 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar9;
                uVar9 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar9;
                uVar9 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar9;
                if (*(int *)(param_1 + 0xe) == 1) {
                  local_328 = local_328 & 0xffffffff00000000 | (ulong)*(uint *)(param_1 + 8);
                  lVar24 = FUN_003d4880(param_1[0xf] + 8,param_1[7],local_328);
                  if (lVar24 == 0) {
                    return 0;
                  }
                }
                else {
                  lVar24 = 0;
                }
                lVar15 = 0;
                uVar9 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar9;
                uVar9 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar9;
                uVar9 = FUN_0044d7e0(puVar1);
                *(undefined4 *)(param_1 + 9) = uVar9;
                if (*(int *)(param_1 + 0xe) == 1) {
                  local_320 = local_320 & 0xffffffff00000000 | (ulong)*(uint *)(param_1 + 8);
                  lVar15 = FUN_003d4880(param_1[0xf] + 8,param_1[7],local_320);
                  if (lVar15 == 0) {
                    return 0;
                  }
                }
                iVar5 = FUN_0044d7e0(puVar1);
                *(int *)(param_1 + 9) = iVar5;
                if (*(int *)(param_1 + 0xe) == 1) {
                  lVar14 = FUN_004c2e60(*param_1,lVar14,uVar6,plVar13,lVar24,lVar15);
                  if (lVar14 == 0) {
                    return 0;
                  }
                  iVar5 = *(int *)(param_1 + 9);
                }
              }
            }
            else {
              if (uVar8 != 0x144) {
                return 0;
              }
              uVar6 = FUN_0044d7e0(puVar1);
              *(undefined4 *)(param_1 + 9) = uVar6;
              if (*(int *)(*(long *)(lVar14 + 0x30) + 0x4c) == 0) {
                uVar21 = 0;
              }
              else {
                pplVar20 = local_100;
                uVar8 = 0;
                while( true ) {
                  iVar5 = FUN_0053bac0(param_1[0xf] + 0x28,(long)*(int *)(param_1 + 5),local_180);
                  if (iVar5 != 0) {
                    return 0;
                  }
                  if (local_180[0] == (long *)0x0) {
                    return 0;
                  }
                  *pplVar20 = local_180[0];
                  uVar21 = uVar8 + 1;
                  uVar6 = FUN_0044d7e0(puVar1);
                  *(undefined4 *)(param_1 + 9) = uVar6;
                  uVar2 = *(uint *)(*(long *)(lVar14 + 0x30) + 0x4c);
                  if (uVar8 < uVar2 - 1) {
                    uVar6 = FUN_0044d7e0(puVar1);
                    *(undefined4 *)(param_1 + 9) = uVar6;
                    uVar2 = *(uint *)(*(long *)(lVar14 + 0x30) + 0x4c);
                  }
                  if (uVar2 <= uVar21) break;
                  pplVar20 = pplVar20 + 1;
                  uVar8 = uVar21;
                }
              }
              if ((*(int *)(param_1 + 0xe) == 2) &&
                 (lVar14 = FUN_004c4860(*param_1,lVar14,uVar21,local_100), lVar14 == 0)) {
                return 0;
              }
              iVar5 = *(int *)(param_1 + 9);
            }
          } while( true );
        }
        local_330 = FUN_004c4660(*param_1,uVar18,local_200,pcVar12,uVar22,iVar5,local_280);
        if (local_330 != 0) {
          *(undefined1 *)(local_330 + 0xe1) = uVar23;
          if (local_2a0 != 0) {
            *(long *)(local_330 + 0xe8) = local_2a0;
          }
          plVar13 = (long *)FUN_003d5880(param_1[0x10],0x68);
          param_1[0xf] = plVar13;
          if (plVar13 != (long *)0x0) {
            *plVar13 = local_330;
            iVar5 = FUN_003d47c0(param_1[0xf] + 8,param_1[0x10]);
            if (iVar5 != 0) {
              FUN_0053ba80(param_1[0xf] + 0x28,param_1[0x10],FUN_003d5880,0);
              iVar5 = FUN_003d4c00(param_1 + 10,lVar14,uVar11,param_1[0xf]);
              if (iVar5 != 0) goto LAB_0044aca4;
            }
          }
        }
      }
    }
  }
  return 0;
switchD_0044c130_default:
  if (*(int *)(param_1 + 0xe) == 0) {
    plVar13 = (long *)FUN_004cd460(lVar14,uVar6,uVar8,uVar22,uVar11);
    if (plVar13 == (long *)0x0) {
      return 0;
    }
    cVar3 = FUN_0053bc00(param_1[0xf] + 0x28,(long)iVar5);
    if (cVar3 != '\0') {
      return 0;
    }
    iVar7 = FUN_0053bd20(param_1[0xf] + 0x28,(long)iVar5,plVar13);
joined_r0x0044c798:
    if (iVar7 != 0) {
      return 0;
    }
  }
  else {
    iVar7 = FUN_0053bac0(param_1[0xf] + 0x28,(long)iVar5,local_100);
    plVar13 = local_100[0];
    if (iVar7 != 0) {
      return 0;
    }
joined_r0x0044c878:
    if (plVar13 == (long *)0x0) {
      return 0;
    }
  }
LAB_0044b104:
  if ((param_2 != 0) && (iVar5 = FUN_0053bd20(param_2,plVar13,(long)iVar5), iVar5 != 0)) {
    return 0;
  }
  goto LAB_0044b11c;
code_r0x0044adc8:
  if (uVar8 != 0x36) {
    return 0;
  }
  local_180[0] = (long *)0x0;
  plVar19 = (long *)0x0;
  uVar6 = FUN_0044d7e0(puVar1);
  *(undefined4 *)(param_1 + 9) = uVar6;
  if (*(int *)(param_1 + 0xe) == 2) {
    iVar5 = FUN_0053bac0(param_1[0xf] + 0x28,(long)*(int *)(param_1 + 5),local_100);
    plVar19 = local_100[0];
    if (iVar5 != 0) {
      return 0;
    }
    if (local_100[0] == (long *)0x0) {
      return 0;
    }
    FUN_004cfa80(local_100[0],lVar14);
  }
  uVar8 = FUN_0044d7e0(puVar1);
  *(uint *)(param_1 + 9) = uVar8;
  if (uVar8 == 0xf) {
    do {
      uVar6 = FUN_0044d7e0(puVar1);
      *(undefined4 *)(param_1 + 9) = uVar6;
      iVar5 = FUN_0053bac0(param_1[0xf] + 0x28,(long)*(int *)(param_1 + 5),local_100);
      plVar13 = local_100[0];
      if (iVar5 != 0) {
        return 0;
      }
      if (local_100[0] == (long *)0x0) {
        return 0;
      }
      uVar8 = FUN_0044d7e0(puVar1);
      *(uint *)(param_1 + 9) = uVar8;
      if (*(int *)(param_1 + 0xe) == 2) {
        lVar24 = FUN_003d5480(param_1[0x10],0x10);
        if (lVar24 == 0) {
          return 0;
        }
        *(long **)(lVar24 + 8) = plVar13;
        FUN_003d54a0(local_180,lVar24);
        uVar8 = *(uint *)(param_1 + 9);
      }
    } while (uVar8 == 0xe);
  }
  plVar13 = (long *)0x0;
  if (local_180[0] == (long *)0x0) goto joined_r0x0044adb4;
  do {
    lVar24 = FUN_004c9c00(*(undefined8 *)(lVar14 + 0x30),local_180[0][1],plVar19);
    if (lVar24 == 0) {
      return 0;
    }
    local_180[0] = (long *)*local_180[0];
  } while (local_180[0] != (long *)0x0);
LAB_0044b11c:
  uVar8 = *(uint *)(param_1 + 9);
  plVar13 = local_180[0];
  goto joined_r0x0044adb4;
}

