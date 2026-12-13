// 功能：功能未能确认；可见将 0 写入 lVar21 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_0044ed20
// address: 0x44ed20
// body: available
// range: 0x44ed20-0x44fcf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_0044ed20(long param_1,undefined8 param_2,long param_3)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long *plVar16;
  long lVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  undefined8 *puVar24;
  long local_168;
  long local_148;
  long local_130;
  long local_128;
  long local_110;
  char local_f9;
  undefined1 auStack_f8 [24];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [128];
  
  bVar1 = false;
  uVar15 = 8;
  if (**(int **)(param_1 + 0x80) != 4) {
    uVar15 = 0x14;
  }
  iVar4 = FUN_004c3060(param_2,param_3,auStack_e0);
  if (iVar4 != 0) {
LAB_0044ed8c:
    lVar7 = FUN_004c3260(auStack_e0);
    if (lVar7 != 0) {
      if ((*(long *)(*(long *)(param_3 + 0xb8) + 8) != lVar7) &&
         (*(long *)(*(long *)(param_3 + 0xb8) + 0x10) != lVar7)) {
        lVar21 = *(long *)(lVar7 + 0x20);
        uVar5 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),"max_nodes_in_bb");
        if (*(long *)(lVar21 + 0x18) == 0) {
          lVar23 = *(long *)(lVar21 + 8);
          lVar21 = *(long *)(*(long *)(lVar23 + 0x28) + 0x20);
          lVar22 = *(long *)(*(long *)(lVar23 + 0x28) + 0x10);
          if (lVar21 != 0) {
            bVar2 = lVar7 == lVar22;
            if (bVar2) {
              lVar22 = *(long *)(lVar21 + 0x10);
            }
            lVar21 = *(long *)(lVar7 + 0x28);
            if (lVar21 != 0) {
              lVar12 = *(long *)(lVar21 + 0x20);
              local_148 = *(long *)(lVar21 + 0x10);
              if (lVar12 != 0) {
                if (local_148 == lVar22) {
                  if (bVar2) goto LAB_0044ed8c;
                  local_148 = *(long *)(lVar12 + 0x10);
                }
                else if ((!bVar2) || (lVar22 != *(long *)(lVar12 + 0x10))) goto LAB_0044ed8c;
                FUN_004d0b00(lVar7,auStack_80);
LAB_0044ee50:
                while (lVar21 = FUN_004d0ba0(auStack_80), lVar21 != 0) {
                  if ((*(byte *)(lVar21 + 0x40) & 1) != 0) goto LAB_0044ed8c;
                  if (*(int *)(lVar21 + 0x48) == 0xff) goto LAB_0044f364;
                }
                if ((lVar22 == *(long *)(*(long *)(lVar23 + 0x28) + 0x10)) ||
                   (lVar22 == *(long *)(*(long *)(*(long *)(lVar23 + 0x28) + 0x20) + 0x10))) {
                  for (plVar16 = *(long **)(lVar22 + 0x50); plVar16 != (long *)0x0;
                      plVar16 = (long *)*plVar16) {
                    local_110 = *(long *)(plVar16[1] + 0x20);
                    if (local_110 != 0) {
                      lVar21 = *(long *)(*(long *)(local_110 + 0x40) + 8);
                      if (lVar21 == 0) {
                        return false;
                      }
                      lVar12 = *(long *)(local_110 + 8);
                      if (lVar12 == 0) {
                        return false;
                      }
                      local_130 = 0;
                      local_128 = 0;
                      while( true ) {
                        if (lVar23 == lVar21) {
                          local_128 = lVar12;
                        }
                        else {
                          if (lVar7 == lVar21) {
                            local_130 = lVar12;
                          }
                        }
                        if ((local_130 != 0) && (local_128 != 0)) {
                          if ((*(int *)(local_128 + 0x48) != 0x43) ||
                             (*(int *)(local_130 + 0x48) != 0x43)) goto LAB_0044ed8c;
                          iVar4 = FUN_0050b4a0(*(undefined4 *)(local_128 + 0x44));
                          if (iVar4 != 0) {
                            iVar9 = 0;
                            do {
                              lVar21 = FUN_004cea40(local_128,iVar9);
                              iVar10 = iVar9 + 1;
                              lVar12 = FUN_004cea40(local_130,iVar9);
                              if (lVar21 != lVar12) goto LAB_0044ed8c;
                              iVar9 = iVar10;
                            } while (iVar10 != iVar4);
                          }
                        }
                        local_110 = *(long *)(local_110 + 0x18);
                        if (local_110 == 0) break;
                        lVar21 = *(long *)(*(long *)(local_110 + 0x40) + 8);
                        if (lVar21 == 0) {
                          return false;
                        }
                        lVar12 = *(long *)(local_110 + 8);
                        if (lVar12 == 0) {
                          return false;
                        }
                      }
                    }
                  }
                  iVar4 = *(int *)(lVar23 + 0xc4) + *(int *)(lVar7 + 0xc4);
LAB_0044ee90:
                  iVar9 = *(int *)(lVar22 + 0xc4);
                }
                else {
                  iVar4 = *(int *)(lVar23 + 0xc4) + *(int *)(lVar7 + 0xc4);
                  if (lVar22 != 0) goto LAB_0044ee90;
                  iVar9 = 0;
                }
                if (local_148 == 0) {
                  iVar10 = 0;
                }
                else {
                  iVar10 = *(int *)(local_148 + 0xc4);
                }
                if ((uint)(iVar4 + iVar9 + iVar10) <= uVar5) {
                  FUN_00513e00(auStack_c0,param_2);
                  iVar4 = FUN_004d0a80(param_2,lVar7,auStack_80);
                  if (iVar4 == 0) {
                    return false;
                  }
                  while (lVar21 = FUN_004d0ba0(auStack_80), lVar21 != 0) {
                    while (*(int *)(lVar21 + 0x48) != 0x48) {
                      iVar4 = FUN_00513ea0(auStack_c0,lVar21);
                      if (iVar4 == 0) {
                        return false;
                      }
                      FUN_004d08c0(lVar21,lVar23);
                      lVar21 = FUN_004d0ba0(auStack_80);
                      if (lVar21 == 0) goto LAB_0044ef20;
                    }
                    FUN_004d3e00(lVar21,*(undefined8 *)(*(long *)(lVar21 + 0x20) + 8));
                  }
LAB_0044ef20:
                  lVar21 = FUN_004d4d60(lVar23);
                  lVar22 = FUN_004d4d60(lVar7);
                  uVar11 = 0x73;
                  if (!bVar2) {
                    uVar11 = 0x6e;
                  }
                  uVar5 = FUN_0050b460(*(undefined4 *)(lVar21 + 0x44));
                  uVar6 = FUN_0050b460(*(undefined4 *)(lVar22 + 0x44));
                  if (uVar5 < uVar6) {
                    lVar21 = FUN_004d1660(param_1,lVar23,0x2d,*(undefined4 *)(lVar22 + 0x44),lVar21)
                    ;
                    lVar12 = lVar21;
joined_r0x0044f7a4:
                    if (lVar12 == 0) {
                      return false;
                    }
                  }
                  else {
                    uVar5 = FUN_0050b460(*(undefined4 *)(lVar22 + 0x44));
                    uVar6 = FUN_0050b460(*(undefined4 *)(lVar21 + 0x44));
                    if (uVar5 < uVar6) {
                      lVar22 = FUN_004d1660(param_1,lVar23,0x2d,*(undefined4 *)(lVar21 + 0x44),
                                            lVar22);
                      lVar12 = lVar22;
                      goto joined_r0x0044f7a4;
                    }
                  }
                  lVar21 = FUN_004d1720(param_1,lVar23,uVar11,*(undefined4 *)(lVar21 + 0x44),lVar21,
                                        lVar22);
                  if (lVar21 == 0) {
                    return false;
                  }
                  iVar4 = FUN_004d4dc0(lVar23,lVar21);
                  if (iVar4 == 0) {
                    return false;
                  }
                  for (plVar16 = *(long **)(local_148 + 0x50); plVar16 != (long *)0x0;
                      plVar16 = (long *)*plVar16) {
                    lVar21 = *(long *)(plVar16[1] + 0x20);
                    if (lVar21 != 0) {
                      lVar22 = *(long *)(*(long *)(lVar21 + 0x40) + 8);
                      if (lVar22 == 0) {
                        return false;
                      }
                      if (lVar7 != lVar22) {
                        lVar12 = lVar21;
                        do {
                          lVar12 = *(long *)(lVar12 + 0x18);
                          if (lVar12 == 0) goto LAB_0044faf4;
                          lVar13 = *(long *)(*(long *)(lVar12 + 0x40) + 8);
                          if (lVar13 == 0) {
                            return false;
                          }
                        } while (lVar7 != lVar13);
                      }
                      lVar12 = *(long *)(*(long *)(lVar21 + 0x40) + 0x10);
                      lVar13 = *(long *)(lVar7 + 0x20);
                      if (lVar12 == 0) {
                        return false;
                      }
                      if (lVar13 == 0) {
                        while( true ) {
                          if ((local_148 == lVar12) && (lVar7 == lVar22)) {
                            *(undefined8 *)(lVar21 + 0x40) = 0;
                            return false;
                          }
                          lVar21 = *(long *)(lVar21 + 0x18);
                          if (lVar21 == 0) break;
                          lVar12 = *(long *)(*(long *)(lVar21 + 0x40) + 0x10);
                          if (lVar12 == 0) {
                            return false;
                          }
                          lVar22 = *(long *)(*(long *)(lVar21 + 0x40) + 8);
                          if (lVar22 == 0) {
                            return false;
                          }
                        }
                      }
                      else {
                        while( true ) {
                          if ((local_148 == lVar12) && (lVar7 == lVar22)) {
                            *(long *)(lVar21 + 0x40) = lVar13;
                          }
                          lVar21 = *(long *)(lVar21 + 0x18);
                          if (lVar21 == 0) break;
                          lVar12 = *(long *)(*(long *)(lVar21 + 0x40) + 0x10);
                          if (lVar12 == 0) {
                            return false;
                          }
                          lVar22 = *(long *)(*(long *)(lVar21 + 0x40) + 8);
                          if (lVar22 == 0) {
                            return false;
                          }
                        }
                      }
                    }
LAB_0044faf4:
                  }
                  lVar21 = *(long *)(local_148 + 0x20);
                  while (lVar21 != 0) {
                    plVar16 = (long *)(lVar21 + 8);
                    lVar21 = *(long *)(lVar21 + 0x18);
                    if (lVar7 == *plVar16) {
                      FUN_004c21c0();
                    }
                  }
                  lVar21 = *(long *)(lVar7 + 0x20);
                  while (lVar21 != 0) {
                    lVar22 = *(long *)(lVar21 + 0x18);
                    FUN_004c2620(lVar21);
                    FUN_0050c440(lVar21,1,local_148);
                    lVar21 = lVar22;
                  }
                  FUN_00513e00(auStack_80,param_2);
                  plVar16 = *(long **)(local_148 + 0x50);
joined_r0x0044fb8c:
                  if (plVar16 != (long *)0x0) {
                    lVar21 = *(long *)((long)plVar16 + 8);
                    cVar3 = thunk_FUN_0053bc00(auStack_80,lVar21);
                    if (cVar3 == '\0') {
                      for (lVar22 = *(long *)(lVar21 + 0x20); lVar22 != 0;
                          lVar22 = *(long *)(lVar22 + 0x18)) {
                        cVar3 = thunk_FUN_0053bc00(auStack_c0,*(undefined8 *)(lVar22 + 8));
                        if (cVar3 != '\0') {
                          lVar22 = FUN_004d0400(param_1,local_148,*(undefined4 *)(lVar21 + 0x44));
                          if (lVar22 == 0) {
                            return false;
                          }
                          iVar4 = FUN_00513ea0(auStack_80,lVar21);
                          if (iVar4 == 0) {
                            return false;
                          }
                          iVar4 = FUN_00513ea0(auStack_80,lVar22);
                          if (iVar4 == 0) {
                            return false;
                          }
                          lVar12 = *(long *)(lVar21 + 0x20);
                          bVar1 = false;
                          goto joined_r0x0044fc18;
                        }
                      }
                    }
                    goto LAB_0044fc78;
                  }
                  lVar21 = *(long *)(lVar7 + 0x28);
                  if (lVar21 != 0) {
                    if (local_148 == *(long *)(lVar21 + 0x10)) {
                      if (*(long *)(lVar21 + 0x20) != 0) {
                        local_148 = *(long *)(*(long *)(lVar21 + 0x20) + 0x10);
                        goto LAB_0044fc9c;
                      }
                    }
                    else {
                      local_148 = *(long *)(lVar21 + 0x10);
LAB_0044fc9c:
                      if (local_148 == 0) goto LAB_0044fcb4;
                    }
                    FUN_004c2740(lVar7,local_148);
                    FUN_004c2620();
                  }
LAB_0044fcb4:
                  FUN_004c3000(*(undefined8 *)(param_3 + 0xb8),lVar7);
                  iVar4 = FUN_004c3060(param_2,param_3,auStack_e0);
                  if (iVar4 == 0) {
                    return false;
                  }
                  bVar1 = true;
                }
              }
            }
          }
        }
      }
      goto LAB_0044ed8c;
    }
    if (((!bVar1) || (iVar4 = FUN_004c3e40(*(undefined8 *)(param_1 + 0x58),param_3), iVar4 != 0)) &&
       (iVar4 = FUN_004c3140(param_2,param_3,auStack_e0), iVar4 != 0)) {
      bVar1 = false;
LAB_0044f06c:
      do {
        lVar7 = FUN_004c3260(auStack_e0);
        if (lVar7 == 0) {
          if (bVar1) {
            iVar4 = FUN_004c3e40(*(undefined8 *)(param_1 + 0x58),param_3);
            return iVar4 != 0;
          }
          return true;
        }
        local_f9 = '\0';
        uVar5 = FUN_004c0160(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x30) + 0x38) + 0x418),
                             "max_nodes_in_bb");
      } while ((*(int *)(lVar7 + 0x68) != 5) || (lVar21 = FUN_004d4d60(lVar7), lVar21 == 0));
      lVar21 = *(long *)(*(long *)(lVar7 + 0x28) + 0x10);
      lVar22 = *(long *)(*(long *)(*(long *)(lVar7 + 0x28) + 0x20) + 0x10);
      if (lVar21 != lVar22) {
        lVar12 = *(long *)(lVar21 + 0x28);
        lVar23 = lVar21;
        if (*(long *)(lVar22 + 0x28) != 0) {
          lVar13 = *(long *)(*(long *)(lVar22 + 0x28) + 0x10);
          if (lVar12 == 0) {
            if (lVar21 != lVar13) {
              local_168 = 0;
              goto LAB_0044f0fc;
            }
          }
          else {
            local_168 = *(long *)(lVar12 + 0x10);
            if (lVar21 != lVar13) goto LAB_0044f0f4;
          }
          lVar23 = 0;
          local_168 = lVar21;
          goto LAB_0044f104;
        }
        if (lVar12 == 0) {
          local_168 = 0;
          goto LAB_0044f104;
        }
        local_168 = *(long *)(lVar12 + 0x10);
        lVar13 = 0;
LAB_0044f0f4:
        if (lVar22 != local_168) goto LAB_0044f0fc;
        if (lVar21 == 0) goto LAB_0044fb2c;
        lVar21 = 0;
        local_168 = lVar22;
        goto LAB_0044f40c;
      }
