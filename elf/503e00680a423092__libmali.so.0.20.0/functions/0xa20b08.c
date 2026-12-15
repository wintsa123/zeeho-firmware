// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00a20b08
// address: 0xa20b08
// body: available
// range: 0xa20b08-0xa2343b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a21250) */
/* WARNING: Removing unreachable block (ram,0x00a20bc8) */
/* WARNING: Removing unreachable block (ram,0x00a2123c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a20b08(undefined8 param_1,long param_2)

{
  undefined1 **ppuVar1;
  int iVar2;
  _Rb_tree_node *p_Var3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  _Rb_tree_node *p_Var11;
  uint *puVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  _Rb_tree_node *p_Var16;
  ulong uVar17;
  uint *puVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  int *piVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  uint *puVar26;
  int *piVar27;
  int *piVar28;
  uint *puVar29;
  uint *puVar30;
  long lVar31;
  long local_200;
  undefined4 local_1b8;
  int local_1b4;
  undefined8 local_1b0;
  uint local_1a8 [8];
  uint local_188;
  int local_184;
  undefined8 local_180;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  undefined1 *local_160;
  uint local_158;
  uint local_154;
  undefined1 auStack_150 [32];
  uint local_130;
  int local_12c;
  undefined8 local_128;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  undefined1 *local_108;
  uint local_100;
  uint local_fc;
  undefined1 auStack_f8 [32];
  uint local_d8;
  int local_d4;
  undefined8 local_d0;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  undefined1 *local_b0;
  uint local_a8;
  uint local_a4;
  undefined1 auStack_a0 [32];
  int *local_80;
  uint local_78;
  undefined4 local_74;
  int local_70 [16];
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  lVar31 = *(long *)(param_2 + 0x38);
  pcVar10 = *(code **)(**(long **)(param_2 + 0x10) + 0x30);
  if (pcVar10 == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(1000,0xa20b50);
    (*pcVar10)();
  }
  lVar7 = (*pcVar10)(*(long **)(param_2 + 0x10));
  local_28[0] = 0;
  local_18 = local_28;
  local_10 = local_28;
  local_20 = (_Rb_tree_node *)0x0;
  bVar4 = *(int *)(lVar7 + 8) == 1;
  local_8 = 0;
  local_1b0 = 0;
  local_1b8 = 0;
  local_80 = local_70;
  local_78 = 0;
  local_74 = 0x10;
  if (-1 < *(int *)(lVar31 + 0x44)) {
    local_184 = 0;
    local_188 = (uint)((byte)local_188 | 1);
    local_188 = local_188 & 1;
    for (ppuVar1 = (undefined1 **)&local_180; &local_160 != ppuVar1;
        ppuVar1 = (undefined1 **)((long)ppuVar1 + 4)) {
      if (ppuVar1 != (undefined1 **)0x0) {
        *(undefined4 *)ppuVar1 = 0x7fffffff;
      }
    }
    local_160 = auStack_150;
    local_130 = (uint)((byte)local_130 | 1);
    local_158 = 0;
    local_154 = 8;
    local_130 = local_130 & 1;
    local_12c = 0;
    for (ppuVar1 = (undefined1 **)&local_128; &local_108 != ppuVar1;
        ppuVar1 = (undefined1 **)((long)ppuVar1 + 4)) {
      if (ppuVar1 != (undefined1 **)0x0) {
        *(undefined4 *)ppuVar1 = 0x7fffffff;
      }
    }
    local_108 = auStack_f8;
    local_d8 = (uint)((byte)local_d8 | 1);
    local_100 = 0;
    local_fc = 8;
    local_d8 = local_d8 & 1;
    local_d4 = 0;
    for (ppuVar1 = (undefined1 **)&local_d0; &local_b0 != ppuVar1;
        ppuVar1 = (undefined1 **)((long)ppuVar1 + 4)) {
      if (ppuVar1 != (undefined1 **)0x0) {
        *(undefined4 *)ppuVar1 = 0x7fffffff;
      }
    }
    local_b0 = auStack_a0;
    local_a8 = 0;
    local_a4 = 8;
    FUN_00a1f140(param_1,lVar31,*(undefined4 *)(lVar31 + 0x44),&local_1b0,bVar4,&local_1b8);
    lVar7 = *(long *)(lVar31 + 8);
    iVar9 = *(int *)(lVar31 + 0x20);
    iVar20 = (int)(*(long *)(lVar31 + 0x10) - lVar7 >> 3) * -0x33333333;
    iVar2 = iVar20 - iVar9;
    if (iVar20 != iVar9) {
      uVar21 = 0;
      iVar20 = 0;
      do {
        uVar14 = local_c8;
        piVar22 = local_d0;
        uVar5 = local_120;
        piVar19 = local_128;
        uVar6 = local_178;
        piVar8 = local_180;
        lVar7 = lVar7 + (ulong)(uint)(iVar9 + iVar20) * 0x28;
        if ((*(long *)(lVar7 + 8) != -1) && (*(int *)(lVar31 + 0x44) != iVar20)) {
          switch(*(undefined1 *)(lVar7 + 0x24)) {
          case 0:
            break;
          case 1:
            if ((local_188 & 1) == 0) {
              uVar13 = 0;
              if (local_178 != 0) {
                uVar5 = local_178 - 1;
                piVar19 = local_180;
                goto LAB_00a210c4;
              }
LAB_00a21364:
              local_188 = (uint)((byte)local_188 | 1);
              uVar17 = uVar13;
              local_1b4 = iVar20;
LAB_00a2137c:
              local_184 = 0;
              local_188 = local_188 & 1;
              if (local_188 == 0) {
                lVar7 = uVar13 << 2;
                piVar19 = local_180;
              }
              else {
                lVar7 = 0x20;
                piVar19 = (int *)&local_180;
              }
              piVar22 = (int *)((long)piVar19 + lVar7);
              for (; piVar24 = piVar8, piVar22 != piVar19; piVar19 = piVar19 + 1) {
                if (piVar19 != (int *)0x0) {
                  *piVar19 = 0x7fffffff;
                }
              }
              for (; piVar24 != piVar8 + uVar17; piVar24 = piVar24 + 1) {
                iVar9 = *piVar24;
                if (iVar9 + 0x7fffffffU < 0xfffffffe) {
                  if ((local_188 & 1) == 0) {
                    if (local_178 == 0) goto LAB_00a214dc;
                    uVar6 = local_178 - 1;
                    piVar19 = local_180;
                  }
                  else {
                    uVar6 = 7;
                    piVar19 = (int *)&local_180;
                  }
                  uVar5 = uVar6 & iVar9 * 0x25;
                  piVar22 = piVar19 + uVar5;
                  iVar23 = piVar19[uVar5];
                  piVar28 = piVar22;
                  if ((iVar9 != iVar23) && (iVar23 != 0x7fffffff)) {
                    iVar25 = 1;
                    piVar27 = (int *)0x0;
                    do {
                      if ((piVar27 == (int *)0x0) && (iVar23 == -0x80000000)) {
                        piVar27 = piVar22;
                      }
                      uVar5 = uVar5 + iVar25;
                      iVar25 = iVar25 + 1;
                      uVar5 = uVar5 & uVar6;
                      piVar22 = piVar19 + uVar5;
                      iVar23 = piVar19[uVar5];
                      piVar28 = piVar22;
                      if (iVar9 == iVar23) goto LAB_00a213f8;
                    } while (iVar23 != 0x7fffffff);
                    piVar28 = piVar27;
                    if (piVar27 == (int *)0x0) {
                      piVar28 = piVar22;
                    }
                  }
LAB_00a213f8:
                  *piVar28 = iVar9;
                  local_188 = local_188 & 1 | ((local_188 >> 1) + 1) * 2;
                }
              }
              operator_delete(piVar8);
              uVar6 = local_188 & 1;
LAB_00a216dc:
              if (uVar6 == 0) {
                if (local_178 == 0) {
                  iVar9 = (local_188 >> 1) + 1;
LAB_00a216f8:
                  local_188 = local_188 & 1 | iVar9 << 1;
                    /* WARNING: Does not return */
                  pcVar10 = (code *)SoftwareBreakpoint(1000,0xa21710);
                  (*pcVar10)();
                }
                uVar6 = local_178 - 1;
                piVar8 = local_180;
              }
              else {
                uVar6 = 7;
                piVar8 = (int *)&local_180;
              }
              uVar5 = uVar21 & uVar6;
              piVar19 = piVar8 + uVar5;
              iVar9 = piVar8[uVar5];
              if ((iVar20 != iVar9) && (iVar9 != 0x7fffffff)) {
                iVar23 = 1;
                piVar22 = (int *)0x0;
                do {
                  if ((piVar22 == (int *)0x0) && (iVar9 == -0x80000000)) {
                    piVar22 = piVar19;
                  }
                  uVar5 = uVar5 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar5 = uVar5 & uVar6;
                  piVar19 = piVar8 + uVar5;
                  iVar9 = piVar8[uVar5];
                  if (iVar20 == iVar9) goto LAB_00a217a0;
                } while (iVar9 != 0x7fffffff);
                if (piVar22 != (int *)0x0) {
                  iVar9 = (local_188 >> 1) + 1;
                  goto LAB_00a21118;
                }
              }
