// 功能：功能未能确认；检查 uVar5 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00afd0c4
// address: 0xafd0c4
// body: available
// range: 0xafd0c4-0xafd9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00afd0c4(long param_1,undefined8 param_2,long *param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  undefined8 *puVar21;
  long *plVar22;
  long *plVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  long local_3c0;
  long local_388 [3];
  long *local_370;
  long *local_368;
  uint local_360;
  uint local_35c;
  uint local_358;
  long local_350 [8];
  undefined8 *local_310;
  uint local_308;
  undefined4 local_304;
  undefined8 auStack_300 [96];
  
  lVar4 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),
                       *(undefined4 *)
                        (**(long **)(*(long *)(param_1 + 0x48) + 0x10) +
                        (ulong)*(uint *)(*(long *)(param_1 + 0x48) + 0x40) * 4));
  local_370 = local_350;
  lVar12 = *(long *)(*(long *)(param_1 + 0x48) + 8);
  local_304 = 8;
  uVar11 = *(uint *)(lVar12 + 0x48);
  local_308 = 0;
  local_360 = 8;
  local_35c = 0;
  local_358 = 0;
  local_368 = local_370;
  local_310 = auStack_300;
  if (8 < uVar11) {
    FUN_00af9914(&local_310);
  }
  puVar7 = local_310 + (ulong)uVar11 * 0xc;
  local_308 = uVar11;
  for (puVar13 = local_310; puVar7 != puVar13; puVar13 = puVar13 + 0xc) {
    if (puVar13 != (undefined8 *)0x0) {
      FUN_00ffe074(puVar13,puVar13 + 4,&local_370);
    }
  }
  if (local_370 != local_368) {
    free(local_368);
  }
  local_370 = local_350;
  local_35c = 0;
  local_358 = 0;
  local_360 = 8;
  plVar22 = *(long **)(lVar4 + 0x40);
  plVar23 = plVar22 + *(uint *)(lVar4 + 0x48);
  local_368 = local_370;
  while (plVar22 != plVar23) {
    lVar4 = *plVar22;
    plVar22 = plVar22 + 1;
    uVar5 = *(ulong *)(lVar4 + 8);
    if ((uVar5 & 0xfffffffffffffff8) != 0) {
      puVar6 = (uint *)FUN_009ecefc(*(undefined8 *)(*(long *)(param_1 + 0x48) + 8),uVar5);
      FUN_00af674c(local_388,local_310 + (ulong)*puVar6 * 0xc,lVar4);
    }
  }
  if (*(int *)(lVar12 + 0x48) != 0) {
    lVar4 = ((ulong)(*(int *)(lVar12 + 0x48) - 1) + 1) * 8;
    local_3c0 = 0;
    do {
      while( true ) {
        puVar6 = *(uint **)(*(long *)(lVar12 + 0x40) + local_3c0);
        cVar3 = FUN_008c11a4(param_2,puVar6,local_388);
        if (cVar3 != '\0') break;
LAB_00afd51c:
        local_3c0 = local_3c0 + 8;
        if (local_3c0 == lVar4) goto LAB_00afd534;
      }
      auVar25 = FUN_00af7044(local_310 + (ulong)*puVar6 * 0xc,(local_310 + (ulong)*puVar6 * 0xc)[1])
      ;
      plVar23 = auVar25._8_8_;
      uVar5 = (ulong)*puVar6;
      lVar16 = local_310[uVar5 * 0xc];
      lVar18 = local_310[uVar5 * 0xc + 1];
      puVar13 = local_310;
      plVar22 = auVar25._0_8_;
LAB_00afd2d8:
      puVar7 = puVar13 + uVar5 * 0xc;
      if (lVar18 == lVar16) goto LAB_00afd424;
LAB_00afd2e8:
      if (plVar22 != (long *)(lVar18 + (ulong)*(uint *)(puVar7 + 2) * 8)) {
        do {
          plVar2 = plVar22 + 1;
          if (plVar23 == plVar2) {
            plVar20 = plVar23;
          }
          else {
            plVar20 = plVar2;
            if (plVar22[1] + 2U < 2) {
              plVar9 = plVar22 + 2;
              do {
                plVar20 = plVar9;
                if (plVar23 == plVar20) break;
                plVar9 = plVar20 + 1;
              } while (*plVar20 + 2U < 2);
            }
          }
          puVar7 = puVar13 + uVar5 * 0xc;
          if (lVar18 == lVar16) goto LAB_00afd3e0;
LAB_00afd32c:
          if (plVar20 != (long *)(lVar18 + (ulong)*(uint *)(puVar7 + 2) * 8)) {
            do {
              lVar16 = *plVar22;
              if (local_370 == local_368) {
                plVar14 = local_370 + local_35c;
                plVar9 = local_370;
                if (local_370 == plVar14) {
                  plVar14 = local_370;
                }
                else {
                  lVar18 = *local_370;
                  while (lVar16 != lVar18) {
                    plVar9 = plVar9 + 1;
                    if (plVar14 == plVar9) {
                      plVar9 = plVar14;
                      goto LAB_00afd6f8;
                    }
                    lVar18 = *plVar9;
                  }
                }
LAB_00afd6f8:
                plVar19 = local_370;
                if (plVar9 != plVar14) {
                  plVar19 = local_370;
                  plVar8 = plVar9;
                  if (*plVar9 + 2U < 2) goto LAB_00afd754;
LAB_00afd710:
                  plVar8 = plVar9;
                  if (local_370 == plVar19) goto LAB_00afd77c;
LAB_00afd71c:
                  plVar9 = plVar8;
                  plVar14 = plVar19 + local_360;
                }
              }
              else {
                plVar8 = (long *)FUN_00ffdd34(&local_370,lVar16);
                plVar19 = local_368;
                if (lVar16 == *plVar8) {
                  if (local_370 == local_368) {
                    plVar9 = plVar8;
                    plVar14 = local_370 + local_35c;
                    goto LAB_00afd6f8;
                  }
                  plVar9 = local_368 + local_360;
                  plVar14 = plVar9;
                  if (plVar8 == plVar9) goto LAB_00afd38c;
                  if (1 < lVar16 + 2U) goto LAB_00afd71c;
LAB_00afd754:
                  do {
                    plVar9 = plVar8 + 1;
                    if (plVar9 == plVar14) goto LAB_00afd710;
                    plVar8 = plVar9;
                  } while (*plVar9 + 2U < 2);
                  if (local_370 != plVar19) goto LAB_00afd71c;
LAB_00afd77c:
                  plVar14 = local_370 + local_35c;
                  plVar19 = local_370;
                }
                else {
                  if (local_370 == local_368) {
                    plVar9 = local_370 + local_35c;
                    plVar14 = local_370 + local_35c;
                    goto LAB_00afd6f8;
                  }
                  plVar9 = local_368 + local_360;
                  plVar14 = plVar9;
                }
              }
LAB_00afd38c:
              if (plVar14 == plVar9) {
                lVar16 = *plVar20;
                if (local_370 == plVar19) {
                  plVar14 = local_370 + local_35c;
                  plVar9 = local_370;
                  if (local_370 != plVar14) {
                    lVar18 = *local_370;
                    while (lVar16 != lVar18) {
                      plVar9 = plVar9 + 1;
                      if (plVar14 == plVar9) {
                        plVar9 = plVar14;
                        break;
                      }
                      lVar18 = *plVar9;
                    }
                  }
LAB_00afd830:
                  if (local_370 == local_368) {
                    plVar14 = local_370 + local_35c;
                    if (plVar9 != plVar14) {
                      plVar8 = local_370;
                      if (*plVar9 + 2U < 2) goto LAB_00afd888;
LAB_00afd8f8:
                      plVar14 = local_370 + local_35c;
                    }
                  }
                  else {
                    plVar14 = local_368 + local_360;
                    if (plVar9 != plVar14) {
                      plVar8 = local_368;
                      if (*plVar9 + 2U < 2) {
LAB_00afd888:
                        do {
                          plVar9 = plVar9 + 1;
                          if (plVar9 == plVar14) break;
                        } while (*plVar9 + 2U < 2);
                        if (local_370 == plVar8) goto LAB_00afd8f8;
                        plVar14 = plVar8 + local_360;
                      }
                      else {
                        plVar14 = local_368 + local_360;
                      }
                    }
                  }
                }
                else {
                  plVar9 = (long *)FUN_00ffdd34(&local_370,lVar16);
                  if (lVar16 == *plVar9) {
                    goto LAB_00afd830;
                  }
                  if (local_370 == local_368) {
                    plVar14 = local_370 + local_35c;
                    plVar9 = plVar14;
                  }
                  else {
                    plVar14 = local_368 + local_360;
                    plVar9 = plVar14;
                  }
                }
                if (plVar9 == plVar14) {
                  lVar17 = *plVar22;
                  uVar15 = *(ulong *)(lVar17 + 8);
                  uVar24 = *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98);
                  lVar18 = FUN_009ece00(uVar24,uVar15);
                  lVar16 = *plVar20;
                  uVar5 = *(ulong *)(lVar16 + 8);
                  lVar10 = FUN_009ece00(uVar24,uVar5);
                  if (lVar18 == lVar10) {
                    if ((*(uint *)((uVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar5 >> 1) & 3) <=
                        (*(uint *)((uVar15 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar15 >> 1) & 3))
                    {
                      lVar16 = lVar17;
                    }
                    FUN_00af674c(local_388,&local_370,lVar16);
                  }
                  else {
                    lVar16 = *(long *)(param_1 + 0x28);
                    FUN_00a4d360(lVar16);
                    cVar3 = FUN_00a4c9a8(*(undefined8 *)(lVar16 + 0x4a0),lVar18,lVar10);
                    if (cVar3 == '\0') {
                      lVar16 = *(long *)(param_1 + 0x28);
                      FUN_00a4d360(lVar16);
                      cVar3 = FUN_00a4c9a8(*(undefined8 *)(lVar16 + 0x4a0),lVar10,lVar18);
                      if (cVar3 != '\0') {
                        FUN_00af674c(local_388,&local_370,*plVar22);
                      }
                    }
                    else {
                      FUN_00af674c(local_388,&local_370,*plVar20);
                    }
                  }
                }
              }
              do {
                plVar20 = plVar20 + 1;
                if (plVar20 == plVar23) {
                  plVar20 = plVar23;
                  break;
                }
              } while (*plVar20 + 2U < 2);
              uVar5 = (ulong)*puVar6;
              lVar16 = local_310[uVar5 * 0xc];
              lVar18 = local_310[uVar5 * 0xc + 1];
              puVar7 = local_310 + uVar5 * 0xc;
              puVar13 = local_310;
              if (lVar18 != lVar16) goto LAB_00afd32c;
LAB_00afd3e0:
              if (plVar20 == (long *)(lVar18 + (ulong)*(uint *)((long)puVar7 + 0x14) * 8)) break;
            } while( true );
          }
          do {
            plVar22 = plVar2;
            if (plVar22 == plVar23) {
              plVar22 = plVar23;
              goto LAB_00afd2d8;
            }
            plVar2 = plVar22 + 1;
          } while (*plVar22 + 2U < 2);
          puVar7 = puVar13 + uVar5 * 0xc;
          if (lVar18 != lVar16) goto LAB_00afd2e8;
LAB_00afd424:
          if (plVar22 == (long *)(lVar18 + (ulong)*(uint *)((long)puVar7 + 0x14) * 8)) break;
        } while( true );
      }
      if (local_35c == local_358) goto LAB_00afd51c;
      FUN_00afc740(param_1,0,puVar6);
      auVar25 = FUN_00af7044(&local_370,local_368);
      plVar22 = auVar25._0_8_;
      if (local_370 == local_368) {
        plVar23 = local_370 + local_35c;
      }
      else {
        plVar23 = local_368 + local_360;
      }
LAB_00afd4dc:
      if (plVar23 != plVar22) {
        uVar11 = *(uint *)(param_3 + 1);
        local_388[0] = *plVar22;
        if (*(uint *)((long)param_3 + 0xc) <= uVar11) {
          FUN_00ffe354(param_3,param_3 + 2,0,8);
          uVar11 = *(uint *)(param_3 + 1);
        }
        *(long *)(*param_3 + (ulong)uVar11 * 8) = local_388[0];
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        do {
          plVar22 = plVar22 + 1;
          if (auVar25._8_8_ == plVar22) break;
        } while (*plVar22 + 2U < 2);
        goto LAB_00afd4dc;
      }
      if (local_370 != local_368) {
        if (((local_35c - local_358) * 4 < local_360) && (0x20 < local_360)) {
          FUN_00ffdc60(&local_370);
          goto LAB_00afd51c;
        }
        memset(local_368,-1,(ulong)local_360 << 3);
      }
      local_3c0 = local_3c0 + 8;
      local_35c = 0;
      local_358 = 0;
    } while (local_3c0 != lVar4);
  }
LAB_00afd534:
  if (local_370 != local_368) {
    free(local_368);
  }
  puVar7 = local_310;
  puVar13 = local_310 + (ulong)local_308 * 0xc;
  while (puVar7 != puVar13) {
    puVar21 = puVar13 + -0xc;
    puVar1 = puVar13 + -0xb;
    puVar13 = puVar21;
    if ((void *)*puVar21 != (void *)*puVar1) {
      free((void *)*puVar1);
    }
  }
  if (local_310 != auStack_300) {
    free(local_310);
  }
  return;
}