LAB_0044fb2c:
      lVar23 = 0;
      lVar21 = 0;
      iVar4 = *(int *)(lVar7 + 0xc4) + *(int *)(lVar22 + 0xc4);
      iVar9 = 0;
      local_168 = lVar22;
      goto LAB_0044f168;
    }
  }
  return false;
LAB_0044f364:
  lVar21 = FUN_004c8ea0(lVar21,0);
  iVar4 = FUN_0050b4c0(*(undefined4 *)(lVar21 + 0x44));
  if (((iVar4 == 0) || (iVar4 = FUN_0050b4c0(*(undefined4 *)(lVar21 + 0x44)), iVar4 == 1)) ||
     (iVar4 = FUN_0050b4c0(*(undefined4 *)(lVar21 + 0x44)), iVar4 == 9)) goto LAB_0044ee50;
  goto LAB_0044ed8c;
joined_r0x0044fc18:
  if (lVar12 == 0) goto LAB_0044fc6c;
  if (lVar23 == *(long *)(*(long *)(lVar12 + 0x40) + 8)) {
    if (!bVar1) {
      bVar1 = true;
      goto LAB_0044fc20;
    }
  }
  else {
LAB_0044fc20:
    lVar13 = FUN_004d05e0(param_1,local_148,lVar22,*(undefined8 *)(lVar12 + 8));
    if (lVar13 == 0) {
      return false;
    }
  }
  lVar12 = *(long *)(lVar12 + 0x18);
  goto joined_r0x0044fc18;
