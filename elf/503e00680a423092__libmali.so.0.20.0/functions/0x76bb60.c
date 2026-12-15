// 功能：功能未能确认；根据 *(undefined4 *)(lVar11 + 0x24) 分派处理分支。
// rea decompile_all
// name: FUN_0076bb60
// address: 0x76bb60
// body: available
// range: 0x76bb60-0x76c467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0076bb60(long param_1,long param_2,int *param_3,byte param_4)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  code *pcVar7;
  char cVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  uint *puVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  ulong uVar17;
  long *plVar18;
  long *plVar19;
  int *piVar21;
  int *piVar20;
  int iVar22;
  uint *puVar23;
  undefined8 uVar24;
  long lVar25;
  long lVar26;
  int in_stack_00000000;
  int local_14c;
  undefined4 local_10c;
  long *local_108;
  long *local_100;
  long *local_f8;
  undefined1 *local_f0;
  uint local_e8;
  uint local_e4;
  undefined1 auStack_e0 [32];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 auStack_b0 [32];
  long local_90;
  ulong local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  long local_78;
  ulong local_70;
  int local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  int local_30 [2];
  long local_28;
  int local_1c;
  int local_18 [2];
  long local_10;
  int local_4;
  
  local_f0 = auStack_e0;
  lVar25 = *(long *)(param_2 + 0x50);
  local_c0 = auStack_b0;
  local_e8 = 0;
  local_e4 = 4;
  local_b8 = 0;
  local_b4 = 4;
  local_108 = (long *)0x0;
  local_100 = (long *)0x0;
  local_f8 = (long *)0x0;
  if (param_2 + 0x48 == lVar25) {
    local_14c = 0;
  }
  else {
    local_14c = 0;
    do {
      if (lVar25 == 0) {
        lVar26 = 0;
      }
      else {
        lVar26 = lVar25 + -0x18;
      }
      lVar9 = FUN_00e7d0bc(lVar26);
      if (*(char *)(lVar9 + 0x10) == '\x19') {
        for (lVar9 = *(long *)(lVar26 + 0x30); lVar26 + 0x28 != lVar9; lVar9 = *(long *)(lVar9 + 8))
        {
          if (lVar9 == 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1000,0x76bcd8);
            (*pcVar7)();
          }
          if ((((((*(char *)(lVar9 + -8) == 'O') && (lVar10 = *(long *)(lVar9 + -0x30), lVar10 != 0)
                 ) && (*(char *)(lVar10 + 0x10) == '\0')) &&
               (((*(byte *)(lVar10 + 0x21) >> 5 & 1) != 0 && (lVar3 = lVar9 + -0x18, lVar3 != 0))))
              && ((*(int *)(lVar10 + 0x24) == 0x650 || (*(int *)(lVar10 + 0x24) == 0x652)))) &&
             ((((lVar10 = *(long *)(lVar3 + ((ulong)*(uint *)(lVar9 + -4) & 0xfffffff) * -0x18 +
                                   0x18), *(char *)(lVar10 + 0x10) == 'O' &&
                (lVar11 = *(long *)(lVar10 + -0x18), lVar11 != 0)) &&
               (*(char *)(lVar11 + 0x10) == '\0')) && ((*(byte *)(lVar11 + 0x21) >> 5 & 1) != 0))))
          {
            switch(*(undefined4 *)(lVar11 + 0x24)) {
            case 0x5c6:
            case 0x5c7:
            case 0x5c8:
            case 0x5c9:
            case 0x5d1:
            case 0x5d2:
            case 0x5d3:
            case 0x5da:
            case 0x5db:
              lVar10 = FUN_00769be4(param_1 + 0x29,lVar10,1,&local_10c);
              if (lVar10 != 0) {
                plVar18 = *(long **)(lVar3 + ((ulong)*(uint *)(lVar9 + -4) & 0xfffffff) * -0x18);
                lVar11 = *plVar18;
                if (*(char *)(lVar11 + 8) == '\x10') {
                  iVar22 = (int)*(undefined8 *)(lVar11 + 0x20);
                  if (4 < iVar22) break;
                  local_60 = (undefined1 *)((ulong)local_60._4_4_ << 0x20);
                  local_48 = (ulong)local_48._4_4_ << 0x20;
                  local_30[0] = 0;
                  local_18[0] = 0;
                  if (iVar22 != 4) goto LAB_0076bed0;
                }
                else {
                  local_60 = (undefined1 *)((ulong)local_60._4_4_ << 0x20);
                  iVar22 = 1;
                  local_48 = (ulong)local_48._4_4_ << 0x20;
LAB_0076bed0:
                  local_18[0] = 0;
                  local_30[0] = 0;
                  piVar20 = (int *)((long)&local_60 + (long)iVar22 * 6 * 4);
                  do {
                    piVar21 = piVar20 + 6;
                    *piVar20 = 1;
                    piVar20 = piVar21;
                  } while (piVar21 !=
                           (int *)((long)&local_60 +
                                  ((long)iVar22 + 1 + (ulong)(3 - iVar22)) * 6 * 4));
                }
                cVar8 = FUN_0076b654(param_1,plVar18,&local_60);
                if (cVar8 != '\0') {
                  FUN_007101e8(lVar10);
                  lVar11 = FUN_007101d4(lVar10);
                  uVar6 = local_10c;
                  bVar1 = *(int *)(lVar11 + 0x14) - 0x46U < 2;
                  if (bVar1) {
                    if (param_4 < bVar1) {
                      local_90 = lVar3;
                      if (local_e4 <= local_e8) {
                        FUN_00ffe354(&local_f0,auStack_e0,0,8);
                      }
                      *(long *)(local_f0 + (ulong)local_e8 * 8) = local_90;
                      local_e8 = local_e8 + 1;
                    }
                  }
                  else if (param_4 == 0) {
                    local_90 = 0;
                    local_88 = 0;
                    local_78 = 0;
                    local_70 = 0;
                    FUN_007101e8(lVar10);
                    puVar13 = (uint *)FUN_007101d4(lVar10);
                    if (((*(long *)(puVar13 + 0x2c) == 0) ||
                        (puVar23 = *(uint **)(*(long *)(puVar13 + 0x2c) + 0x18),
                        puVar23 == (uint *)0x0)) || (uVar2 = *puVar23, uVar2 == 0)) {
                      uVar2 = *puVar13;
                      local_90 = *(long *)(puVar13 + 2);
                    }
                    else {
                      local_90 = *(long *)(puVar23 + 2);
                    }
                    local_88 = (ulong)uVar2;
                    local_80 = uVar6;
                    if ((int)local_60 == 0) {
                      if ((int)local_48 == 0) {
                        if (local_30[0] == 0) {
                          if (local_18[0] == 0) {
                            piVar20 = (int *)register0x00000008;
                            iVar22 = in_stack_00000000;
                          }
                          else {
                            piVar20 = local_18;
                            iVar22 = local_18[0];
                          }
                        }
                        else {
                          piVar20 = local_30;
                          iVar22 = local_30[0];
                        }
                      }
                      else {
                        piVar20 = (int *)&local_48;
                        iVar22 = (int)local_48;
                      }
                    }
                    else {
                      piVar20 = (int *)&local_60;
                      iVar22 = (int)local_60;
                    }
                    if (iVar22 == 3) {
                      uVar16 = *(undefined8 *)(piVar20 + 2);
                      FUN_007101e8(uVar16);
                      puVar13 = (uint *)FUN_007101d4(uVar16);
                      local_78 = *(long *)(puVar13 + 2);
                      local_70 = (ulong)*puVar13;
                      local_68 = piVar20[5];
                    }
                    else {
                      local_78 = 0;
                      local_68 = 0;
                      local_70 = 0;
                    }
                    if (local_100 == local_f8) {
                      FUN_0076ba04(&local_108,&local_90);
                    }
                    else {
                      if (local_100 != (long *)0x0) {
                        *local_100 = local_90;
                        local_100[1] = local_88;
                        local_100[2] = CONCAT44(uStack_7c,local_80);
                        local_100[3] = local_78;
                        local_100[4] = local_70;
                        local_100[5] = CONCAT44(uStack_64,local_68);
                      }
                      local_100 = local_100 + 6;
                    }
                    local_14c = local_14c + 1;
                    local_90 = lVar3;
                    if (local_e4 <= local_e8) {
                      FUN_00ffe354(&local_f0,auStack_e0,0,8);
                    }
                    *(long *)(local_f0 + (ulong)local_e8 * 8) = local_90;
                    local_e8 = local_e8 + 1;
                  }
                  else if ((((int)local_60 != 0) && ((int)local_48 != 0)) &&
                          ((local_30[0] != 0 && (local_18[0] != 0)))) {
                    bVar4 = false;
                    bVar1 = false;
                    if (((int)local_48 == 1) ||
                       (((int)local_48 == (int)local_60 &&
                        (((int)local_48 != 3 ||
                         ((local_58 == local_40 && (local_50._4_4_ == local_38._4_4_)))))))) {
                      bVar5 = false;
                      bVar4 = false;
                      bVar1 = true;
                      if (local_30[0] == 0) goto LAB_0076c200;
                      if ((int)local_60 != 0) goto LAB_0076bfe8;
                    }
                    else {
                      if (local_30[0] == 0) {
LAB_0076c200:
                        bVar5 = false;
                        iVar22 = (int)local_60;
                        if (local_18[0] == 0) goto LAB_0076c010;
                      }
                      else {
LAB_0076bfe8:
                        bVar4 = false;
                        if ((local_30[0] == 1) ||
                           ((iVar22 = local_18[0], local_30[0] == (int)local_60 &&
                            ((local_30[0] != 3 ||
                             ((local_58 == local_28 && (local_50._4_4_ == local_1c)))))))) {
                          bVar4 = true;
                          goto LAB_0076c200;
                        }
                      }
                      bVar5 = false;
                      if ((iVar22 != 0) &&
                         ((bVar5 = false, local_18[0] == 1 ||
                          ((local_18[0] == (int)local_60 &&
                           ((local_18[0] != 3 ||
                            ((local_58 == local_10 && (local_50._4_4_ == local_4)))))))))) {
                        bVar5 = true;
                      }
                    }
LAB_0076c010:
                    iVar22 = 1;
                    if (!bVar1) {
                      iVar22 = 2;
                      if (((local_30[0] != 0) && ((int)local_48 != 0)) &&
                         ((local_30[0] == 1 ||
                          ((local_30[0] == (int)local_48 &&
                           ((local_30[0] != 3 ||
                            ((local_40 == local_28 && (local_38._4_4_ == local_1c)))))))))) {
                        bVar4 = true;
                      }
                      if (((local_18[0] != 0) && ((int)local_48 != 0)) &&
                         ((local_18[0] == 1 ||
                          ((local_18[0] == (int)local_48 &&
                           ((local_18[0] != 3 ||
                            ((local_40 == local_10 && (local_38._4_4_ == local_4)))))))))) {
                        bVar5 = true;
                      }
                    }
                    if ((((!bVar4) && (iVar22 = iVar22 + 1, local_18[0] != 0)) && (local_30[0] != 0)
                        ) && ((local_18[0] == 1 ||
                              ((local_18[0] == local_30[0] &&
                               ((local_18[0] != 3 ||
                                ((local_28 == local_10 && (local_1c == local_4)))))))))) {
                      bVar5 = true;
                    }
                    if (!bVar5) {
                      iVar22 = iVar22 + 1;
                    }
                    if ((iVar22 <= *(int *)(param_1 + 0x2c)) && ((int)local_60 != 1)) {
                      local_14c = local_14c + 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
      lVar25 = *(long *)(lVar25 + 8);
    } while (param_2 + 0x48 != lVar25);
  }
  if (param_4 == 0) {
    FUN_00ec4f80(param_2);
    puVar12 = (undefined8 *)FUN_00ed90f4();
    lVar25 = FUN_00efcee8(param_2,"function_metadata",0x11);
    if ((lVar25 == 0) ||
       (lVar25 = *(long *)(*(long *)(lVar25 + (ulong)*(uint *)(lVar25 + 8) * -8) + 0x10),
       lVar25 == 0)) {
      uVar24 = **(undefined8 **)(param_2 + 0x28);
      puVar14 = operator_new(0x18);
      *puVar14 = 0x20;
      puVar14[1] = 1;
      *(undefined2 *)(puVar14 + 2) = 0;
      *(undefined4 *)(puVar14 + 4) = 0;
      *(undefined8 *)(puVar14 + 8) = uVar24;
      *(undefined8 *)(puVar14 + 0x10) = 0;
      puVar15 = (undefined8 *)FUN_00ed90f4(uVar24);
      uVar16 = FUN_0102a4f4(*puVar15,0x80);
      *(undefined8 *)(puVar14 + 0x10) = uVar16;
      FUN_00edb2d0(uVar24,puVar14);
      local_60 = puVar14;
      uVar16 = FUN_00ef5c94(uVar24,&local_60,1,0,1);
      FUN_00efcc8c(param_2,"function_metadata",0x11,uVar16);
      lVar25 = *(long *)(puVar14 + 0x10);
    }
    uVar17 = ((long)local_100 - (long)local_108 >> 4) * -0x5555555555555555;
    *(int *)(lVar25 + 0xc) = (int)uVar17;
    puVar12 = (undefined8 *)FUN_0102a4f4(*puVar12,(uVar17 & 0xffffffff) * 0x30);
    *(undefined8 **)(lVar25 + 0x18) = puVar12;
    plVar18 = local_100;
    plVar19 = local_108;
    if (local_108 != local_100) {
      do {
        plVar18 = plVar19 + 6;
        local_40 = plVar19[3];
        local_58 = *plVar19;
        local_60 = (undefined1 *)(plVar19[1] & 0xffffffff);
        local_50 = (ulong)*(uint *)(plVar19 + 2);
        local_48 = plVar19[4] & 0xffffffff;
        local_38 = (ulong)*(uint *)(plVar19 + 5);
        *puVar12 = local_60;
        puVar12[1] = local_58;
        puVar12[2] = local_50;
        puVar12[3] = local_48;
        puVar12[4] = local_40;
        puVar12[5] = local_38;
        plVar19 = plVar18;
        puVar12 = puVar12 + 6;
      } while (local_100 != plVar18);
      plVar18 = local_108;
    }
  }
  else {
    *param_3 = local_14c;
    plVar18 = local_108;
  }
  if (plVar18 != (long *)0x0) {
    operator_delete(plVar18);
  }
  if (local_c0 != auStack_b0) {
    free(local_c0);
  }
  if (local_f0 != auStack_e0) {
    free(local_f0);
  }
  return;
}