LAB_00a217a0:
              piVar22 = piVar19;
              iVar9 = (local_188 >> 1) + 1;
            }
            else {
              uVar5 = 7;
              piVar19 = (int *)&local_180;
LAB_00a210c4:
              uVar14 = uVar21 & uVar5;
              piVar22 = piVar19 + uVar14;
              iVar9 = piVar19[uVar14];
              local_1b4 = iVar20;
              if (iVar20 == iVar9) break;
              if (iVar9 != 0x7fffffff) {
                iVar23 = 1;
                piVar28 = (int *)0x0;
                piVar24 = piVar22;
                do {
                  if ((piVar28 == (int *)0x0) && (iVar9 == -0x80000000)) {
                    piVar28 = piVar24;
                  }
                  uVar14 = uVar14 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar14 = uVar14 & uVar5;
                  piVar24 = piVar19 + uVar14;
                  iVar9 = piVar19[uVar14];
                  if (iVar20 == iVar9) goto switchD_00a210a8_caseD_0;
                } while (iVar9 != 0x7fffffff);
                piVar22 = piVar28;
                if (piVar28 == (int *)0x0) {
                  piVar22 = piVar24;
                }
              }
              iVar9 = (local_188 >> 1) + 1;
              if ((local_188 & 1) == 0) {
                uVar13 = (ulong)local_178;
                if (local_178 * 3 <= (uint)(iVar9 * 4)) {
                  if (local_178 * 2 < 8) goto LAB_00a21364;
                  uVar5 = local_178 * 2 - 1;
                  uVar5 = uVar5 | uVar5 >> 1;
                  uVar5 = uVar5 | uVar5 >> 2;
                  uVar5 = uVar5 | uVar5 >> 4;
                  uVar5 = uVar5 | uVar5 >> 8;
                  uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
                  if (uVar5 < 0x40) {
                    uVar5 = 0x40;
                  }
                  local_180 = operator_new((ulong)uVar5 << 2);
                  uVar13 = (ulong)uVar5;
                  local_178 = uVar5;
                  uVar17 = (ulong)uVar6;
                  goto LAB_00a2137c;
                }
                if ((local_178 - local_184) - iVar9 <= local_178 >> 3) {
                  if (local_178 < 8) {
                    local_188 = (uint)((byte)local_188 | 1);
                  }
                  else {
                    uVar5 = local_178 - 1 | local_178 - 1 >> 1;
                    uVar5 = uVar5 | uVar5 >> 2;
                    uVar5 = uVar5 | uVar5 >> 4;
                    uVar5 = uVar5 | uVar5 >> 8;
                    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
                    if (uVar5 < 0x40) {
                      uVar5 = 0x40;
                    }
                    local_180 = operator_new((ulong)uVar5 << 2);
                    local_178 = uVar5;
                  }
                  local_184 = 0;
                  local_188 = local_188 & 1;
                  if (local_188 == 0) {
                    lVar7 = (ulong)local_178 << 2;
                    piVar19 = local_180;
                  }
                  else {
                    lVar7 = 0x20;
                    piVar19 = (int *)&local_180;
                  }
                  piVar22 = (int *)((long)piVar19 + lVar7);
                  for (; piVar24 = piVar8, piVar22 != piVar19; piVar19 = piVar19 + 1) {
                    if (piVar19 != (int *)0x0) {
                      *piVar19 = 0x7fffffff;
                    }
                  }
                  for (; piVar24 != piVar8 + uVar6; piVar24 = piVar24 + 1) {
                    iVar9 = *piVar24;
                    if (iVar9 + 0x7fffffffU < 0xfffffffe) {
                      if ((local_188 & 1) == 0) {
                        if (local_178 == 0) goto LAB_00a214dc;
                        uVar5 = local_178 - 1;
                        piVar19 = local_180;
                      }
                      else {
                        uVar5 = 7;
                        piVar19 = (int *)&local_180;
                      }
                      uVar14 = uVar5 & iVar9 * 0x25;
                      piVar22 = piVar19 + uVar14;
                      iVar23 = piVar19[uVar14];
                      piVar28 = piVar22;
                      if ((iVar9 != iVar23) && (iVar23 != 0x7fffffff)) {
                        iVar25 = 1;
                        piVar27 = (int *)0x0;
                        do {
                          if ((piVar27 == (int *)0x0) && (iVar23 == -0x80000000)) {
                            piVar27 = piVar22;
                          }
                          uVar14 = uVar14 + iVar25;
                          iVar25 = iVar25 + 1;
                          uVar14 = uVar14 & uVar5;
                          piVar22 = piVar19 + uVar14;
                          iVar23 = piVar19[uVar14];
                          piVar28 = piVar22;
                          if (iVar9 == iVar23) goto LAB_00a22880;
                        } while (iVar23 != 0x7fffffff);
                        piVar28 = piVar27;
                        if (piVar27 == (int *)0x0) {
                          piVar28 = piVar22;
                        }
                      }
LAB_00a22880:
                      *piVar28 = iVar9;
                      local_188 = local_188 & 1 | ((local_188 >> 1) + 1) * 2;
                    }
                  }
                  operator_delete(piVar8);
                  uVar6 = local_188 & 1;
                  iVar9 = (local_188 >> 1) + 1;
                  goto LAB_00a22548;
                }
              }
              else {
                if (0x17 < (uint)(iVar9 * 4)) {
                  if ((uint)local_180 + 0x7fffffff < 0xfffffffe) {
                    local_1a8[0] = (uint)local_180;
                    puVar12 = local_1a8 + 1;
                  }
                  else {
                    puVar12 = local_1a8;
                  }
                  if (local_180._4_4_ + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_180._4_4_;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_178 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_178;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_174 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_174;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_170 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_170;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_16c + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_16c;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_168 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_168;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_164 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_164;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  local_200 = 0x100;
                  local_188 = local_188 & 0xfffffffe;
                  piVar8 = operator_new(0x100);
                  uVar6 = local_188 & 1;
                  local_178 = 0x40;
                  local_180 = piVar8;
                  local_184 = 0;
                  local_188 = uVar6;
                  if (uVar6 != 0) {
                    local_200 = 0x20;
                    piVar8 = (int *)&local_180;
                  }
                  piVar19 = (int *)((long)piVar8 + local_200);
                  for (; piVar19 != piVar8; piVar8 = piVar8 + 1) {
                    if (piVar8 != (int *)0x0) {
                      *piVar8 = 0x7fffffff;
                    }
                  }
                  if (puVar12 != local_1a8) {
                    puVar18 = local_1a8;
                    do {
                      uVar5 = *puVar18;
                      if (uVar5 + 0x7fffffff < 0xfffffffe) {
                        if (uVar6 == 0) {
                          if (local_178 == 0) goto LAB_00a214dc;
                          uVar6 = local_178 - 1;
                          piVar8 = local_180;
                        }
                        else {
                          uVar6 = 7;
                          piVar8 = (int *)&local_180;
                        }
                        uVar14 = uVar6 & uVar5 * 0x25;
                        puVar26 = (uint *)(piVar8 + uVar14);
                        uVar15 = piVar8[uVar14];
                        if ((uVar5 != uVar15) && (uVar15 != 0x7fffffff)) {
                          iVar9 = 1;
                          puVar29 = (uint *)0x0;
                          do {
                            if ((puVar29 == (uint *)0x0) && (uVar15 == 0x80000000)) {
                              puVar29 = puVar26;
                            }
                            uVar14 = uVar14 + iVar9;
                            iVar9 = iVar9 + 1;
                            uVar14 = uVar14 & uVar6;
                            puVar26 = (uint *)(piVar8 + uVar14);
                            uVar15 = piVar8[uVar14];
                            if (uVar5 == uVar15) goto LAB_00a22444;
                          } while (uVar15 != 0x7fffffff);
                          if (puVar29 != (uint *)0x0) {
                            puVar26 = puVar29;
                          }
                        }
LAB_00a22444:
                        *puVar26 = uVar5;
                        uVar6 = local_188 & 1;
                        local_188 = uVar6 | ((local_188 >> 1) + 1) * 2;
                      }
                      puVar18 = puVar18 + 1;
                    } while (puVar12 != puVar18);
                  }
                  goto LAB_00a216dc;
                }
                if ((uint)((8 - local_184) - iVar9) < 2) {
                  if ((uint)local_180 + 0x7fffffff < 0xfffffffe) {
                    local_1a8[0] = (uint)local_180;
                    puVar12 = local_1a8 + 1;
                  }
                  else {
                    puVar12 = local_1a8;
                  }
                  if (local_180._4_4_ + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_180._4_4_;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_178 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_178;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_174 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_174;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_170 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_170;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_16c + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_16c;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_168 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_168;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_164 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_164;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  local_188 = local_188 & 0xfffffffe;
                  piVar8 = operator_new(0x100);
                  local_180 = piVar8;
                  lVar7 = 0x100;
                  uVar6 = local_188 & 1;
                  local_178 = 0x40;
                  local_188 = uVar6;
                  local_184 = 0;
                  if (uVar6 != 0) {
                    lVar7 = 0x20;
                    piVar8 = (int *)&local_180;
                  }
                  piVar19 = (int *)((long)piVar8 + lVar7);
                  for (; piVar19 != piVar8; piVar8 = piVar8 + 1) {
                    if (piVar8 != (int *)0x0) {
                      *piVar8 = 0x7fffffff;
                    }
                  }
                  puVar18 = local_1a8;
                  if (puVar12 == local_1a8) {
                    iVar9 = 1;
                  }
                  else {
                    do {
                      uVar5 = *puVar18;
                      if (uVar5 + 0x7fffffff < 0xfffffffe) {
                        if (uVar6 == 0) {
                          if (local_178 == 0) {
LAB_00a214dc:
                            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                            pcVar10 = (code *)SoftwareBreakpoint(1000,0xa214e8);
                            (*pcVar10)();
                          }
                          uVar6 = local_178 - 1;
                          piVar8 = local_180;
                        }
                        else {
                          uVar6 = 7;
                          piVar8 = (int *)&local_180;
                        }
                        uVar14 = uVar6 & uVar5 * 0x25;
                        puVar26 = (uint *)(piVar8 + uVar14);
                        uVar15 = piVar8[uVar14];
                        puVar29 = puVar26;
                        if ((uVar5 != uVar15) && (uVar15 != 0x7fffffff)) {
                          iVar9 = 1;
                          puVar30 = (uint *)0x0;
                          do {
                            if ((puVar30 == (uint *)0x0) && (uVar15 == 0x80000000)) {
                              puVar30 = puVar26;
                            }
                            uVar14 = uVar14 + iVar9;
                            iVar9 = iVar9 + 1;
                            uVar14 = uVar14 & uVar6;
                            puVar26 = (uint *)(piVar8 + uVar14);
                            uVar15 = piVar8[uVar14];
                            puVar29 = puVar26;
                            if (uVar5 == uVar15) goto LAB_00a219d0;
                          } while (uVar15 != 0x7fffffff);
                          puVar29 = puVar30;
                          if (puVar30 == (uint *)0x0) {
                            puVar29 = puVar26;
                          }
                        }
LAB_00a219d0:
                        *puVar29 = uVar5;
                        uVar6 = local_188 & 1;
                        local_188 = uVar6 | ((local_188 >> 1) + 1) * 2;
                      }
                      puVar18 = puVar18 + 1;
                    } while (puVar12 != puVar18);
                    iVar9 = (local_188 >> 1) + 1;
                  }
LAB_00a22548:
                  if (uVar6 == 0) {
                    if (local_178 == 0) goto LAB_00a216f8;
                    uVar6 = local_178 - 1;
                    piVar8 = local_180;
                  }
                  else {
                    uVar6 = 7;
                    piVar8 = (int *)&local_180;
                  }
                  uVar5 = uVar21 & uVar6;
                  piVar22 = piVar8 + uVar5;
                  iVar23 = piVar8[uVar5];
                  if ((iVar20 != iVar23) && (iVar23 != 0x7fffffff)) {
                    iVar25 = 1;
                    piVar19 = (int *)0x0;
                    do {
                      if ((piVar19 == (int *)0x0) && (iVar23 == -0x80000000)) {
                        piVar19 = piVar22;
                      }
                      uVar5 = uVar5 + iVar25;
                      iVar25 = iVar25 + 1;
                      uVar5 = uVar5 & uVar6;
                      piVar22 = piVar8 + uVar5;
                      iVar23 = piVar8[uVar5];
                      if (iVar20 == iVar23) goto LAB_00a21118;
                    } while (iVar23 != 0x7fffffff);
                    if (piVar19 != (int *)0x0) {
                      piVar22 = piVar19;
                    }
                  }
                }
              }
            }
LAB_00a21118:
            local_188 = local_188 & 1 | iVar9 << 1;
            if (*piVar22 != 0x7fffffff) {
              local_184 = local_184 + -1;
            }
            *piVar22 = iVar20;
            if (local_154 <= local_158) {
              FUN_00ffe354(&local_160,auStack_150,0,4);
            }
            *(int *)(local_160 + (ulong)local_158 * 4) = local_1b4;
            local_158 = local_158 + 1;
            break;
          case 2:
            if ((local_130 & 1) == 0) {
              uVar13 = 0;
              if (local_120 != 0) {
                uVar6 = local_120 - 1;
                piVar8 = local_128;
                goto LAB_00a20f28;
              }
LAB_00a21450:
              local_130 = (uint)((byte)local_130 | 1);
              uVar17 = uVar13;
              local_1b4 = iVar20;
LAB_00a21468:
              local_12c = 0;
              local_130 = local_130 & 1;
              if (local_130 == 0) {
                lVar7 = uVar13 << 2;
                piVar8 = local_128;
              }
              else {
                lVar7 = 0x20;
                piVar8 = (int *)&local_128;
              }
              piVar22 = (int *)((long)piVar8 + lVar7);
              for (; piVar22 != piVar8; piVar8 = piVar8 + 1) {
                if (piVar8 != (int *)0x0) {
                  *piVar8 = 0x7fffffff;
                }
              }
              for (piVar8 = piVar19; piVar8 != piVar19 + uVar17; piVar8 = piVar8 + 1) {
                iVar9 = *piVar8;
                if (iVar9 + 0x7fffffffU < 0xfffffffe) {
                  if ((local_130 & 1) == 0) {
                    if (local_120 == 0) goto LAB_00a214dc;
                    uVar6 = local_120 - 1;
                    piVar22 = local_128;
                  }
                  else {
                    uVar6 = 7;
                    piVar22 = (int *)&local_128;
                  }
                  uVar5 = uVar6 & iVar9 * 0x25;
                  piVar24 = piVar22 + uVar5;
                  iVar23 = piVar22[uVar5];
                  if ((iVar9 != iVar23) && (iVar23 != 0x7fffffff)) {
                    iVar25 = 1;
                    piVar28 = (int *)0x0;
                    do {
                      if ((piVar28 == (int *)0x0) && (iVar23 == -0x80000000)) {
                        piVar28 = piVar24;
                      }
                      uVar5 = uVar5 + iVar25;
                      iVar25 = iVar25 + 1;
                      uVar5 = uVar5 & uVar6;
                      piVar24 = piVar22 + uVar5;
                      iVar23 = piVar22[uVar5];
                      if (iVar9 == iVar23) goto LAB_00a21508;
                    } while (iVar23 != 0x7fffffff);
                    if (piVar28 != (int *)0x0) {
                      piVar24 = piVar28;
                    }
                  }
LAB_00a21508:
                  *piVar24 = iVar9;
                  local_130 = local_130 & 1 | ((local_130 >> 1) + 1) * 2;
                }
              }
              operator_delete(piVar19);
              uVar6 = local_130 & 1;
LAB_00a2156c:
              if (uVar6 == 0) {
                if (local_120 == 0) {
                  iVar9 = (local_130 >> 1) + 1;
LAB_00a21588:
                  local_130 = local_130 & 1 | iVar9 << 1;
                    /* WARNING: Does not return */
                  pcVar10 = (code *)SoftwareBreakpoint(1000,0xa215a0);
                  (*pcVar10)();
                }
                uVar6 = local_120 - 1;
                piVar8 = local_128;
              }
              else {
                uVar6 = 7;
                piVar8 = (int *)&local_128;
              }
              uVar5 = uVar21 & uVar6;
              piVar19 = piVar8 + uVar5;
              iVar9 = piVar8[uVar5];
              if ((iVar20 != iVar9) && (iVar9 != 0x7fffffff)) {
                iVar23 = 1;
                piVar22 = (int *)0x0;
                do {
                  if ((piVar22 == (int *)0x0) && (iVar9 == -0x80000000)) {
                    piVar22 = piVar19;
                  }
                  uVar5 = uVar5 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar5 = uVar5 & uVar6;
                  piVar19 = piVar8 + uVar5;
                  iVar9 = piVar8[uVar5];
                  if (iVar20 == iVar9) goto LAB_00a217f8;
                } while (iVar9 != 0x7fffffff);
                if (piVar22 != (int *)0x0) {
                  iVar9 = (local_130 >> 1) + 1;
                  goto LAB_00a20f7c;
                }
              }
LAB_00a217f8:
              piVar22 = piVar19;
              iVar9 = (local_130 >> 1) + 1;
            }
            else {
              uVar6 = 7;
              piVar8 = (int *)&local_128;
LAB_00a20f28:
              uVar14 = uVar21 & uVar6;
              piVar22 = piVar8 + uVar14;
              iVar9 = piVar8[uVar14];
              local_1b4 = iVar20;
              if (iVar20 == iVar9) break;
              if (iVar9 != 0x7fffffff) {
                iVar23 = 1;
                piVar24 = (int *)0x0;
                do {
                  if ((piVar24 == (int *)0x0) && (iVar9 == -0x80000000)) {
                    piVar24 = piVar22;
                  }
                  uVar14 = uVar14 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar14 = uVar14 & uVar6;
                  piVar22 = piVar8 + uVar14;
                  iVar9 = piVar8[uVar14];
                  if (iVar20 == iVar9) goto switchD_00a210a8_caseD_0;
                } while (iVar9 != 0x7fffffff);
                if (piVar24 != (int *)0x0) {
                  piVar22 = piVar24;
                }
              }
              iVar9 = (local_130 >> 1) + 1;
              if ((local_130 & 1) == 0) {
                uVar13 = (ulong)local_120;
                if (local_120 * 3 <= (uint)(iVar9 * 4)) {
                  if (local_120 * 2 < 8) goto LAB_00a21450;
                  uVar6 = local_120 * 2 - 1;
                  uVar6 = uVar6 | uVar6 >> 1;
                  uVar6 = uVar6 | uVar6 >> 2;
                  uVar6 = uVar6 | uVar6 >> 4;
                  uVar6 = uVar6 | uVar6 >> 8;
                  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
                  if (uVar6 < 0x40) {
                    uVar6 = 0x40;
                  }
                  local_128 = operator_new((ulong)uVar6 << 2);
                  uVar13 = (ulong)uVar6;
                  local_120 = uVar6;
                  uVar17 = (ulong)uVar5;
                  goto LAB_00a21468;
                }
                if ((local_120 - local_12c) - iVar9 <= local_120 >> 3) {
                  if (local_120 < 8) {
                    local_130 = (uint)((byte)local_130 | 1);
                  }
                  else {
                    uVar6 = local_120 - 1 | local_120 - 1 >> 1;
                    uVar6 = uVar6 | uVar6 >> 2;
                    uVar6 = uVar6 | uVar6 >> 4;
                    uVar6 = uVar6 | uVar6 >> 8;
                    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
                    if (uVar6 < 0x40) {
                      uVar6 = 0x40;
                    }
                    local_128 = operator_new((ulong)uVar6 << 2);
                    local_120 = uVar6;
                  }
                  local_12c = 0;
                  local_130 = local_130 & 1;
                  if (local_130 == 0) {
                    lVar7 = (ulong)local_120 << 2;
                    piVar8 = local_128;
                  }
                  else {
                    lVar7 = 0x20;
                    piVar8 = (int *)&local_128;
                  }
                  piVar22 = (int *)((long)piVar8 + lVar7);
                  for (; piVar24 = piVar19, piVar22 != piVar8; piVar8 = piVar8 + 1) {
                    if (piVar8 != (int *)0x0) {
                      *piVar8 = 0x7fffffff;
                    }
                  }
                  for (; piVar24 != piVar19 + uVar5; piVar24 = piVar24 + 1) {
                    iVar9 = *piVar24;
                    if (iVar9 + 0x7fffffffU < 0xfffffffe) {
                      if ((local_130 & 1) == 0) {
                        if (local_120 == 0) goto LAB_00a214dc;
                        uVar6 = local_120 - 1;
                        piVar8 = local_128;
                      }
                      else {
                        uVar6 = 7;
                        piVar8 = (int *)&local_128;
                      }
                      uVar14 = uVar6 & iVar9 * 0x25;
                      piVar22 = piVar8 + uVar14;
                      iVar23 = piVar8[uVar14];
                      if ((iVar9 != iVar23) && (iVar23 != 0x7fffffff)) {
                        iVar25 = 1;
                        piVar28 = (int *)0x0;
                        do {
                          if ((piVar28 == (int *)0x0) && (iVar23 == -0x80000000)) {
                            piVar28 = piVar22;
                          }
                          uVar14 = uVar14 + iVar25;
                          iVar25 = iVar25 + 1;
                          uVar14 = uVar14 & uVar6;
                          piVar22 = piVar8 + uVar14;
                          iVar23 = piVar8[uVar14];
                          if (iVar9 == iVar23) goto LAB_00a22c14;
                        } while (iVar23 != 0x7fffffff);
                        if (piVar28 != (int *)0x0) {
                          piVar22 = piVar28;
                        }
                      }
LAB_00a22c14:
                      *piVar22 = iVar9;
                      local_130 = local_130 & 1 | ((local_130 >> 1) + 1) * 2;
                    }
                  }
                  operator_delete(piVar19);
                  uVar6 = local_130 & 1;
                  iVar9 = (local_130 >> 1) + 1;
                  goto LAB_00a224ac;
                }
              }
              else {
                if (0x17 < (uint)(iVar9 * 4)) {
                  if ((uint)local_128 + 0x7fffffff < 0xfffffffe) {
                    local_1a8[0] = (uint)local_128;
                    puVar12 = local_1a8 + 1;
                  }
                  else {
                    puVar12 = local_1a8;
                  }
                  if (local_128._4_4_ + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_128._4_4_;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_120 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_120;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_11c + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_11c;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_118 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_118;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_114 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_114;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_110 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_110;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_10c + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_10c;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  local_200 = 0x100;
                  local_130 = local_130 & 0xfffffffe;
                  piVar8 = operator_new(0x100);
                  uVar6 = local_130 & 1;
                  local_120 = 0x40;
                  local_128 = piVar8;
                  local_12c = 0;
                  local_130 = uVar6;
                  if (uVar6 != 0) {
                    local_200 = 0x20;
                    piVar8 = (int *)&local_128;
                  }
                  piVar19 = (int *)((long)piVar8 + local_200);
                  for (; piVar19 != piVar8; piVar8 = piVar8 + 1) {
                    if (piVar8 != (int *)0x0) {
                      *piVar8 = 0x7fffffff;
                    }
                  }
                  if (puVar12 != local_1a8) {
                    puVar18 = local_1a8;
                    do {
                      uVar5 = *puVar18;
                      if (uVar5 + 0x7fffffff < 0xfffffffe) {
                        if (uVar6 == 0) {
                          if (local_120 == 0) goto LAB_00a214dc;
                          uVar6 = local_120 - 1;
                          piVar8 = local_128;
                        }
                        else {
                          uVar6 = 7;
                          piVar8 = (int *)&local_128;
                        }
                        uVar14 = uVar6 & uVar5 * 0x25;
                        puVar26 = (uint *)(piVar8 + uVar14);
                        uVar15 = piVar8[uVar14];
                        if ((uVar5 != uVar15) && (uVar15 != 0x7fffffff)) {
                          iVar9 = 1;
                          puVar29 = (uint *)0x0;
                          do {
                            if ((puVar29 == (uint *)0x0) && (uVar15 == 0x80000000)) {
                              puVar29 = puVar26;
                            }
                            uVar14 = uVar14 + iVar9;
                            iVar9 = iVar9 + 1;
                            uVar14 = uVar14 & uVar6;
                            puVar26 = (uint *)(piVar8 + uVar14);
                            uVar15 = piVar8[uVar14];
                            if (uVar5 == uVar15) goto LAB_00a22228;
                          } while (uVar15 != 0x7fffffff);
                          if (puVar29 != (uint *)0x0) {
                            puVar26 = puVar29;
                          }
                        }
LAB_00a22228:
                        *puVar26 = uVar5;
                        uVar6 = local_130 & 1;
                        local_130 = uVar6 | ((local_130 >> 1) + 1) * 2;
                      }
                      puVar18 = puVar18 + 1;
                    } while (puVar18 != puVar12);
                  }
                  goto LAB_00a2156c;
                }
                if ((uint)((8 - local_12c) - iVar9) < 2) {
                  if ((uint)local_128 + 0x7fffffff < 0xfffffffe) {
                    local_1a8[0] = (uint)local_128;
                    puVar12 = local_1a8 + 1;
                  }
                  else {
                    puVar12 = local_1a8;
                  }
                  if (local_128._4_4_ + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_128._4_4_;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_120 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_120;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_11c + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_11c;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_118 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_118;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_114 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_114;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_110 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_110;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_10c + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_10c;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  local_130 = local_130 & 0xfffffffe;
                  piVar8 = operator_new(0x100);
                  local_128 = piVar8;
                  lVar7 = 0x100;
                  uVar6 = local_130 & 1;
                  local_120 = 0x40;
                  local_130 = uVar6;
                  local_12c = 0;
                  if (uVar6 != 0) {
                    lVar7 = 0x20;
                    piVar8 = (int *)&local_128;
                  }
                  piVar19 = (int *)((long)piVar8 + lVar7);
                  for (; piVar19 != piVar8; piVar8 = piVar8 + 1) {
                    if (piVar8 != (int *)0x0) {
                      *piVar8 = 0x7fffffff;
                    }
                  }
                  puVar18 = local_1a8;
                  if (puVar12 == local_1a8) {
                    iVar9 = 1;
                  }
                  else {
                    do {
                      uVar5 = *puVar18;
                      if (uVar5 + 0x7fffffff < 0xfffffffe) {
                        if (uVar6 == 0) {
                          if (local_120 == 0) goto LAB_00a214dc;
                          uVar6 = local_120 - 1;
                          piVar8 = local_128;
                        }
                        else {
                          uVar6 = 7;
                          piVar8 = (int *)&local_128;
                        }
                        uVar14 = uVar6 & uVar5 * 0x25;
                        puVar26 = (uint *)(piVar8 + uVar14);
                        uVar15 = piVar8[uVar14];
                        puVar29 = puVar26;
                        if ((uVar5 != uVar15) && (uVar15 != 0x7fffffff)) {
                          iVar9 = 1;
                          puVar30 = (uint *)0x0;
                          do {
                            if ((puVar30 == (uint *)0x0) && (uVar15 == 0x80000000)) {
                              puVar30 = puVar26;
                            }
                            uVar14 = uVar14 + iVar9;
                            iVar9 = iVar9 + 1;
                            uVar14 = uVar14 & uVar6;
                            puVar26 = (uint *)(piVar8 + uVar14);
                            uVar15 = piVar8[uVar14];
                            puVar29 = puVar26;
                            if (uVar5 == uVar15) goto LAB_00a2200c;
                          } while (uVar15 != 0x7fffffff);
                          puVar29 = puVar30;
                          if (puVar30 == (uint *)0x0) {
                            puVar29 = puVar26;
                          }
                        }
LAB_00a2200c:
                        *puVar29 = uVar5;
                        uVar6 = local_130 & 1;
                        local_130 = uVar6 | ((local_130 >> 1) + 1) * 2;
                      }
                      puVar18 = puVar18 + 1;
                    } while (puVar18 != puVar12);
                    iVar9 = (local_130 >> 1) + 1;
                  }
LAB_00a224ac:
                  if (uVar6 == 0) {
                    if (local_120 == 0) goto LAB_00a21588;
                    uVar6 = local_120 - 1;
                    piVar8 = local_128;
                  }
                  else {
                    uVar6 = 7;
                    piVar8 = (int *)&local_128;
                  }
                  uVar5 = uVar21 & uVar6;
                  piVar19 = piVar8 + uVar5;
                  iVar23 = piVar8[uVar5];
                  piVar22 = piVar19;
                  if ((iVar20 != iVar23) && (iVar23 != 0x7fffffff)) {
                    iVar25 = 1;
                    piVar24 = (int *)0x0;
                    do {
                      if ((piVar24 == (int *)0x0) && (iVar23 == -0x80000000)) {
                        piVar24 = piVar19;
                      }
                      uVar5 = uVar5 + iVar25;
                      iVar25 = iVar25 + 1;
                      uVar5 = uVar5 & uVar6;
                      piVar19 = piVar8 + uVar5;
                      iVar23 = piVar8[uVar5];
                      piVar22 = piVar19;
                      if (iVar20 == iVar23) goto LAB_00a20f7c;
                    } while (iVar23 != 0x7fffffff);
                    piVar22 = piVar24;
                    if (piVar24 == (int *)0x0) {
                      piVar22 = piVar19;
                    }
                  }
                }
              }
            }
LAB_00a20f7c:
            local_130 = local_130 & 1 | iVar9 << 1;
            if (*piVar22 != 0x7fffffff) {
              local_12c = local_12c + -1;
            }
            *piVar22 = iVar20;
            if (local_fc <= local_100) {
              FUN_00ffe354(&local_108,auStack_f8,0,4);
            }
            *(int *)(local_108 + (ulong)local_100 * 4) = local_1b4;
            local_100 = local_100 + 1;
            break;
          case 3:
            if ((local_d8 & 1) == 0) {
              uVar13 = 0;
              if (local_c8 != 0) {
                uVar6 = local_c8 - 1;
                piVar8 = local_d0;
                goto LAB_00a21184;
              }
LAB_00a21274:
              local_d8 = (uint)((byte)local_d8 | 1);
              uVar17 = uVar13;
              local_1b4 = iVar20;
LAB_00a2128c:
              local_d4 = 0;
              local_d8 = local_d8 & 1;
              if (local_d8 == 0) {
                lVar7 = uVar13 << 2;
                piVar8 = local_d0;
              }
              else {
                lVar7 = 0x20;
                piVar8 = (int *)&local_d0;
              }
              piVar19 = (int *)((long)piVar8 + lVar7);
              for (; piVar24 = piVar22, piVar8 != piVar19; piVar8 = piVar8 + 1) {
                if (piVar8 != (int *)0x0) {
                  *piVar8 = 0x7fffffff;
                }
              }
              for (; piVar24 != piVar22 + uVar17; piVar24 = piVar24 + 1) {
                iVar9 = *piVar24;
                if (iVar9 + 0x7fffffffU < 0xfffffffe) {
                  if ((local_d8 & 1) == 0) {
                    if (local_c8 == 0) goto LAB_00a214dc;
                    uVar6 = local_c8 - 1;
                    piVar8 = local_d0;
                  }
                  else {
                    uVar6 = 7;
                    piVar8 = (int *)&local_d0;
                  }
                  uVar5 = uVar6 & iVar9 * 0x25;
                  piVar19 = piVar8 + uVar5;
                  iVar23 = piVar8[uVar5];
                  if ((iVar9 != iVar23) && (iVar23 != 0x7fffffff)) {
                    iVar25 = 1;
                    piVar28 = (int *)0x0;
                    do {
                      if ((piVar28 == (int *)0x0) && (iVar23 == -0x80000000)) {
                        piVar28 = piVar19;
                      }
                      uVar5 = uVar5 + iVar25;
                      iVar25 = iVar25 + 1;
                      uVar5 = uVar5 & uVar6;
                      piVar19 = piVar8 + uVar5;
                      iVar23 = piVar8[uVar5];
                      if (iVar9 == iVar23) goto LAB_00a2130c;
                    } while (iVar23 != 0x7fffffff);
                    if (piVar28 != (int *)0x0) {
                      piVar19 = piVar28;
                    }
                  }
LAB_00a2130c:
                  *piVar19 = iVar9;
                  local_d8 = local_d8 & 1 | ((local_d8 >> 1) + 1) * 2;
                }
              }
              operator_delete(piVar22);
              uVar6 = local_d8 & 1;
LAB_00a21750:
              if (uVar6 == 0) {
                if (local_c8 == 0) {
                  iVar9 = (local_d8 >> 1) + 1;
LAB_00a2176c:
                  local_d8 = local_d8 & 1 | iVar9 << 1;
                    /* WARNING: Does not return */
                  pcVar10 = (code *)SoftwareBreakpoint(1000,0xa21784);
                  (*pcVar10)();
                }
                uVar6 = local_c8 - 1;
                piVar8 = local_d0;
              }
              else {
                uVar6 = 7;
                piVar8 = (int *)&local_d0;
              }
              uVar5 = uVar21 & uVar6;
              piVar22 = piVar8 + uVar5;
              iVar9 = piVar8[uVar5];
              if ((iVar20 != iVar9) && (iVar9 != 0x7fffffff)) {
                iVar23 = 1;
                piVar19 = (int *)0x0;
                do {
                  if ((piVar19 == (int *)0x0) && (iVar9 == -0x80000000)) {
                    piVar19 = piVar22;
                  }
                  uVar5 = uVar5 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar5 = uVar5 & uVar6;
                  piVar22 = piVar8 + uVar5;
                  iVar9 = piVar8[uVar5];
                  if (iVar20 == iVar9) goto LAB_00a217cc;
                } while (iVar9 != 0x7fffffff);
                if (piVar19 != (int *)0x0) {
                  iVar9 = (local_d8 >> 1) + 1;
                  goto LAB_00a211d8;
                }
              }
LAB_00a217cc:
              piVar19 = piVar22;
              iVar9 = (local_d8 >> 1) + 1;
            }
            else {
              uVar6 = 7;
              piVar8 = (int *)&local_d0;
LAB_00a21184:
              uVar5 = uVar21 & uVar6;
              piVar19 = piVar8 + uVar5;
              iVar9 = piVar8[uVar5];
              local_1b4 = iVar20;
              if (iVar20 == iVar9) break;
              if (iVar9 != 0x7fffffff) {
                iVar23 = 1;
                piVar24 = (int *)0x0;
                do {
                  if ((piVar24 == (int *)0x0) && (iVar9 == -0x80000000)) {
                    piVar24 = piVar19;
                  }
                  uVar5 = uVar5 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar5 = uVar5 & uVar6;
                  piVar19 = piVar8 + uVar5;
                  iVar9 = piVar8[uVar5];
                  if (iVar20 == iVar9) goto switchD_00a210a8_caseD_0;
                } while (iVar9 != 0x7fffffff);
                if (piVar24 != (int *)0x0) {
                  piVar19 = piVar24;
                }
              }
              iVar9 = (local_d8 >> 1) + 1;
              if ((local_d8 & 1) == 0) {
                if (local_c8 * 3 <= (uint)(iVar9 * 4)) {
                  if (local_c8 * 2 < 8) {
                    uVar13 = (ulong)local_c8;
                    goto LAB_00a21274;
                  }
                  uVar6 = local_c8 * 2 - 1;
                  uVar6 = uVar6 | uVar6 >> 1;
                  uVar6 = uVar6 | uVar6 >> 2;
                  uVar6 = uVar6 | uVar6 >> 4;
                  uVar6 = uVar6 | uVar6 >> 8;
                  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
                  if (uVar6 < 0x40) {
                    uVar6 = 0x40;
                  }
                  local_d0 = operator_new((ulong)uVar6 << 2);
                  uVar13 = (ulong)uVar6;
                  local_c8 = uVar6;
                  uVar17 = (ulong)uVar14;
                  goto LAB_00a2128c;
                }
                if ((local_c8 - local_d4) - iVar9 <= local_c8 >> 3) {
                  if (local_c8 < 8) {
                    local_d8 = (uint)((byte)local_d8 | 1);
                  }
                  else {
                    uVar6 = local_c8 - 1 | local_c8 - 1 >> 1;
                    uVar6 = uVar6 | uVar6 >> 2;
                    uVar6 = uVar6 | uVar6 >> 4;
                    uVar6 = uVar6 | uVar6 >> 8;
                    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
                    if (uVar6 < 0x40) {
                      uVar6 = 0x40;
                    }
                    local_d0 = operator_new((ulong)uVar6 << 2);
                    local_c8 = uVar6;
                  }
                  local_d4 = 0;
                  local_d8 = local_d8 & 1;
                  if (local_d8 == 0) {
                    lVar7 = (ulong)local_c8 << 2;
                    piVar8 = local_d0;
                  }
                  else {
                    lVar7 = 0x20;
                    piVar8 = (int *)&local_d0;
                  }
                  piVar19 = (int *)((long)piVar8 + lVar7);
                  for (; piVar24 = piVar22, piVar19 != piVar8; piVar8 = piVar8 + 1) {
                    if (piVar8 != (int *)0x0) {
                      *piVar8 = 0x7fffffff;
                    }
                  }
                  for (; piVar24 != piVar22 + uVar14; piVar24 = piVar24 + 1) {
                    iVar9 = *piVar24;
                    if (iVar9 + 0x7fffffffU < 0xfffffffe) {
                      if ((local_d8 & 1) == 0) {
                        if (local_c8 == 0) goto LAB_00a214dc;
                        uVar6 = local_c8 - 1;
                        piVar8 = local_d0;
                      }
                      else {
                        uVar6 = 7;
                        piVar8 = (int *)&local_d0;
                      }
                      uVar5 = uVar6 & iVar9 * 0x25;
                      piVar19 = piVar8 + uVar5;
                      iVar23 = piVar8[uVar5];
                      if ((iVar9 != iVar23) && (iVar23 != 0x7fffffff)) {
                        iVar25 = 1;
                        piVar28 = (int *)0x0;
                        do {
                          if ((piVar28 == (int *)0x0) && (iVar23 == -0x80000000)) {
                            piVar28 = piVar19;
                          }
                          uVar5 = uVar5 + iVar25;
                          iVar25 = iVar25 + 1;
                          uVar5 = uVar5 & uVar6;
                          piVar19 = piVar8 + uVar5;
                          iVar23 = piVar8[uVar5];
                          if (iVar9 == iVar23) goto LAB_00a22fa4;
                        } while (iVar23 != 0x7fffffff);
                        if (piVar28 != (int *)0x0) {
                          piVar19 = piVar28;
                        }
                      }
LAB_00a22fa4:
                      *piVar19 = iVar9;
                      local_d8 = local_d8 & 1 | ((local_d8 >> 1) + 1) * 2;
                    }
                  }
                  operator_delete(piVar22);
                  uVar6 = local_d8 & 1;
                  iVar9 = (local_d8 >> 1) + 1;
                  goto LAB_00a225f4;
                }
              }
              else {
                if (0x17 < (uint)(iVar9 * 4)) {
                  if ((uint)local_d0 + 0x7fffffff < 0xfffffffe) {
                    local_1a8[0] = (uint)local_d0;
                    puVar12 = local_1a8 + 1;
                  }
                  else {
                    puVar12 = local_1a8;
                  }
                  if (local_d0._4_4_ + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_d0._4_4_;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_c8 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_c8;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_c4 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_c4;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_c0 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_c0;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_bc + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_bc;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_b8 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_b8;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_b4 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_b4;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  local_200 = 0x100;
                  local_d8 = local_d8 & 0xfffffffe;
                  piVar8 = operator_new(0x100);
                  uVar6 = local_d8 & 1;
                  local_d0 = piVar8;
                  local_c8 = 0x40;
                  local_d4 = 0;
                  local_d8 = uVar6;
                  if (uVar6 != 0) {
                    local_200 = 0x20;
                    piVar8 = (int *)&local_d0;
                  }
                  piVar19 = (int *)((long)piVar8 + local_200);
                  for (; piVar8 != piVar19; piVar8 = piVar8 + 1) {
                    if (piVar8 != (int *)0x0) {
                      *piVar8 = 0x7fffffff;
                    }
                  }
                  if (puVar12 != local_1a8) {
                    puVar18 = local_1a8;
                    do {
                      uVar5 = *puVar18;
                      if (uVar5 + 0x7fffffff < 0xfffffffe) {
                        if (uVar6 == 0) {
                          if (local_c8 == 0) goto LAB_00a214dc;
                          uVar6 = local_c8 - 1;
                          piVar8 = local_d0;
                        }
                        else {
                          uVar6 = 7;
                          piVar8 = (int *)&local_d0;
                        }
                        uVar14 = uVar6 & uVar5 * 0x25;
                        puVar26 = (uint *)(piVar8 + uVar14);
                        uVar15 = piVar8[uVar14];
                        puVar29 = puVar26;
                        if ((uVar5 != uVar15) && (uVar15 != 0x7fffffff)) {
                          iVar9 = 1;
                          puVar30 = (uint *)0x0;
                          do {
                            if ((puVar30 == (uint *)0x0) && (uVar15 == 0x80000000)) {
                              puVar30 = puVar26;
                            }
                            uVar14 = uVar14 + iVar9;
                            iVar9 = iVar9 + 1;
                            uVar14 = uVar14 & uVar6;
                            puVar26 = (uint *)(piVar8 + uVar14);
                            uVar15 = piVar8[uVar14];
                            puVar29 = puVar26;
                            if (uVar5 == uVar15) goto LAB_00a21dfc;
                          } while (uVar15 != 0x7fffffff);
                          puVar29 = puVar30;
                          if (puVar30 == (uint *)0x0) {
                            puVar29 = puVar26;
                          }
                        }
LAB_00a21dfc:
                        *puVar29 = uVar5;
                        uVar6 = local_d8 & 1;
                        local_d8 = uVar6 | ((local_d8 >> 1) + 1) * 2;
                      }
                      puVar18 = puVar18 + 1;
                    } while (puVar18 != puVar12);
                  }
                  goto LAB_00a21750;
                }
                if ((uint)((8 - local_d4) - iVar9) < 2) {
                  if ((uint)local_d0 + 0x7fffffff < 0xfffffffe) {
                    local_1a8[0] = (uint)local_d0;
                    puVar12 = local_1a8 + 1;
                  }
                  else {
                    puVar12 = local_1a8;
                  }
                  if (local_d0._4_4_ + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_d0._4_4_;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_c8 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_c8;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_c4 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_c4;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_c0 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_c0;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_bc + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_bc;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_b8 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_b8;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  if (local_b4 + 0x7fffffff < 0xfffffffe) {
                    if (puVar12 != (uint *)0x0) {
                      *puVar12 = local_b4;
                    }
                    puVar12 = puVar12 + 1;
                  }
                  local_d8 = local_d8 & 0xfffffffe;
                  piVar8 = operator_new(0x100);
                  local_d0 = piVar8;
                  lVar7 = 0x100;
                  uVar6 = local_d8 & 1;
                  local_c8 = 0x40;
                  local_d8 = uVar6;
                  local_d4 = 0;
                  if (uVar6 != 0) {
                    lVar7 = 0x20;
                    piVar8 = (int *)&local_d0;
                  }
                  piVar19 = (int *)((long)piVar8 + lVar7);
                  for (; piVar8 != piVar19; piVar8 = piVar8 + 1) {
                    if (piVar8 != (int *)0x0) {
                      *piVar8 = 0x7fffffff;
                    }
                  }
                  puVar18 = local_1a8;
                  if (puVar12 == local_1a8) {
                    iVar9 = 1;
                  }
                  else {
                    do {
                      uVar5 = *puVar18;
                      if (uVar5 + 0x7fffffff < 0xfffffffe) {
                        if (uVar6 == 0) {
                          if (local_c8 == 0) goto LAB_00a214dc;
                          uVar6 = local_c8 - 1;
                          piVar8 = local_d0;
                        }
                        else {
                          uVar6 = 7;
                          piVar8 = (int *)&local_d0;
                        }
                        uVar14 = uVar6 & uVar5 * 0x25;
                        puVar26 = (uint *)(piVar8 + uVar14);
                        uVar15 = piVar8[uVar14];
                        if ((uVar5 != uVar15) && (uVar15 != 0x7fffffff)) {
                          iVar9 = 1;
                          puVar29 = (uint *)0x0;
                          do {
                            if ((puVar29 == (uint *)0x0) && (uVar15 == 0x80000000)) {
                              puVar29 = puVar26;
                            }
                            uVar14 = uVar14 + iVar9;
                            iVar9 = iVar9 + 1;
                            uVar14 = uVar14 & uVar6;
                            puVar26 = (uint *)(piVar8 + uVar14);
                            uVar15 = piVar8[uVar14];
                            if (uVar5 == uVar15) goto LAB_00a21be0;
                          } while (uVar15 != 0x7fffffff);
                          if (puVar29 != (uint *)0x0) {
                            puVar26 = puVar29;
                          }
                        }
LAB_00a21be0:
                        *puVar26 = uVar5;
                        uVar6 = local_d8 & 1;
                        local_d8 = uVar6 | ((local_d8 >> 1) + 1) * 2;
                      }
                      puVar18 = puVar18 + 1;
                    } while (puVar18 != puVar12);
                    iVar9 = (local_d8 >> 1) + 1;
                  }
LAB_00a225f4:
                  if (uVar6 == 0) {
                    if (local_c8 == 0) goto LAB_00a2176c;
                    uVar6 = local_c8 - 1;
                    piVar8 = local_d0;
                  }
                  else {
                    uVar6 = 7;
                    piVar8 = (int *)&local_d0;
                  }
                  uVar5 = uVar21 & uVar6;
                  piVar22 = piVar8 + uVar5;
                  iVar23 = piVar8[uVar5];
                  piVar19 = piVar22;
                  if ((iVar20 != iVar23) && (iVar23 != 0x7fffffff)) {
                    iVar25 = 1;
                    piVar24 = (int *)0x0;
                    do {
                      if ((piVar24 == (int *)0x0) && (iVar23 == -0x80000000)) {
                        piVar24 = piVar22;
                      }
                      uVar5 = uVar5 + iVar25;
                      iVar25 = iVar25 + 1;
                      uVar5 = uVar5 & uVar6;
                      piVar22 = piVar8 + uVar5;
                      iVar23 = piVar8[uVar5];
                      piVar19 = piVar22;
                      if (iVar20 == iVar23) goto LAB_00a211d8;
                    } while (iVar23 != 0x7fffffff);
                    piVar19 = piVar24;
                    if (piVar24 == (int *)0x0) {
                      piVar19 = piVar22;
                    }
                  }
                }
              }
            }
LAB_00a211d8:
            local_d8 = local_d8 & 1 | iVar9 << 1;
            if (*piVar19 != 0x7fffffff) {
              local_d4 = local_d4 + -1;
            }
            *piVar19 = iVar20;
            if (local_a4 <= local_a8) {
              FUN_00ffe354(&local_b0,auStack_a0,0,4);
            }
            *(int *)(local_b0 + (ulong)local_a8 * 4) = local_1b4;
            local_a8 = local_a8 + 1;
            break;
          default:
            goto switchD_00a210a8_default;
          }
        }
switchD_00a210a8_caseD_0:
        iVar20 = iVar20 + 1;
        uVar21 = uVar21 + 0x25;
        if (iVar20 == iVar2) break;
        iVar9 = *(int *)(lVar31 + 0x20);
        lVar7 = *(long *)(lVar31 + 8);
      } while( true );
    }
switchD_00a210a8_default:
    FUN_00a20748(param_1,&local_188,&local_80,lVar31,bVar4,&local_1b0,&local_1b8);
    FUN_00a20748(param_1,&local_130,&local_80,lVar31,bVar4,&local_1b0,&local_1b8);
    FUN_00a20748(param_1,&local_d8,&local_80,lVar31,bVar4,&local_1b0,&local_1b8);
    if (local_b0 != auStack_a0) {
      free(local_b0);
    }
    if ((local_d8 & 1) == 0) {
      operator_delete(local_d0);
    }
    if (local_108 != auStack_f8) {
      free(local_108);
    }
    if ((local_130 & 1) == 0) {
      operator_delete(local_128);
    }
    if (local_160 != auStack_150) {
      free(local_160);
    }
    if ((local_188 & 1) == 0) {
      operator_delete(local_180);
    }
  }
  lVar7 = *(long *)(lVar31 + 8);
  iVar9 = *(int *)(lVar31 + 0x20);
  iVar20 = (int)(*(long *)(lVar31 + 0x10) - lVar7 >> 3) * -0x33333333;
  iVar2 = iVar20 - iVar9;
  if (iVar20 == iVar9) {
LAB_00a2104c:
    *(undefined4 *)(lVar31 + 0x290) = local_1b8;
    *(undefined8 *)(lVar31 + 0x288) = local_1b0;
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
              (a_Stack_30,local_20);
    if (local_80 != local_70) {
      free(local_80);
    }
    return;
  }
  iVar20 = 0;
  do {
    if ((*(long *)(lVar7 + (ulong)(uint)(iVar9 + iVar20) * 0x28 + 8) != -1) &&
       (*(int *)(lVar31 + 0x44) != iVar20)) {
      if (local_8 == 0) {
        for (piVar8 = local_80; piVar8 != local_80 + local_78; piVar8 = piVar8 + 1) {
          if (iVar20 == *piVar8) {
            if (piVar8 != local_80 + local_78) goto joined_r0x00a20ef4;
            break;
          }
        }
      }
      else if (local_20 != (_Rb_tree_node *)0x0) {
        p_Var3 = local_20;
        p_Var16 = (_Rb_tree_node *)local_28;
        do {
          while (p_Var11 = p_Var3, *(int *)(p_Var11 + 0x20) < iVar20) {
            p_Var3 = *(_Rb_tree_node **)(p_Var11 + 0x18);
            if (*(_Rb_tree_node **)(p_Var11 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00a20ed0;
          }
          p_Var3 = *(_Rb_tree_node **)(p_Var11 + 0x10);
          p_Var16 = p_Var11;
        } while (*(_Rb_tree_node **)(p_Var11 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00a20ed0:
        if ((p_Var16 != (_Rb_tree_node *)local_28) && (*(int *)(p_Var16 + 0x20) <= iVar20))
        goto joined_r0x00a20ef4;
      }
      FUN_00a1f140(param_1,lVar31,iVar20,&local_1b0,bVar4,&local_1b8);
    }
joined_r0x00a20ef4:
    if (iVar20 + 1 == iVar2) goto LAB_00a2104c;
    iVar20 = iVar20 + 1;
    iVar9 = *(int *)(lVar31 + 0x20);
    lVar7 = *(long *)(lVar31 + 8);
  } while( true );
}