LAB_0044fc6c:
  FUN_004d3e00(lVar21,lVar22);
LAB_0044fc78:
  plVar16 = (long *)*plVar16;
  goto joined_r0x0044fb8c;
LAB_0044f0fc:
  if (lVar13 == local_168) {
LAB_0044f104:
    if ((*(int *)(lVar22 + 0x68) - 5U < 2) &&
       ((*(int *)(lVar22 + 0x68) != 5 || (lVar21 = FUN_004d4d60(lVar22), lVar21 == 0)))) {
      lVar21 = *(long *)(*(long *)(lVar22 + 0x20) + 0x18);
      if (lVar21 != 0) {
        do {
          if (*(long *)(*(long *)(lVar22 + 0x20) + 8) != *(long *)(lVar21 + 8)) goto LAB_0044f06c;
          lVar21 = *(long *)(lVar21 + 0x18);
        } while (lVar21 != 0);
      }
      if (*(long *)(lVar22 + 0x50) == 0) {
        lVar21 = lVar22;
        if (lVar23 == 0) {
          iVar9 = 0;
          iVar4 = *(int *)(lVar7 + 0xc4) + *(int *)(local_168 + 0xc4) + *(int *)(lVar22 + 0xc4);
        }
        else {
LAB_0044f40c:
          if ((1 < *(int *)(lVar23 + 0x68) - 5U) ||
             ((*(int *)(lVar23 + 0x68) == 5 && (lVar22 = FUN_004d4d60(lVar23), lVar22 != 0))))
          goto LAB_0044f06c;
          lVar22 = *(long *)(*(long *)(lVar23 + 0x20) + 0x18);
          if (lVar22 != 0) {
            do {
              if (*(long *)(*(long *)(lVar23 + 0x20) + 8) != *(long *)(lVar22 + 8))
              goto LAB_0044f06c;
              lVar22 = *(long *)(lVar22 + 0x18);
            } while (lVar22 != 0);
          }
          if (*(long *)(lVar23 + 0x50) != 0) goto LAB_0044f06c;
          iVar4 = *(int *)(lVar7 + 0xc4) + *(int *)(local_168 + 0xc4);
          if (lVar21 != 0) {
            iVar4 = iVar4 + *(int *)(lVar21 + 0xc4);
          }
          iVar9 = *(int *)(lVar23 + 0xc4);
        }
LAB_0044f168:
        if (((uint)(iVar4 + iVar9) <= uVar5) &&
           (*(long *)(*(long *)(*(long *)(local_168 + 0x20) + 0x18) + 0x18) == 0)) {
          if (lVar21 == 0) {
            if (lVar23 == 0) {
LAB_0044f248:
              uVar5 = FUN_0050c860(*(undefined8 *)(param_3 + 0xc0));
              plVar16 = *(long **)(local_168 + 0x50);
              if (plVar16 == (long *)0x0) {
                uVar6 = 0;
                bVar2 = true;
              }
              else {
                uVar6 = 0;
                uVar18 = 0;
                do {
                  lVar22 = *(long *)(plVar16[1] + 0x20);
                  lVar12 = *(long *)(*(long *)(lVar22 + 0x40) + 8);
                  uVar19 = *(undefined8 *)(*(long *)(lVar22 + 0x18) + 8);
                  lVar13 = *(long *)(*(long *)(*(long *)(lVar22 + 0x18) + 0x40) + 8);
                  if ((lVar12 == lVar23) || (lVar12 == lVar21)) {
                    iVar4 = FUN_00493b00(*(undefined8 *)(lVar22 + 8),lVar12,uVar5);
                    uVar18 = uVar18 + iVar4;
                    if (lVar13 != lVar23) goto LAB_0044f27c;
LAB_0044f308:
                    iVar4 = FUN_00493b00(uVar19,lVar13,uVar5);
                    uVar6 = uVar6 + iVar4;
                  }
                  else {
                    if (lVar13 == lVar23) goto LAB_0044f308;
LAB_0044f27c:
                    if (lVar13 == lVar21) goto LAB_0044f308;
                  }
                  plVar16 = (long *)*plVar16;
                  bVar2 = uVar18 < uVar15;
                } while ((bVar2 && plVar16 != (long *)0x0) &&
                        (bVar2 = bVar2 && plVar16 != (long *)0x0, uVar6 < uVar15));
              }
              *(ushort *)(*(long *)(param_3 + 0xc0) + 8) =
                   *(ushort *)(*(long *)(param_3 + 0xc0) + 8) &
                   ((ushort)(1 << (((ulong)uVar5 & 0x1c) >> 2)) ^ 0xffff);
              if ((uVar6 < uVar15) && (bVar2)) {
                lVar22 = *(long *)(param_3 + 0xb8);
                puVar24 = *(undefined8 **)(local_168 + 0x50);
                uVar19 = FUN_003d59e0(param_2);
                iVar4 = FUN_003d56e0(auStack_f8,0,uVar19);
                if (iVar4 == 0) {
                  return false;
                }
                while (puVar24 != (undefined8 *)0x0) {
                  puVar20 = (undefined8 *)*puVar24;
                  lVar12 = *(long *)(puVar24[1] + 0x20);
                  if (lVar12 == 0) {
                    lVar17 = 0;
                    lVar13 = 0;
                  }
                  else {
                    lVar8 = *(long *)(*(long *)(lVar12 + 0x40) + 8);
                    if (lVar8 == 0) {
                      return false;
                    }
                    lVar14 = *(long *)(lVar12 + 8);
                    if (lVar14 == 0) {
                      return false;
                    }
                    lVar17 = 0;
                    lVar13 = 0;
                    while( true ) {
                      if (lVar21 == lVar8) {
                        lVar13 = lVar14;
                      }
                      else if (lVar7 == lVar8) {
                        if (lVar21 == 0) {
                          lVar13 = lVar14;
                        }
                      }
                      if (lVar23 == lVar8) {
                        lVar17 = lVar14;
                      }
                      else if (lVar7 == lVar8) {
                        if (lVar23 == 0) {
                          lVar17 = lVar14;
                        }
                      }
                      lVar12 = *(long *)(lVar12 + 0x18);
                      if (lVar12 == 0) break;
                      lVar8 = *(long *)(*(long *)(lVar12 + 0x40) + 8);
                      if (lVar8 == 0) {
                        return false;
                      }
                      lVar14 = *(long *)(lVar12 + 8);
                      if (lVar14 == 0) {
                        return false;
                      }
                    }
                  }
                  uVar19 = FUN_004d4d60(lVar7);
                  lVar12 = FUN_004939a0(param_1,lVar7,uVar19,*(undefined4 *)(puVar24[1] + 0x44));
                  if (lVar12 == 0) {
                    return false;
                  }
                  lVar12 = FUN_004d1800(param_1,local_168,0xb6,*(undefined4 *)(puVar24[1] + 0x44),
                                        lVar13,lVar17,lVar12);
                  if (lVar12 == 0) {
                    return false;
                  }
                  FUN_004d3e00(puVar24[1],lVar12);
                  FUN_004d3fa0(puVar24[1]);
                  puVar24 = puVar20;
                }
                uVar19 = FUN_004d4d60(lVar7);
                iVar4 = FUN_004d4dc0(lVar7,0);
                if (iVar4 == 0) {
                  return false;
                }
                FUN_004d0c00(uVar19);
                lVar12 = *(long *)(local_168 + 0x20);
                while (lVar12 != 0) {
                  lVar13 = *(long *)(lVar12 + 0x18);
                  FUN_004c26c0(lVar12);
                  FUN_004c21c0(lVar12);
                  lVar12 = lVar13;
                }
                lVar12 = *(long *)(lVar7 + 0x20);
                while (lVar12 != 0) {
                  lVar13 = *(long *)(lVar12 + 0x18);
                  FUN_0050c440(lVar12,1,local_168);
                  lVar12 = lVar13;
                }
                FUN_004916e0(auStack_80,param_1,auStack_f8);
                iVar4 = FUN_004d0a80(auStack_f8,lVar7,auStack_c0);
                do {
                  if (iVar4 == 0) {
                    return false;
                  }
                  do {
                    lVar12 = FUN_004d0ba0(auStack_c0);
                    if (lVar12 == 0) {
                      iVar4 = FUN_004d0a80(auStack_f8,local_168,auStack_c0);
                      goto joined_r0x0044f898;
                    }
                  } while ((*(byte *)(lVar12 + 0x40) & 1) == 0);
                  iVar4 = FUN_00491760(auStack_80,lVar12);
                } while( true );
              }
              goto LAB_0044f06c;
            }
          }
          else {
            iVar4 = FUN_0044eac0(param_1,lVar7,lVar21,0,&local_f9);
            if (iVar4 == 0) {
              return false;
            }
            if (local_f9 != '\0') goto LAB_0044f06c;
            if (lVar23 == 0) {
LAB_0044f214:
              FUN_004d0b00(lVar21,auStack_80);
              do {
                lVar22 = FUN_004d0ba0(auStack_80);
                if (lVar22 == 0) goto LAB_0044f248;
              } while (((*(byte *)(lVar22 + 0x40) & 1) == 0) &&
                      (cVar3 = FUN_004cfcc0(), cVar3 == '\0'));
              goto LAB_0044f06c;
            }
          }
          iVar4 = FUN_0044eac0(param_1,lVar7,lVar23,1,&local_f9);
          if (iVar4 == 0) {
            return false;
          }
          if (local_f9 == '\0') {
            FUN_004d0b00(lVar23,auStack_80);
            do {
              lVar22 = FUN_004d0ba0(auStack_80);
              if (lVar22 == 0) {
                if (lVar21 == 0) goto LAB_0044f248;
                goto LAB_0044f214;
              }
            } while (((*(byte *)(lVar22 + 0x40) & 1) == 0) &&
                    (cVar3 = FUN_004cfcc0(), cVar3 == '\0'));
          }
        }
      }
    }
  }
  goto LAB_0044f06c;
