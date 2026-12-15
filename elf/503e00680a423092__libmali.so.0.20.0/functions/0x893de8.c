// 功能：功能未能确认；可见对 operator_delete__、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_00893de8
// address: 0x893de8
// body: available
// range: 0x893de8-0x8960d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00893de8(ulong *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined2 uVar4;
  bool bVar5;
  undefined1 auVar6 [12];
  bool bVar7;
  char cVar8;
  char cVar13;
  uint uVar14;
  int iVar19;
  uint uVar20;
  uint uVar21;
  char cVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  ulong uVar22;
  long lVar23;
  undefined8 uVar24;
  byte *pbVar25;
  long *plVar26;
  ulong uVar27;
  ulong uVar28;
  ulong *puVar29;
  long lVar30;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  undefined8 extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  code *pcVar31;
  long lVar32;
  long lVar33;
  undefined8 *puVar34;
  char *pcVar35;
  long lVar36;
  long *plVar37;
  uint *puVar38;
  long *plVar39;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined8 in_stack_fffffffffffffd08;
  long local_270;
  long local_260;
  ulong local_240;
  ulong local_238;
  ulong local_230;
  uint local_220;
  uint local_210;
  ulong local_1f8;
  ulong local_1e8;
  ulong local_1e0;
  ulong local_1d8;
  ulong local_1b8;
  uint *local_1a0;
  long lStack_198;
  undefined8 local_190;
  void *local_180;
  uint local_178;
  uint *local_170;
  undefined4 local_168;
  uint *local_160;
  uint local_158;
  uint *local_150;
  ulong local_148;
  undefined8 local_140;
  uint *local_138;
  ulong local_130;
  int local_128;
  uint uStack_124;
  long *local_120;
  uint local_118;
  uint local_114;
  long local_110 [16];
  uint *local_90;
  undefined8 local_88;
  uint local_80;
  undefined4 uStack_7c;
  ulong local_78;
  
  if (((((int)param_1[2] < 3) || ((*(byte *)(param_2 + 0x1a) >> 3 & 1) != 0)) ||
      (*(short *)(param_2 + 0x18) != 0xca)) ||
     (((*(byte *)(param_2 + 0x1b) >> 2 & 3) != 0 || ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) != 0))))
  {
    return false;
  }
  pcVar35 = *(char **)(param_2 + 0x28);
  local_88 = *(ulong *)(pcVar35 + 8);
  cVar8 = *pcVar35;
  if (cVar8 == '\0') {
    local_90._0_1_ = cVar8;
    cVar8 = FUN_00b44b00(&local_90);
  }
  else {
    cVar8 = (byte)(cVar8 - 0xeU) < 0x4c || (byte)(cVar8 - 2U) < 6;
  }
  if (cVar8 == '\0') {
    return false;
  }
  local_88 = *(ulong *)(pcVar35 + 8);
  local_90 = (uint *)CONCAT71(local_90._1_7_,*pcVar35);
  if (*pcVar35 == '\0') {
    local_178 = FUN_00b44b5c(&local_90);
  }
  else {
    local_178 = FUN_005c814c(&local_90);
  }
  if (local_178 < 0x41) {
    local_180 = (void *)0x0;
  }
  else {
    FUN_00fd8a88(&local_180,0,0);
  }
  lVar36 = *(long *)(param_2 + 0x30);
  local_120 = local_110;
  local_118 = 0;
  local_114 = 4;
  if (lVar36 == 0) {
    if (DAT_013e6ce0 == '\0') goto LAB_008940b8;
LAB_00894d14:
    bVar7 = 1 < local_118;
  }
  else {
    do {
      if (*(int *)(lVar36 + 8) == 0) {
        puVar38 = *(uint **)(lVar36 + 0x10);
        uVar16 = 0;
        sVar3 = (short)puVar38[6];
        if (sVar3 == 0x88) {
          lVar23 = *(long *)(puVar38 + 0xc);
          if ((lVar23 == 0) || (*(long *)(lVar23 + 0x20) != 0)) goto LAB_008940b8;
          sVar3 = *(short *)(*(long *)(*(long *)(puVar38 + 8) + 0x28) + 0x18);
          if ((sVar3 != 10) && (sVar3 != 0x21)) goto LAB_008940b8;
          lVar30 = *(long *)(*(long *)(*(long *)(puVar38 + 8) + 0x28) + 0x50);
          if (*(uint *)(lVar30 + 0x20) < 0x41) {
            uVar16 = (uint)*(undefined8 *)(lVar30 + 0x18);
          }
          else {
            uVar16 = (uint)**(undefined8 **)(lVar30 + 0x18);
          }
          puVar38 = *(uint **)(lVar23 + 0x10);
          sVar3 = (short)puVar38[6];
        }
        if (sVar3 == 0x9f) {
          cVar9 = **(char **)(puVar38 + 10);
          local_88 = *(ulong *)(*(char **)(puVar38 + 10) + 8);
          local_90 = (uint *)CONCAT71(local_90._1_7_,cVar9);
          if (cVar9 == '\0') {
            uVar14 = FUN_00b44b5c(&local_90);
          }
          else {
            uVar14 = FUN_005c814c(&local_90);
          }
          if (((7 < uVar14) && ((uVar14 - 1 & uVar14) == 0)) && ((uVar16 & 7) == 0)) {
            local_78 = *param_1;
            cVar9 = **(char **)(param_2 + 0x28);
            local_130 = *(ulong *)(*(char **)(param_2 + 0x28) + 8);
            local_90 = puVar38;
            local_88 = param_2;
            local_80 = uVar16;
            local_138._0_1_ = cVar9;
            if (cVar9 == '\0') {
              uVar15 = FUN_00b44b5c(&local_138);
              cVar9 = **(char **)(puVar38 + 10);
              local_130 = *(ulong *)(*(char **)(puVar38 + 10) + 8);
              local_138 = (uint *)CONCAT71(local_138._1_7_,cVar9);
              if (cVar9 == '\0') goto LAB_00893fc8;
LAB_008948a8:
              local_158 = FUN_005c814c(&local_138);
              if (local_158 < 0x41) goto LAB_008948bc;
LAB_00893fdc:
              FUN_00fd8a88(&local_160,0,0);
            }
            else {
              uVar15 = FUN_005c814c(&local_138);
              cVar9 = **(char **)(puVar38 + 10);
              local_130 = *(ulong *)(*(char **)(puVar38 + 10) + 8);
              local_138 = (uint *)CONCAT71(local_138._1_7_,cVar9);
              if (cVar9 != '\0') goto LAB_008948a8;
LAB_00893fc8:
              local_158 = FUN_00b44b5c(&local_138);
              if (0x40 < local_158) goto LAB_00893fdc;
LAB_008948bc:
              local_160 = (uint *)0x0;
            }
            if (local_158 < 0x41) {
              local_160 = (uint *)0xffffffffffffffff;
              uVar22 = 0xffffffffffffffff >> (-local_158 & 0x3f);
LAB_00894010:
              local_160 = (uint *)((ulong)local_160 & uVar22);
            }
            else {
              memset(local_160,-1,((ulong)local_158 + 0x3f >> 6) << 3);
              uVar22 = 0xffffffffffffffff >> (-local_158 & 0x3f);
              if (local_158 < 0x41) goto LAB_00894010;
              uVar16 = (int)((ulong)local_158 + 0x3f >> 6) - 1;
              *(ulong *)(local_160 + (ulong)uVar16 * 2) =
                   *(ulong *)(local_160 + (ulong)uVar16 * 2) & uVar22;
            }
            FUN_00fda5a0(&local_138,&local_160,uVar15);
            if ((0x40 < local_158) && (local_160 != (uint *)0x0)) {
              operator_delete__(local_160);
            }
            local_160 = local_138;
            local_158 = (uint)local_130;
            cVar9 = cVar8;
            if ((uint)local_130 < 0x41) {
              if (local_80 == (uint)local_130) {
                local_160 = (uint *)0x0;
              }
              else {
                local_160 = (uint *)(0xffffffffffffffffU >> (-(uint)local_130 & 0x3f) &
                                    (long)local_138 << ((ulong)local_80 & 0x3f));
              }
LAB_00894080:
              local_150 = local_160;
              uVar16 = local_158;
LAB_00894088:
              local_130 = CONCAT44(local_130._4_4_,uVar16);
              local_148 = local_148 & 0xffffffff00000000;
              local_138 = (uint *)((ulong)local_150 & (ulong)local_180);
LAB_008940a4:
              local_150 = local_138;
              if (local_138 == (uint *)0x0) {
LAB_00894a00:
                if (cVar9 != '\0') {
                  if (local_178 < 0x41) {
                    local_180 = (void *)((ulong)local_180 | (ulong)local_160);
                  }
                  else {
                    FUN_00fd9360(&local_180,&local_160);
                  }
                  puVar38 = local_90;
                  if ((((local_88 != 0) && (local_90 != (uint *)0x0)) && (local_78 != 0)) &&
                     (*(short *)(*(long *)(*(long *)(local_88 + 0x20) + 0x50) + 0x18) == 0x31)) {
                    plVar39 = *(long **)(local_78 + 0x10);
                    uVar40 = *(undefined8 *)(local_78 + 0x30);
                    cVar9 = **(char **)(local_88 + 0x28);
                    local_130 = *(ulong *)(*(char **)(local_88 + 0x28) + 8);
                    local_138._0_1_ = cVar9;
                    if (cVar9 == '\0') {
                      uVar15 = FUN_00b44b5c(&local_138);
                      pcVar35 = *(char **)(puVar38 + 10);
                      cVar9 = *pcVar35;
                      local_130 = *(ulong *)(pcVar35 + 8);
                      local_138 = (uint *)CONCAT71(local_138._1_7_,cVar9);
                      if (cVar9 == '\0') goto LAB_00894a90;
LAB_00894c58:
                      uVar16 = FUN_005c814c(&local_138);
                      local_148 = CONCAT44(local_148._4_4_,uVar16);
                      if (uVar16 < 0x41) goto LAB_00894c6c;
LAB_00894aa4:
                      FUN_00fd8a88(&local_150,0,0);
                    }
                    else {
                      uVar15 = FUN_005c814c(&local_138);
                      pcVar35 = *(char **)(puVar38 + 10);
                      cVar9 = *pcVar35;
                      local_130 = *(ulong *)(pcVar35 + 8);
                      local_138 = (uint *)CONCAT71(local_138._1_7_,cVar9);
                      if (cVar9 != '\0') goto LAB_00894c58;
LAB_00894a90:
                      uVar16 = FUN_00b44b5c(&local_138);
                      local_148 = CONCAT44(local_148._4_4_,uVar16);
                      if (0x40 < uVar16) goto LAB_00894aa4;
LAB_00894c6c:
                      local_150 = (uint *)0x0;
                    }
                    if ((uint)local_148 < 0x41) {
                      local_150 = (uint *)0xffffffffffffffff;
                      uVar22 = 0xffffffffffffffff >> (-(uint)local_148 & 0x3f);
LAB_00894ad8:
                      local_150 = (uint *)((ulong)local_150 & uVar22);
                    }
                    else {
                      memset(local_150,-1,((local_148 & 0xffffffff) + 0x3f >> 6) << 3);
                      uVar22 = 0xffffffffffffffff >> (-(uint)local_148 & 0x3f);
                      if ((uint)local_148 < 0x41) goto LAB_00894ad8;
                      uVar16 = (int)((local_148 & 0xffffffff) + 0x3f >> 6) - 1;
                      *(ulong *)(local_150 + (ulong)uVar16 * 2) =
                           *(ulong *)(local_150 + (ulong)uVar16 * 2) & uVar22;
                    }
                    FUN_00fda5a0(&local_138,&local_150,uVar15);
                    if ((0x40 < (uint)local_148) && (local_150 != (uint *)0x0)) {
                      operator_delete__(local_150);
                    }
                    local_150 = local_138;
                    local_148 = CONCAT44(local_148._4_4_,(uint)local_130);
                    if ((uint)local_130 < 0x41) {
                      if (local_80 == (uint)local_130) {
                        local_150 = (uint *)0x0;
                      }
                      else {
                        local_150 = (uint *)(0xffffffffffffffffU >> (-(uint)local_130 & 0x3f) &
                                            (long)local_138 << ((ulong)local_80 & 0x3f));
                      }
LAB_00894b48:
                      uVar16 = __popcountdi2(local_150);
                    }
                    else {
                      FUN_00fde158(&local_150);
                      if ((uint)local_148 < 0x41) goto LAB_00894b48;
                      uVar16 = FUN_00fda1f4(&local_150);
                      if (local_150 != (uint *)0x0) {
                        operator_delete__(local_150);
                      }
                    }
                    uVar16 = uVar16 & 0xfffffff8;
                    if (uVar16 == 0x10) {
                      uVar16 = 4;
                      uVar14 = 4;
LAB_00894108:
                      uVar40 = 0;
                    }
                    else {
                      if (0x10 < uVar16) {
                        if (uVar16 == 0x40) {
                          uVar16 = 6;
                          uVar14 = 6;
                        }
                        else if (uVar16 == 0x80) {
                          uVar16 = 7;
                          uVar14 = 7;
                        }
                        else {
                          if (uVar16 != 0x20) goto LAB_00894b7c;
                          uVar16 = 5;
                          uVar14 = 5;
                        }
                        goto LAB_00894108;
                      }
                      if (uVar16 == 1) {
                        uVar16 = 2;
                        uVar14 = 2;
                        goto LAB_00894108;
                      }
                      if (uVar16 == 8) {
                        uVar16 = 3;
                        uVar14 = 3;
                        goto LAB_00894108;
                      }
LAB_00894b7c:
                      uVar14 = FUN_00b44aa4(uVar40);
                      uVar14 = uVar14 & 0xff;
                      if (uVar14 == 0) goto LAB_008940ac;
                      uVar40 = extraout_x1_02;
                      uVar16 = uVar14;
                    }
                    if ((plVar39[(long)(int)uVar16 + 0xe] != 0) &&
                       (cVar9 = FUN_00864568(plVar39,0xca,uVar14,uVar40), cVar9 != '\0')) {
                      lVar23 = (ulong)*(uint *)(*(long *)(local_88 + 0x20) + 0x30) * 0x10;
                      lVar30 = *(long *)(*(long *)(*(long *)(local_88 + 0x20) + 0x28) + 0x28);
                      cVar9 = *(char *)(lVar30 + lVar23);
                      uVar40 = *(undefined8 *)(lVar30 + lVar23 + 8);
                      if ((cVar9 != 'z') && (cVar9 != '\0')) {
                        pcVar31 = *(code **)(*plVar39 + 0x338);
                        uVar24 = FUN_0086cb94(&local_90);
                        if (((pcVar31 == (code *)&LAB_005c52b4) ||
                            (cVar13 = (*pcVar31)(plVar39,uVar24), cVar13 != '\0')) &&
                           (cVar9 = FUN_00864568(plVar39,0x35,cVar9,uVar40), cVar9 != '\0')) {
                          bVar12 = **(byte **)(local_90 + 10);
                          if ((uVar14 == bVar12) ||
                             (cVar9 = FUN_00864568(plVar39,0x9d,bVar12,
                                                   *(undefined8 *)(*(byte **)(local_90 + 10) + 8)),
                             cVar9 != '\0')) {
                            if (local_114 <= local_118) {
                              FUN_00ffe354(&local_120,local_110,0,0x20);
                            }
                            puVar29 = (ulong *)(local_120 + (ulong)local_118 * 4);
                            *puVar29 = (ulong)local_90;
                            puVar29[1] = local_88;
                            puVar29[2] = CONCAT44(uStack_7c,local_80);
                            puVar29[3] = local_78;
                            local_118 = local_118 + 1;
                            if ((0x40 < local_158) && (local_160 != (uint *)0x0)) {
                              operator_delete__(local_160);
                            }
                            goto LAB_00894220;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              FUN_00fde158(&local_160);
              local_148 = CONCAT44(local_148._4_4_,local_158);
              if (local_158 < 0x41) goto LAB_00894080;
              FUN_00fd8bd8(&local_150,&local_160);
              uVar16 = (uint)local_148;
              if ((uint)local_148 < 0x41) goto LAB_00894088;
              FUN_00fd925c(&local_150,&local_180);
              puVar38 = local_150;
              uVar16 = (uint)local_148;
              local_130 = CONCAT44(local_130._4_4_,(uint)local_148);
              local_138 = local_150;
              local_148 = local_148 & 0xffffffff00000000;
              if (uVar16 < 0x41) goto LAB_008940a4;
              iVar18 = FUN_00fd9f6c(&local_138);
              if ((uVar16 - iVar18 < 0x41) && (*(long *)puVar38 == 0)) {
LAB_008949e4:
                operator_delete__(puVar38);
                if ((0x40 < (uint)local_148) && (local_150 != (uint *)0x0)) {
                  operator_delete__(local_150);
                }
                goto LAB_00894a00;
              }
              if (local_138 != (uint *)0x0) {
                puVar38 = local_138;
                cVar9 = '\0';
                goto LAB_008949e4;
              }
            }
LAB_008940ac:
            if ((0x40 < local_158) && (local_160 != (uint *)0x0)) {
              operator_delete__(local_160);
            }
          }
        }
        goto LAB_008940b8;
      }
LAB_00894220:
      uVar16 = local_178;
      lVar36 = *(long *)(lVar36 + 0x20);
    } while (lVar36 != 0);
    bVar12 = *(byte *)((long)param_1 + 0x1a);
    if (DAT_013e6ce0 != '\0') goto LAB_00894d14;
    if (local_118 != 2) {
LAB_008940b8:
      bVar7 = false;
      goto LAB_008940bc;
    }
    if (local_178 < 0x41) {
      bVar7 = local_180 == (void *)(0xffffffffffffffffU >> ((ulong)(0x40 - local_178) & 0x3f));
    }
    else {
      uVar14 = FUN_00fda17c(&local_180);
      bVar7 = uVar16 == uVar14;
    }
    if ((!bVar7) && (cVar8 = FUN_00865c64(&local_180), cVar8 == '\0')) goto LAB_008940b8;
    lVar36 = 0;
    local_260._0_4_ = 0;
    iVar2 = 0;
    iVar1 = 0;
    iVar18 = 0;
    do {
      plVar39 = (long *)((long)local_120 + lVar36);
      pbVar25 = *(byte **)(*(long *)((long)local_120 + lVar36) + 0x28);
      bVar11 = *pbVar25;
      lVar23 = *(long *)(pbVar25 + 8);
      uVar40 = *(undefined8 *)(plVar39[3] + 0x30);
      local_1e0 = local_1e0 & 0xffffffffffffff00 | (ulong)bVar11;
      cVar8 = **(char **)(plVar39[1] + 0x28);
      local_88 = *(ulong *)(*(char **)(plVar39[1] + 0x28) + 8);
      local_90 = (uint *)CONCAT71(local_90._1_7_,cVar8);
      if (cVar8 == '\0') {
        uVar15 = FUN_00b44b5c(&local_90);
      }
      else {
        uVar15 = FUN_005c814c(&local_90);
      }
      cVar8 = **(char **)(*plVar39 + 0x28);
      local_88 = *(ulong *)(*(char **)(*plVar39 + 0x28) + 8);
      local_90 = (uint *)CONCAT71(local_90._1_7_,cVar8);
      if (cVar8 == '\0') {
        uVar16 = FUN_00b44b5c(&local_90);
      }
      else {
        uVar16 = FUN_005c814c(&local_90);
      }
      local_130 = CONCAT44(local_130._4_4_,uVar16);
      if (uVar16 < 0x41) {
        local_138 = (uint *)0x0;
      }
      else {
        FUN_00fd8a88(&local_138,0,0);
      }
      if ((uint)local_130 < 0x41) {
        local_138 = (uint *)0xffffffffffffffff;
        uVar22 = 0xffffffffffffffff >> (-(uint)local_130 & 0x3f);
LAB_00894378:
        local_138 = (uint *)((ulong)local_138 & uVar22);
      }
      else {
        memset(local_138,-1,((local_130 & 0xffffffff) + 0x3f >> 6) << 3);
        uVar22 = 0xffffffffffffffff >> (-(uint)local_130 & 0x3f);
        if ((uint)local_130 < 0x41) goto LAB_00894378;
        uVar16 = (int)((local_130 & 0xffffffff) + 0x3f >> 6) - 1;
        *(ulong *)(local_138 + (ulong)uVar16 * 2) =
             *(ulong *)(local_138 + (ulong)uVar16 * 2) & uVar22;
      }
      FUN_00fda5a0(&local_90,&local_138,uVar15);
      if ((0x40 < (uint)local_130) && (local_138 != (uint *)0x0)) {
        operator_delete__(local_138);
      }
      local_138 = local_90;
      local_130 = CONCAT44(local_130._4_4_,(uint)local_88);
      if ((uint)local_88 < 0x41) {
        if (*(uint *)(plVar39 + 2) == (uint)local_88) {
          local_138 = (uint *)0x0;
        }
        else {
          local_138 = (uint *)(0xffffffffffffffffU >> (-(uint)local_88 & 0x3f) &
                              (long)local_90 << ((ulong)*(uint *)(plVar39 + 2) & 0x3f));
        }
LAB_008943e8:
        uVar16 = __popcountdi2(local_138);
      }
      else {
        FUN_00fde158(&local_138);
        if ((uint)local_130 < 0x41) goto LAB_008943e8;
        uVar16 = FUN_00fda1f4(&local_138);
        if (local_138 != (uint *)0x0) {
          operator_delete__(local_138);
        }
      }
      uVar16 = uVar16 & 0xfffffff8;
      if (uVar16 == 0x10) {
        uVar22 = 4;
        lVar30 = 0;
      }
      else if (uVar16 < 0x11) {
        if (uVar16 == 1) {
          uVar22 = 2;
          lVar30 = 0;
        }
        else {
          uVar22 = 3;
          if (uVar16 == 8) {
            lVar30 = 0;
          }
          else {
LAB_0089441c:
            bVar10 = FUN_00b44aa4(uVar40);
            uVar22 = (ulong)bVar10;
            lVar30 = extraout_x1;
          }
        }
      }
      else if (uVar16 == 0x40) {
        uVar22 = 6;
        lVar30 = 0;
      }
      else if (uVar16 == 0x80) {
        uVar22 = 7;
        lVar30 = 0;
      }
      else {
        if (uVar16 != 0x20) goto LAB_0089441c;
        uVar22 = 5;
        lVar30 = 0;
      }
      local_1d8 = local_1d8 & 0xffffffffffffff00 | uVar22;
      if (((uint)bVar11 == (uint)uVar22) && ((bVar11 != 0 || (lVar23 == lVar30)))) {
LAB_00895240:
        iVar19 = 0;
        plVar26 = *(long **)(plVar39[3] + 0x10);
        lVar32 = *plVar26;
      }
      else {
        plVar26 = *(long **)(plVar39[3] + 0x10);
        lVar32 = *plVar26;
        if (*(code **)(lVar32 + 0x380) != (code *)&LAB_005c52dc) {
          cVar8 = (**(code **)(lVar32 + 0x380))(plVar26,local_1d8,lVar30,local_1e0,lVar23);
          if (cVar8 != '\0') goto LAB_00895240;
          plVar26 = *(long **)(plVar39[3] + 0x10);
          lVar32 = *plVar26;
        }
        iVar19 = 1;
      }
      lVar23 = *plVar39;
      local_260._0_4_ = (int)local_260 + iVar19;
      lVar30 = (ulong)*(uint *)(*(long **)(lVar23 + 0x20) + 1) * 0x10;
      lVar33 = *(long *)(**(long **)(lVar23 + 0x20) + 0x28);
      local_230 = local_230 & 0xffffffffffffff00 | (ulong)**(byte **)(lVar23 + 0x28);
      local_238 = local_238 & 0xffffffffffffff00 | (ulong)*(byte *)(lVar33 + lVar30);
      if (*(code **)(lVar32 + 0x368) == (code *)&LAB_005c52c4) {
LAB_008944ac:
        iVar18 = iVar18 + 1;
      }
      else {
        cVar8 = (**(code **)(lVar32 + 0x368))
                          (plVar26,local_238,*(undefined8 *)(lVar33 + lVar30 + 8),local_230,
                           *(undefined8 *)(*(byte **)(lVar23 + 0x28) + 8));
        lVar23 = *plVar39;
        if (cVar8 == '\0') goto LAB_008944ac;
      }
      if ((int)plVar39[2] != 0) {
        iVar2 = iVar2 + 1;
      }
      if ((((lVar23 != 0) && (lVar23 = *(long *)(lVar23 + 0x30), lVar23 != 0)) &&
          (*(long *)(lVar23 + 0x20) == 0)) &&
         (lVar23 = *(long *)(lVar23 + 0x10), *(short *)(lVar23 + 0x18) == 0xac)) {
        bVar11 = **(byte **)(lVar23 + 0x28);
        plVar26 = *(long **)(plVar39[3] + 0x10);
        local_148 = *(ulong *)(*(byte **)(lVar23 + 0x28) + 8);
        local_150 = (uint *)CONCAT71(local_150._1_7_,bVar11);
        if (*(code **)(*plVar26 + 0x130) == (code *)&LAB_00620a30) {
          lVar30 = plVar26[(long)(int)(uint)bVar11 + 0xe];
          pcVar31 = (code *)&LAB_00620a30;
        }
        else {
          lVar30 = (**(code **)(*plVar26 + 0x130))(plVar26);
          pcVar31 = *(code **)(*plVar26 + 0x130);
        }
        if (pcVar31 == (code *)&LAB_00620a30) {
          lVar23 = plVar26[(long)(int)(uint)*(byte *)(*(long *)(**(long **)(lVar23 + 0x20) + 0x28) +
                                                     (ulong)*(uint *)(*(long **)(lVar23 + 0x20) + 1)
                                                     * 0x10) + 0xe];
        }
        else {
          lVar23 = (*pcVar31)(plVar26);
        }
        if (((lVar30 != lVar23) &&
            (cVar8 = FUN_00864568(plVar26,0xca,(ulong)local_150 & 0xff,local_148), cVar8 != '\0'))
           && ((pcVar31 = *(code **)(**(long **)(*(long *)(plVar39[3] + 0x20) + 0x10) + 0x70),
               pcVar31 != (code *)&LAB_005bb30c &&
               ((lVar32 = (*pcVar31)(), lVar32 != 0 &&
                (lVar23 = FUN_00b37528(lVar32,lVar23,lVar30,0xffffffff), lVar23 == 0)))))) {
          uVar40 = FUN_00a4f330(*(undefined8 *)(plVar39[3] + 0x20));
          uVar24 = FUN_00b44b98(&local_150,*(undefined8 *)(plVar39[3] + 0x30));
          uVar20 = FUN_00ea1a00(uVar40,uVar24);
          uVar16 = FUN_00a7a8d4(*(undefined8 *)(plVar39[1] + 0x60));
          pcVar35 = (char *)FUN_00a4f330(*(undefined8 *)(plVar39[3] + 0x20));
          cVar8 = *pcVar35;
          uVar14 = *(uint *)(plVar39 + 2) >> 3;
          cVar9 = **(char **)(plVar39[1] + 0x28);
          local_88 = *(ulong *)(*(char **)(plVar39[1] + 0x28) + 8);
          local_90 = (uint *)CONCAT71(local_90._1_7_,cVar9);
          if (cVar9 == '\0') {
            uVar22 = FUN_00b44b5c(&local_90);
          }
          else {
            uVar22 = FUN_005c814c(&local_90);
          }
          if (cVar8 != '\0') {
            cVar8 = **(char **)(plVar39[1] + 0x28);
            local_88 = *(ulong *)(*(char **)(plVar39[1] + 0x28) + 8);
            local_90 = (uint *)CONCAT71(local_90._1_7_,cVar8);
            if (cVar8 == '\0') {
              uVar15 = FUN_00b44b5c(&local_90);
            }
            else {
              uVar15 = FUN_005c814c(&local_90);
            }
            cVar8 = **(char **)(*plVar39 + 0x28);
            local_88 = *(ulong *)(*(char **)(*plVar39 + 0x28) + 8);
            local_90 = (uint *)CONCAT71(local_90._1_7_,cVar8);
            if (cVar8 == '\0') {
              uVar21 = FUN_00b44b5c(&local_90);
            }
            else {
              uVar21 = FUN_005c814c(&local_90);
            }
            local_130 = CONCAT44(local_130._4_4_,uVar21);
            if (uVar21 < 0x41) {
              local_138 = (uint *)0x0;
            }
            else {
              FUN_00fd8a88(&local_138,0,0);
            }
            if ((uint)local_130 < 0x41) {
              local_138 = (uint *)0xffffffffffffffff;
            }
            else {
              memset(local_138,-1,((local_130 & 0xffffffff) + 0x3f >> 6) << 3);
            }
            uVar27 = 0xffffffffffffffff >> (ulong)(-(uint)local_130 & 0x3f);
            if ((uint)local_130 < 0x41) {
              local_138 = (uint *)((ulong)local_138 & uVar27);
            }
            else {
              uVar28 = (ulong)((int)((local_130 & 0xffffffff) + 0x3f >> 6) - 1);
              *(ulong *)(local_138 + uVar28 * 2) = *(ulong *)(local_138 + uVar28 * 2) & uVar27;
            }
            FUN_00fda5a0(&local_90,&local_138,uVar15);
            if ((0x40 < (uint)local_130) && (local_138 != (uint *)0x0)) {
              operator_delete__(local_138);
            }
            local_138 = local_90;
            local_130 = CONCAT44(local_130._4_4_,(uint)local_88);
            if ((uint)local_88 < 0x41) {
              uVar27 = (long)local_90 << ((ulong)*(uint *)(plVar39 + 2) & 0x3f);
              if (*(uint *)(plVar39 + 2) == (uint)local_88) {
                uVar27 = 0;
              }
              local_138 = (uint *)(uVar27 & 0xffffffffffffffffU >> (-(uint)local_88 & 0x3f));
            }
            else {
              FUN_00fde158(&local_138);
            }
            if ((uint)local_130 < 0x41) {
              uVar27 = __popcountdi2(local_138);
              uVar27 = uVar27 & 0xffffffff;
            }
            else {
              uVar28 = FUN_00fda1f4(&local_138);
              uVar27 = uVar28 & 0xffffffff;
              if (local_138 != (uint *)0x0) {
                operator_delete__(local_138);
                uVar27 = uVar28 & 0xffffffff;
              }
            }
            uVar14 = (((uint)(uVar22 >> 3) & 0x1fffffff) - uVar14) - (int)(uVar27 >> 3);
          }
          if (uVar14 != 0) {
            uVar16 = uVar14 + uVar16 | uVar16;
            uVar16 = -uVar16 & uVar16;
          }
          if ((uVar20 <= uVar16) &&
             (cVar8 = FUN_00864568(plVar26,0xca,(ulong)local_150 & 0xff,local_148), cVar8 != '\0'))
          {
            uVar40 = *(undefined8 *)(plVar39[3] + 0x30);
            cVar8 = **(char **)(*plVar39 + 0x28);
            cVar9 = **(char **)(plVar39[1] + 0x28);
            lVar23 = *(long *)(*(char **)(*plVar39 + 0x28) + 8);
            local_88 = *(ulong *)(*(char **)(plVar39[1] + 0x28) + 8);
            local_90 = (uint *)CONCAT71(local_90._1_7_,cVar9);
            if (cVar9 == '\0') {
              uVar15 = FUN_00b44b5c(&local_90);
            }
            else {
              uVar15 = FUN_005c814c(&local_90);
            }
            cVar9 = **(char **)(*plVar39 + 0x28);
            local_88 = *(ulong *)(*(char **)(*plVar39 + 0x28) + 8);
            local_90 = (uint *)CONCAT71(local_90._1_7_,cVar9);
            if (cVar9 == '\0') {
              uVar16 = FUN_00b44b5c(&local_90);
            }
            else {
              uVar16 = FUN_005c814c(&local_90);
            }
            local_130 = CONCAT44(local_130._4_4_,uVar16);
            if (uVar16 < 0x41) {
              local_138 = (uint *)0x0;
            }
            else {
              FUN_00fd8a88(&local_138,0,0);
            }
            if ((uint)local_130 < 0x41) {
              local_138 = (uint *)0xffffffffffffffff;
            }
            else {
              memset(local_138,-1,((local_130 & 0xffffffff) + 0x3f >> 6) << 3);
            }
            uVar22 = 0xffffffffffffffff >> (ulong)(-(uint)local_130 & 0x3f);
            if ((uint)local_130 < 0x41) {
              local_138 = (uint *)((ulong)local_138 & uVar22);
            }
            else {
              uVar27 = (ulong)((int)((local_130 & 0xffffffff) + 0x3f >> 6) - 1);
              *(ulong *)(local_138 + uVar27 * 2) = *(ulong *)(local_138 + uVar27 * 2) & uVar22;
            }
            FUN_00fda5a0(&local_90,&local_138,uVar15);
            if ((0x40 < (uint)local_130) && (local_138 != (uint *)0x0)) {
              operator_delete__(local_138);
            }
            local_138 = local_90;
            local_130 = CONCAT44(local_130._4_4_,(uint)local_88);
            if ((uint)local_88 < 0x41) {
              uVar22 = (long)local_90 << ((ulong)*(uint *)(plVar39 + 2) & 0x3f);
              if (*(uint *)(plVar39 + 2) == (uint)local_88) {
                uVar22 = 0;
              }
              local_138 = (uint *)(uVar22 & 0xffffffffffffffffU >> (-(uint)local_88 & 0x3f));
            }
            else {
              FUN_00fde158(&local_138);
            }
            if ((uint)local_130 < 0x41) {
              uVar16 = __popcountdi2(local_138);
            }
            else {
              uVar16 = FUN_00fda1f4(&local_138);
              if (local_138 != (uint *)0x0) {
                operator_delete__(local_138);
              }
            }
            uVar16 = uVar16 & 0xfffffff8;
            if (uVar16 == 0x10) {
              cVar9 = '\x04';
LAB_00895f90:
              lVar30 = 0;
            }
            else {
              if (0x10 < uVar16) {
                if (uVar16 == 0x40) {
                  cVar9 = '\x06';
                }
                else if (uVar16 == 0x80) {
                  cVar9 = '\a';
                }
                else {
                  if (uVar16 != 0x20) goto LAB_00895bf8;
                  cVar9 = '\x05';
                }
                goto LAB_00895f90;
              }
              if (uVar16 == 1) {
                cVar9 = '\x02';
                goto LAB_00895f90;
              }
              cVar9 = '\x03';
              if (uVar16 == 8) goto LAB_00895f90;
LAB_00895bf8:
              cVar9 = FUN_00b44aa4(uVar40);
              lVar30 = extraout_x1_04;
            }
            if ((cVar8 == cVar9) && ((cVar8 != '\0' || (lVar23 == lVar30)))) {
              iVar1 = iVar1 + 1;
            }
          }
        }
      }
      uVar16 = local_118;
      plVar39 = local_120;
      lVar36 = lVar36 + 0x20;
    } while (lVar36 != 0x40);
    if (1 < local_118) {
      uVar22 = (ulong)local_118 * 0x20;
      plVar26 = local_120 + (ulong)local_118 * 4;
      if (local_120 != plVar26) {
        FUN_0086e574(local_120,plVar26,(0x3f - LZCOUNT((long)uVar22 >> 5)) * 2,0);
        if (uVar22 < 0x220) {
          FUN_0086e048(plVar39,plVar26);
        }
        else {
          plVar37 = plVar39 + 0x40;
          FUN_0086e048(plVar39,plVar37);
          for (; plVar26 != plVar37; plVar37 = plVar37 + 4) {
            FUN_0086d4d8(plVar37);
          }
        }
      }
      plVar26 = *(long **)(local_120[3] + 0x10);
      lVar36 = 0;
      local_230._0_4_ = 2;
      plVar39 = (long *)0x0;
      do {
        plVar37 = (long *)((long)local_120 + lVar36);
        if (plVar39 != (long *)0x0) {
          uVar40 = *(undefined8 *)(plVar39[3] + 0x30);
          cVar8 = **(char **)(plVar39[1] + 0x28);
          local_88 = *(ulong *)(*(char **)(plVar39[1] + 0x28) + 8);
          local_90 = (uint *)CONCAT71(local_90._1_7_,cVar8);
          if (cVar8 == '\0') {
            uVar15 = FUN_00b44b5c(&local_90);
          }
          else {
            uVar15 = FUN_005c814c(&local_90);
          }
          cVar8 = **(char **)(*plVar39 + 0x28);
          local_88 = *(ulong *)(*(char **)(*plVar39 + 0x28) + 8);
          local_90 = (uint *)CONCAT71(local_90._1_7_,cVar8);
          if (cVar8 == '\0') {
            uVar14 = FUN_00b44b5c(&local_90);
          }
          else {
            uVar14 = FUN_005c814c(&local_90);
          }
          local_130 = CONCAT44(local_130._4_4_,uVar14);
          if (uVar14 < 0x41) {
            local_138 = (uint *)0x0;
          }
          else {
            FUN_00fd8a88(&local_138,0,0);
          }
          if ((uint)local_130 < 0x41) {
            local_138 = (uint *)0xffffffffffffffff;
            uVar22 = 0xffffffffffffffff >> (-(uint)local_130 & 0x3f);
LAB_00894668:
            local_138 = (uint *)((ulong)local_138 & uVar22);
          }
          else {
            memset(local_138,-1,((local_130 & 0xffffffff) + 0x3f >> 6) << 3);
            uVar22 = 0xffffffffffffffff >> (-(uint)local_130 & 0x3f);
            if ((uint)local_130 < 0x41) goto LAB_00894668;
            uVar14 = (int)((local_130 & 0xffffffff) + 0x3f >> 6) - 1;
            *(ulong *)(local_138 + (ulong)uVar14 * 2) =
                 *(ulong *)(local_138 + (ulong)uVar14 * 2) & uVar22;
          }
          FUN_00fda5a0(&local_90,&local_138,uVar15);
          if ((0x40 < (uint)local_130) && (local_138 != (uint *)0x0)) {
            operator_delete__(local_138);
          }
          local_138 = local_90;
          local_130 = CONCAT44(local_130._4_4_,(uint)local_88);
          if ((uint)local_88 < 0x41) {
            if (*(uint *)(plVar39 + 2) == (uint)local_88) {
              local_138 = (uint *)0x0;
            }
            else {
              local_138 = (uint *)(0xffffffffffffffffU >> (-(uint)local_88 & 0x3f) &
                                  (long)local_90 << ((ulong)*(uint *)(plVar39 + 2) & 0x3f));
            }
LAB_008946d4:
            uVar14 = __popcountdi2(local_138);
          }
          else {
            FUN_00fde158(&local_138);
            if ((uint)local_130 < 0x41) goto LAB_008946d4;
            uVar14 = FUN_00fda1f4(&local_138);
            if (local_138 != (uint *)0x0) {
              operator_delete__(local_138);
            }
          }
          uVar14 = uVar14 & 0xfffffff8;
          if (uVar14 == 0x10) {
            uVar22 = 4;
            lVar23 = 0;
          }
          else if (uVar14 < 0x11) {
            if (uVar14 == 1) {
              uVar22 = 2;
              lVar23 = 0;
            }
            else {
              uVar22 = 3;
              if (uVar14 == 8) {
                lVar23 = 0;
              }
              else {
LAB_00894708:
                bVar11 = FUN_00b44aa4(uVar40);
                uVar22 = (ulong)bVar11;
                lVar23 = extraout_x1_00;
              }
            }
          }
          else if (uVar14 == 0x40) {
            uVar22 = 6;
            lVar23 = 0;
          }
          else if (uVar14 == 0x80) {
            uVar22 = 7;
            lVar23 = 0;
          }
          else {
            if (uVar14 != 0x20) goto LAB_00894708;
            uVar22 = 5;
            lVar23 = 0;
          }
          local_1b8 = local_1b8 & 0xffffffffffffff00 | uVar22;
          uVar40 = *(undefined8 *)(plVar37[3] + 0x30);
          cVar8 = **(char **)(plVar37[1] + 0x28);
          local_88 = *(ulong *)(*(char **)(plVar37[1] + 0x28) + 8);
          local_90 = (uint *)CONCAT71(local_90._1_7_,cVar8);
          if (cVar8 == '\0') {
            uVar15 = FUN_00b44b5c(&local_90);
          }
          else {
            uVar15 = FUN_005c814c(&local_90);
          }
          cVar8 = **(char **)(*plVar37 + 0x28);
          local_88 = *(ulong *)(*(char **)(*plVar37 + 0x28) + 8);
          local_90 = (uint *)CONCAT71(local_90._1_7_,cVar8);
          if (cVar8 == '\0') {
            uVar14 = FUN_00b44b5c(&local_90);
          }
          else {
            uVar14 = FUN_005c814c(&local_90);
          }
          local_130 = CONCAT44(local_130._4_4_,uVar14);
          if (uVar14 < 0x41) {
            local_138 = (uint *)0x0;
          }
          else {
            FUN_00fd8a88(&local_138,0,0);
          }
          if ((uint)local_130 < 0x41) {
            local_138 = (uint *)0xffffffffffffffff;
            uVar27 = 0xffffffffffffffff >> (-(uint)local_130 & 0x3f);
LAB_008947ac:
            local_138 = (uint *)((ulong)local_138 & uVar27);
          }
          else {
            memset(local_138,-1,((local_130 & 0xffffffff) + 0x3f >> 6) << 3);
            uVar27 = 0xffffffffffffffff >> (-(uint)local_130 & 0x3f);
            if ((uint)local_130 < 0x41) goto LAB_008947ac;
            uVar14 = (int)((local_130 & 0xffffffff) + 0x3f >> 6) - 1;
            *(ulong *)(local_138 + (ulong)uVar14 * 2) =
                 *(ulong *)(local_138 + (ulong)uVar14 * 2) & uVar27;
          }
          FUN_00fda5a0(&local_90,&local_138,uVar15);
          if ((0x40 < (uint)local_130) && (local_138 != (uint *)0x0)) {
            operator_delete__(local_138);
          }
          local_138 = local_90;
          local_130 = CONCAT44(local_130._4_4_,(uint)local_88);
          if ((uint)local_88 < 0x41) {
            if (*(uint *)(plVar37 + 2) == (uint)local_88) {
              local_138 = (uint *)0x0;
            }
            else {
              local_138 = (uint *)(0xffffffffffffffffU >> (-(uint)local_88 & 0x3f) &
                                  (long)local_90 << ((ulong)*(uint *)(plVar37 + 2) & 0x3f));
            }
LAB_00894818:
            uVar14 = __popcountdi2(local_138);
          }
          else {
            FUN_00fde158(&local_138);
            if ((uint)local_130 < 0x41) goto LAB_00894818;
            uVar14 = FUN_00fda1f4(&local_138);
            if (local_138 != (uint *)0x0) {
              operator_delete__(local_138);
            }
          }
          uVar14 = uVar14 & 0xfffffff8;
          uVar20 = (uint)uVar22;
          if (uVar14 == 0x10) {
            uVar21 = 4;
LAB_00895704:
            if (uVar21 != uVar20) goto LAB_0089485c;
          }
          else {
            if (0x10 < uVar14) {
              if (uVar14 == 0x40) {
                uVar21 = 6;
              }
              else if (uVar14 == 0x80) {
                uVar21 = 7;
              }
              else {
                if (uVar14 != 0x20) goto LAB_0089484c;
                uVar21 = 5;
              }
              goto LAB_00895704;
            }
            if (uVar14 == 1) {
              uVar21 = 2;
              goto LAB_00895704;
            }
            uVar21 = 3;
            if (uVar14 == 8) goto LAB_00895704;
LAB_0089484c:
            uVar14 = FUN_00b44aa4(uVar40);
            if ((uVar20 != (uVar14 & 0xff)) || ((uVar20 == 0 && (extraout_x1_01 != lVar23))))
            goto LAB_0089485c;
          }
          local_150 = (uint *)((ulong)local_150 & 0xffffffff00000000);
          pcVar31 = *(code **)(*plVar26 + 0x390);
          if ((pcVar31 == (code *)&LAB_0062b140) ||
             (cVar8 = (*pcVar31)(plVar26,local_1b8,lVar23,&local_150), cVar8 == '\0')) {
            plVar37 = (long *)0x0;
          }
          else {
            uVar14 = FUN_00a7a8d4(*(undefined8 *)(plVar39[1] + 0x60));
            iVar19 = FUN_0086cb94(plVar39);
            if (iVar19 != 0) {
              uVar14 = iVar19 + uVar14 | uVar14;
              uVar14 = -uVar14 & uVar14;
            }
            if ((uint)local_150 <= uVar14) {
              FUN_0086ba10(&local_138,plVar39);
              FUN_0086ba10(&local_90,plVar37);
              if ((uint)local_130 < 0x41) {
                local_138 = (uint *)((ulong)local_138 | (ulong)local_90);
              }
              else {
                FUN_00fd9360(&local_138,&local_90);
              }
              if ((0x40 < (uint)local_88) && (local_90 != (uint *)0x0)) {
                operator_delete__(local_90);
              }
              uVar14 = (uint)local_130;
              if ((uint)local_130 < 0x41) {
                if (local_138 !=
                    (uint *)(0xffffffffffffffffU >> ((ulong)(0x40 - (uint)local_130) & 0x3f)))
                goto LAB_00895f1c;
              }
              else {
                uVar20 = FUN_00fda17c(&local_138);
                if (uVar14 == uVar20) {
                  if (local_138 == (uint *)0x0) goto LAB_00895800;
                  operator_delete__(local_138);
                }
                else {
LAB_00895f1c:
                  cVar8 = FUN_00865c64(&local_138);
                  if ((0x40 < (uint)local_130) && (local_138 != (uint *)0x0)) {
                    operator_delete__(local_138);
                  }
                }
                if (cVar8 == '\0') goto LAB_0089485c;
              }
LAB_00895800:
              plVar37 = (long *)0x0;
              local_230._0_4_ = (uint)local_230 - 1;
            }
          }
        }
LAB_0089485c:
        lVar36 = lVar36 + 0x20;
        if (lVar36 == ((ulong)(uVar16 - 1) + 1) * 0x20) goto LAB_00895e4c;
        plVar39 = plVar37;
      } while( true );
    }
    local_230._0_4_ = 2;
LAB_00895e4c:
    uVar16 = iVar1 + 1;
    if (bVar12 < (uVar16 != (uint)local_230)) {
      bVar7 = (uint)local_230 < uVar16;
    }
    else {
      bVar7 = (uint)local_230 + (int)local_260 < iVar2 + iVar18 + uVar16;
    }
  }
  if (bVar7 != false) {
    do {
      cVar8 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x13ba858,0x10);
      if (bVar5) {
        cVar8 = ExclusiveMonitorsStatus();
        DAT_013ba858 = DAT_013ba858 + 1;
      }
    } while (cVar8 != '\0');
    if (DAT_013ba85c == '\0') {
      FUN_01002ae4();
    }
    local_90 = &local_80;
    plVar39 = local_120 + (ulong)local_118 * 4;
    local_88 = 0x800000000;
    if (local_120 != plVar39) {
      plVar26 = local_120;
      do {
        uVar15 = (undefined4)((ulong)in_stack_fffffffffffffd08 >> 0x20);
        lVar36 = *(long *)(plVar26[1] + 0x20);
        local_270 = *(long *)(lVar36 + 0x28);
        uVar22 = *(ulong *)(lVar36 + 0x30);
        uVar27 = (ulong)*(uint *)(lVar36 + 0x30);
        lVar36 = FUN_0086cb94(plVar26);
        if (lVar36 != 0) {
          lVar23 = plVar26[1];
          local_150 = *(uint **)(lVar23 + 0x40);
          uVar40 = *(undefined8 *)(*(long *)(local_270 + 0x28) + uVar27 * 0x10 + 8);
          local_240 = local_240 & 0xffffffffffffff00 |
                      (ulong)*(byte *)(*(long *)(local_270 + 0x28) + uVar27 * 0x10);
          FUN_00620e6c(&local_150);
          local_148 = CONCAT44(local_148._4_4_,*(undefined4 *)(lVar23 + 0x3c));
          lVar23 = plVar26[3];
          auVar41 = FUN_007e2ee4(lVar23,lVar36,&local_150,local_240,uVar40,0,0);
          uVar15 = auVar41._12_4_;
          uVar16 = local_210 & 0xfffff000;
          uVar4 = (undefined2)uVar16;
          local_210 = CONCAT22(local_210._2_2_,uVar4);
          auVar41 = FUN_007e3d8c(lVar23,0x35,&local_150,local_240,uVar40,local_270,
                                 uVar22 & 0xffffffff00000000 | uVar27,uVar16,auVar41,uVar4);
          local_270 = auVar41._0_8_;
          uVar27 = auVar41._8_8_ & 0xffffffff;
          uVar22 = uVar22 & 0xffffffff00000000;
          if (local_150 != (uint *)0x0) {
            FUN_00ef1b74(&local_150,local_150);
          }
        }
        uVar40 = *(undefined8 *)(plVar26[3] + 0x30);
        cVar8 = **(char **)(plVar26[1] + 0x28);
        local_148 = *(ulong *)(*(char **)(plVar26[1] + 0x28) + 8);
        local_150 = (uint *)CONCAT71(local_150._1_7_,cVar8);
        if (cVar8 == '\0') {
          uVar17 = FUN_00b44b5c(&local_150);
        }
        else {
          uVar17 = FUN_005c814c(&local_150);
        }
        cVar8 = **(char **)(*plVar26 + 0x28);
        local_148 = *(ulong *)(*(char **)(*plVar26 + 0x28) + 8);
        local_150 = (uint *)CONCAT71(local_150._1_7_,cVar8);
        if (cVar8 == '\0') {
          local_158 = FUN_00b44b5c(&local_150);
        }
        else {
          local_158 = FUN_005c814c(&local_150);
        }
        if (local_158 < 0x41) {
          local_160 = (uint *)0x0;
        }
        else {
          FUN_00fd8a88(&local_160,0,0);
        }
        if (local_158 < 0x41) {
          local_160 = (uint *)0xffffffffffffffff;
          uVar28 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_158 - 1 & 0x3f)) & 0x3f);
LAB_00894e78:
          local_160 = (uint *)((ulong)local_160 & uVar28);
        }
        else {
          memset(local_160,-1,((ulong)local_158 + 0x3f >> 6) << 3);
          uVar28 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_158 - 1 & 0x3f)) & 0x3f);
          if (local_158 < 0x41) goto LAB_00894e78;
          uVar16 = (int)((ulong)local_158 + 0x3f >> 6) - 1;
          *(ulong *)(local_160 + (ulong)uVar16 * 2) =
               *(ulong *)(local_160 + (ulong)uVar16 * 2) & uVar28;
        }
        FUN_00fda5a0(&local_150,&local_160,uVar17);
        if ((0x40 < local_158) && (local_160 != (uint *)0x0)) {
          operator_delete__(local_160);
        }
        local_160 = local_150;
        local_158 = (uint)local_148;
        if ((uint)local_148 < 0x41) {
          if (*(uint *)(plVar26 + 2) == (uint)local_148) {
            local_160 = (uint *)0x0;
          }
          else {
            local_160 = (uint *)((long)local_150 << ((ulong)*(uint *)(plVar26 + 2) & 0x3f) &
                                0xffffffffffffffffU >>
                                ((ulong)(0x3f - ((uint)local_148 - 1 & 0x3f)) & 0x3f));
          }
LAB_00894ef0:
          uVar16 = __popcountdi2(local_160);
        }
        else {
          FUN_00fde158(&local_160);
          if (local_158 < 0x41) goto LAB_00894ef0;
          uVar16 = FUN_00fda1f4(&local_160);
          if (local_160 != (uint *)0x0) {
            operator_delete__(local_160);
          }
        }
        uVar16 = uVar16 & 0xfffffff8;
        if (uVar16 == 0x10) {
          uVar28 = 4;
          local_260 = 0;
        }
        else if (uVar16 < 0x11) {
          if (uVar16 == 1) {
            uVar28 = 2;
            local_260 = 0;
          }
          else {
            uVar28 = 3;
            if (uVar16 == 8) {
              local_260 = 0;
            }
            else {
LAB_00894f24:
              bVar12 = FUN_00b44aa4(uVar40);
              uVar28 = (ulong)bVar12;
              local_260 = extraout_x1_03;
            }
          }
        }
        else if (uVar16 == 0x40) {
          uVar28 = 6;
          local_260 = 0;
        }
        else if (uVar16 == 0x80) {
          uVar28 = 7;
          local_260 = 0;
        }
        else {
          if (uVar16 != 0x20) goto LAB_00894f24;
          uVar28 = 5;
          local_260 = 0;
        }
        lVar23 = plVar26[1];
        lVar30 = plVar26[3];
        local_160 = *(uint **)(lVar23 + 0x40);
        FUN_00620e6c(&local_160);
        local_158 = *(uint *)(lVar23 + 0x3c);
        puVar29 = *(ulong **)(plVar26[1] + 0x60);
        puVar34 = *(undefined8 **)(plVar26[1] + 0x20);
        puVar38 = (uint *)(*puVar29 & 0xfffffffffffffff8);
        if (puVar38 == (uint *)0x0) {
          uStack_124 = *(uint *)((long)puVar29 + 0x14);
          local_138 = (uint *)0x0;
          local_130 = 0;
          local_128 = (uint)local_128._1_3_ << 8;
        }
        else if (((uint)*puVar29 >> 2 & 1) == 0) {
          local_130 = lVar36 + puVar29[1];
          local_128 = CONCAT31(local_128._1_3_,(char)puVar29[2]);
          lVar36 = *(long *)puVar38;
          if (*(char *)(lVar36 + 8) == '\x10') {
            lVar36 = **(long **)(lVar36 + 0x10);
          }
          uStack_124 = *(uint *)(lVar36 + 8) >> 8;
          local_138 = puVar38;
        }
        else {
          local_130 = lVar36 + puVar29[1];
          local_128 = CONCAT31(local_128._1_3_,(char)puVar29[2]);
          local_138 = (uint *)((ulong)puVar38 | 4);
          uStack_124 = puVar38[3];
        }
        uVar16 = FUN_00a7a8d4();
        iVar18 = FUN_0086cb94(plVar26);
        if (iVar18 != 0) {
          uVar16 = iVar18 + uVar16 | uVar16;
          uVar16 = -uVar16 & uVar16;
        }
        local_1f8 = local_1f8 & 0xffffffffffffff00 | uVar28;
        local_1a0 = local_138;
        lStack_198 = local_130;
        local_150 = (uint *)0x0;
        local_190 = CONCAT44(uStack_124,local_128);
        local_148 = 0;
        local_140 = 0;
        in_stack_fffffffffffffd08 = CONCAT44(uVar15,uVar16);
        auVar41 = FUN_007d7e08(lVar30,local_1f8,local_260,&local_160,*puVar34,puVar34[1],local_270,
                               uVar22 & 0xffffffff00000000 | uVar27,&local_1a0,
                               in_stack_fffffffffffffd08,
                               *(undefined2 *)(*(long *)(plVar26[1] + 0x60) + 0x20),&local_150,0);
        auVar6 = auVar41._0_12_;
        lVar36 = auVar41._0_8_;
        if (local_160 != (uint *)0x0) {
          FUN_00ef1b74(&local_160);
        }
        lVar23 = *plVar26;
        bVar12 = **(byte **)(lVar23 + 0x28);
        lVar30 = *(long *)(*(byte **)(lVar23 + 0x28) + 8);
        local_1e8 = local_1e8 & 0xffffffffffffff00 | (ulong)bVar12;
        if (((uint)bVar12 != (uint)uVar28) || (((uint)uVar28 == 0 && (lVar30 != local_260)))) {
          local_150 = *(uint **)(lVar36 + 0x40);
          lVar23 = plVar26[3];
          FUN_00620e6c(&local_150);
          uVar16 = local_220 & 0xfffff000;
          local_148 = CONCAT44(local_148._4_4_,*(undefined4 *)(lVar36 + 0x3c));
          local_220 = CONCAT22(local_220._2_2_,(short)uVar16);
          auVar42 = FUN_007df47c(lVar23,0x9d,&local_150,local_1e8,lVar30,lVar36,auVar41._8_8_,uVar16
                                );
          auVar41._8_8_ = auVar42._8_8_ & 0xffffffff;
          auVar41._0_8_ = auVar42._0_8_;
          auVar6 = auVar41._0_12_;
          if (local_150 != (uint *)0x0) {
            FUN_00ef1b74(&local_150,local_150);
          }
          lVar23 = *plVar26;
        }
        puVar38 = auVar6._0_8_;
        local_168 = auVar6._8_4_;
        local_170 = puVar38;
        FUN_0089269c(param_1,lVar23,&local_170,1);
        if ((short)puVar38[6] != 0xca) {
          puVar38 = (uint *)**(ulong **)(puVar38 + 8);
        }
        local_148 = CONCAT44(local_148._4_4_,1);
        local_150 = puVar38;
        if (local_88._4_4_ <= (uint)local_88) {
          FUN_00ffe354(&local_90,&local_80,0);
        }
        plVar26 = plVar26 + 4;
        *(uint **)(local_90 + (ulong)(uint)local_88 * 4) = local_150;
        *(ulong *)((long)(local_90 + (ulong)(uint)local_88 * 4) + 8) = local_148;
        local_88 = CONCAT44(local_88._4_4_,(uint)local_88 + 1);
      } while (plVar26 != plVar39);
    }
    local_150 = *(uint **)(param_2 + 0x40);
    uVar22 = *param_1;
    FUN_00620e6c(&local_150);
    local_148 = CONCAT44(local_148._4_4_,*(undefined4 *)(param_2 + 0x3c));
    auVar41 = FUN_007e1d48(uVar22,2,&local_150,1,0,local_90,local_88 & 0xffffffff,0);
    if (local_150 != (uint *)0x0) {
      FUN_00ef1b74(&local_150);
    }
    FUN_007ecae0(*param_1,param_2,1,auVar41._0_8_,auVar41._8_8_);
    FUN_0087c148(param_1,auVar41._0_8_);
    FUN_007fa02c(&local_90);
  }
LAB_008940bc:
  if (local_120 != local_110) {
    free(local_120);
  }
  if (local_178 < 0x41) {
    return bVar7;
  }
  if (local_180 == (void *)0x0) {
    return bVar7;
  }
  operator_delete__(local_180);
  return bVar7;
}