joined_r0x0044f898:
  if (iVar4 == 0) {
    return false;
  }
  do {
    lVar12 = FUN_004d0ba0(auStack_c0);
    if (lVar12 == 0) {
      iVar4 = FUN_004d0a80(auStack_f8,lVar7,auStack_c0);
      if (iVar4 == 0) {
        return false;
      }
      goto LAB_0044f8c8;
    }
  } while ((*(byte *)(lVar12 + 0x40) & 1) == 0);
  iVar4 = FUN_00491760(auStack_80,lVar12);
  goto joined_r0x0044f898;
LAB_0044f8c8:
  lVar12 = FUN_004d0ba0(auStack_c0);
joined_r0x0044f8d4:
  if (lVar12 != 0) {
    if (*(int *)(lVar12 + 0x48) != 0x48) {
      if ((*(byte *)(lVar12 + 0x40) & 1) == 0) goto LAB_0044f9c8;
      FUN_004cfa80(lVar12,local_168);
      lVar12 = FUN_004d0ba0(auStack_c0);
      goto joined_r0x0044f8d4;
    }
    lVar13 = FUN_004d0400(param_1,local_168,*(undefined4 *)(lVar12 + 0x44));
    if (lVar13 == 0) {
      return false;
    }
    for (lVar17 = *(long *)(lVar12 + 0x20); lVar17 != 0; lVar17 = *(long *)(lVar17 + 0x18)) {
      if (*(long *)(*(long *)(lVar17 + 0x40) + 8) == 0) {
        return false;
      }
      if (*(long *)(lVar17 + 8) == 0) {
        return false;
      }
      lVar8 = FUN_004d05e0(param_1,local_168,lVar13);
      if (lVar8 == 0) {
        return false;
      }
    }
    FUN_004d3e00(lVar12,lVar13);
    FUN_004d3fa0(lVar12);
    goto LAB_0044f8c8;
  }
  *(undefined8 *)(local_168 + 0x58) = *(undefined8 *)(lVar7 + 0x58);
  *(undefined8 *)(lVar7 + 0x50) = 0;
  if (lVar21 != 0) {
    iVar4 = FUN_004d0a80(*(undefined8 *)(param_1 + 0x58),lVar21,auStack_80);
    if (iVar4 == 0) {
      return false;
    }
    while (lVar12 = FUN_004d0ba0(auStack_80), lVar12 != 0) {
      FUN_004d08c0(lVar12,local_168);
    }
  }
  if (lVar23 != 0) {
    iVar4 = FUN_004d0a80(*(undefined8 *)(param_1 + 0x58),lVar23,auStack_80);
    if (iVar4 == 0) {
      return false;
    }
    while (lVar12 = FUN_004d0ba0(auStack_80), lVar12 != 0) {
      FUN_004d08c0(lVar12,local_168);
    }
  }
  FUN_0020c854(lVar22,lVar21);
  FUN_0020c854(lVar22,lVar23);
  if (lVar7 == *(long *)(lVar22 + 8)) {
    *(long *)(lVar22 + 8) = local_168;
  }
  bVar1 = true;
  FUN_0020c854(lVar22,lVar7);
  FUN_003d5780(auStack_f8);
  goto LAB_0044f06c;
LAB_0044f9c8:
  FUN_004d08c0(lVar12,local_168);
  goto LAB_0044f8c8;
}

