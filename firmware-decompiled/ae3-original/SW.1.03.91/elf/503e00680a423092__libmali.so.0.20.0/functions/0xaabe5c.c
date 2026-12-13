// 功能：功能未能确认；检查 *param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00aabe5c
// address: 0xaabe5c
// body: available
// range: 0xaabe5c-0xaadb93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_00aabe5c(long param_1,ulong param_2,uint *param_3)

{
  long *plVar1;
  uint *puVar2;
  uint *puVar3;
  byte bVar4;
  short sVar5;
  long lVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined4 uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  int iVar26;
  uint *puVar27;
  uint uVar28;
  int iVar29;
  uint *puVar30;
  uint *puVar31;
  ulong local_1e0;
  uint local_1d0;
  uint local_1cc;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  long local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulong *local_120;
  uint local_118;
  uint local_114;
  ulong local_110 [4];
  undefined8 local_f0;
  undefined8 *local_e8;
  uint *local_e0;
  undefined8 uStack_d8;
  long local_d0;
  long local_c8;
  undefined8 local_c0;
  uint local_b8;
  uint uStack_b4;
  uint local_b0 [4];
  long local_a0;
  
  if (0 < (int)param_2) {
    return false;
  }
  uVar13 = 1;
  uVar19 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + (param_2 & 0x7fffffff) * 0x10);
  local_120 = local_110;
  puVar2 = param_3 + 0x32;
  puVar3 = param_3 + 2;
  local_114 = 4;
  local_1d0 = 0;
  local_110[0] = param_2;
LAB_00aabf40:
  local_118 = (int)uVar13 - 1;
  uVar12 = (uint)local_120[uVar13 - 1];
  local_1cc = *(uint *)((long)local_120 + uVar13 * 8 + -4);
  local_178 = (uint **)local_120[uVar13 - 1];
  if ((int)uVar12 < 1) {
    plVar14 = *(long **)(param_1 + 0x80);
    lVar21 = *(long *)(param_1 + 0x70);
    lVar15 = FUN_00a80f10(plVar14,(ulong)uVar12);
    if (uVar12 == 0) {
      lVar16 = *(long *)plVar14[0x1f];
    }
    else {
      lVar16 = *(long *)(plVar14[3] + ((ulong)uVar12 & 0x7fffffff) * 0x10 + 8);
    }
    if ((lVar16 == 0) ||
       (((*(byte *)(lVar16 + 3) & 1) == 0 &&
        ((lVar16 = *(long *)(lVar16 + 0x18), lVar16 == 0 || ((*(byte *)(lVar16 + 3) & 1) == 0))))))
    {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0xaabfc4);
      (*pcVar7)();
    }
    local_1e0 = (ulong)(lVar16 - *(long *)(*(long *)(lVar16 + 8) + 0x28)) >> 5;
LAB_00aabfdc:
    if (lVar15 != 0) {
      sVar5 = **(short **)(lVar15 + 0x18);
      if (sVar5 == 0xf) {
        lVar16 = *(long *)(lVar15 + 0x28);
        if (((*(uint *)(lVar16 + (local_1e0 & 0xffffffff) * 0x20) >> 8 & 0xfff) == local_1cc) &&
           ((*(byte *)(lVar16 + 0x23) >> 4 & 1) == 0)) {
          uVar12 = *(uint *)(lVar16 + 0x20);
          uVar18 = *(undefined4 *)(lVar16 + 0x24);
LAB_00aac6bc:
          local_c0 = (uint *)(CONCAT44(uVar12 >> 8,uVar18) & 0xfffffffffff);
LAB_00aac6cc:
          iVar29 = 1;
          local_e0 = local_c0;
          local_e8 = (undefined8 *)0x200000001;
          local_f0 = &local_e0;
          goto LAB_00aac398;
        }
LAB_00aac03c:
        local_d0 = 0;
        local_e0 = (uint *)0x0;
        uStack_d8 = 0;
        local_e8 = (undefined8 *)0x200000000;
        local_f0 = &local_e0;
        iVar29 = 0;
joined_r0x00aac078:
        local_168 = 0x200000000;
        local_170 = (uint *)&local_160;
        if (iVar29 != 0) {
          local_168 = 0x200000000;
          local_170 = (uint *)&local_160;
          FUN_00aabc24(&local_170,&local_f0);
        }
        lVar16 = 0;
      }
      else {
        uVar13 = *(ulong *)(*(short **)(lVar15 + 0x18) + 4);
        uVar12 = (uint)uVar13;
        if ((uVar12 >> 0xd & 1) != 0) {
          cVar9 = FUN_00a5bbc8(lVar15);
          if ((cVar9 == '\0') && (*(char *)(*(long *)(lVar15 + 0x18) + 4) == '\x01')) {
            lVar20 = *(long *)(lVar15 + 0x28);
            lVar16 = (local_1e0 & 0xffffffff) * 0x20;
            uVar12 = *(uint *)(lVar20 + lVar16 + 4);
            if ((*(uint *)(lVar20 + lVar16) >> 8 & 0xfff) == local_1cc) {
              uVar10 = *(uint *)(lVar15 + 0x30);
              uVar13 = (ulong)uVar10;
              uVar11 = (uint)local_1e0;
joined_r0x00aac7c0:
              uVar11 = uVar11 + 1;
              if (uVar10 != uVar11) goto LAB_00aac7c4;
              if ((int)uVar12 < 0) {
                lVar16 = *(long *)(plVar14[3] + ((ulong)uVar12 & 0x7fffffff) * 0x10 + 8);
              }
              else {
                lVar16 = *(long *)(plVar14[0x1f] + (ulong)uVar12 * 8);
              }
              if (lVar16 == 0) {
LAB_00aad6c0:
                lVar16 = 0;
              }
              else if ((*(byte *)(lVar16 + 3) & 0x81) != 0) {
                lVar16 = *(long *)(lVar16 + 0x18);
                if (lVar16 == 0) goto LAB_00aad6c0;
                bVar4 = *(byte *)(lVar16 + 3);
                while (((bVar4 & 0x81) != 0 && (lVar16 = *(long *)(lVar16 + 0x18), lVar16 != 0))) {
                  bVar4 = *(byte *)(lVar16 + 3);
                }
              }
LAB_00aac85c:
              if (lVar16 == 0) {
LAB_00aac8a0:
                lVar16 = lVar20 + uVar13 * 0x20;
                if ((*(byte *)(lVar16 + 3) >> 4 & 1) != 0) goto LAB_00aac03c;
                uVar12 = *(uint *)(lVar20 + uVar13 * 0x20);
                uVar18 = *(undefined4 *)(lVar16 + 4);
                goto LAB_00aac6bc;
              }
              plVar1 = (long *)(lVar16 + 8);
              if (**(short **)(*plVar1 + 0x18) != 10) {
                while (lVar16 = *(long *)(lVar16 + 0x18), lVar16 != 0) {
                  while ((*(byte *)(lVar16 + 3) & 0x81) == 0) {
                    if (*plVar1 != *(long *)(lVar16 + 8)) goto LAB_00aac85c;
                    lVar16 = *(long *)(lVar16 + 0x18);
                    if (lVar16 == 0) goto LAB_00aac8a0;
                  }
                }
                goto LAB_00aac8a0;
              }
            }
          }
          goto LAB_00aac03c;
        }
        if (DAT_013ec3b8 != '\0') goto LAB_00aac03c;
        if ((sVar5 != 0xe) && ((uVar12 >> 0x1e & 1) == 0)) {
          if ((sVar5 == 8) || ((uVar13 >> 0x20 & 1) != 0)) {
            lVar16 = (local_1e0 & 0xffffffff) * 0x20;
            if (((*(uint *)(*(long *)(lVar15 + 0x28) + lVar16) >> 8 & 0xfff) == 0) && (lVar21 != 0))
            {
              local_170 = (uint *)0x0;
              local_c0 = (uint *)0x0;
              local_b8 = 0;
              cVar9 = FUN_00b27af8(lVar21,lVar15,local_1e0 & 0xffffffff,&local_170,&local_c0);
              if (cVar9 != '\0') {
                if (local_b8 == local_1cc) {
                  local_d0 = 0;
                  local_e8 = (undefined8 *)0x200000000;
                  local_148 = local_c0;
                  local_f0 = &local_e0;
                  FUN_00aabbc8(&local_f0,&local_148);
                  goto LAB_00aac388;
                }
                if (((((*(ulong *)(plVar14[3] +
                                  ((ulong)*(uint *)(*(long *)(lVar15 + 0x28) + lVar16 + 4) &
                                  0x7fffffff) * 0x10) & 0xfffffffffffffff8) ==
                       (*(ulong *)(plVar14[3] + ((ulong)local_170 & 0x7fffffff) * 0x10) &
                       0xfffffffffffffff8)) && (local_170._4_4_ == 0)) &&
                    (pcVar7 = *(code **)(**(long **)(*plVar14 + 0x10) + 0x70),
                    pcVar7 != (code *)&LAB_005bb30c)) &&
                   ((lVar16 = (*pcVar7)(), lVar16 != 0 &&
                    ((*(uint *)(*(long *)(lVar16 + 0xe8) + (ulong)local_b8 * 4) &
                     *(uint *)(*(long *)(lVar16 + 0xe8) + (ulong)local_1cc * 4)) == 0)))) {
                  iVar29 = 1;
                  local_148 = (uint *)CONCAT44(local_1cc,(undefined4)local_170);
                  local_e0 = local_148;
                  local_e8 = (undefined8 *)0x200000001;
                  local_f0 = &local_e0;
                  goto LAB_00aac398;
                }
              }
            }
          }
          else {
            if ((sVar5 != 7) && (-1 < (int)uVar12)) {
              if (sVar5 == 10) {
                lVar16 = *(long *)(lVar15 + 0x28);
                if ((*(ulong *)(lVar16 + 0x70) == (ulong)local_1cc) &&
                   ((*(uint *)(lVar16 + 0x40) >> 8 & 0xfff) == 0)) {
                  local_c0 = (uint *)CONCAT44(local_1cc,*(undefined4 *)(lVar16 + 0x44));
                  goto LAB_00aac6cc;
                }
              }
              else if ((sVar5 == 0) || (sVar5 == 0x2d)) {
                local_b8 = 0;
                local_a0 = 0;
                uStack_b4 = 2;
                puVar31 = *(uint **)(lVar15 + 0x28);
                if ((*puVar31 >> 8 & 0xfff) == local_1cc) {
                  uVar12 = *(uint *)(lVar15 + 0x30);
                  if (uVar12 < 2) {
                    local_e8 = (undefined8 *)0x200000000;
                    local_f0 = &local_e0;
                    local_c0 = local_b0;
LAB_00aad1ac:
                    local_d0 = local_a0;
                  }
                  else {
                    puVar30 = puVar31 + 8;
                    local_c0 = local_b0;
                    if ((*(byte *)((long)puVar31 + 0x23) >> 4 & 1) == 0) {
                      lVar16 = 0x60;
                      do {
                        local_f0 = (uint **)(CONCAT44(*puVar30 >> 8,puVar30[1]) & 0xfffffffffff);
                        if (uStack_b4 <= local_b8) {
                          FUN_00ffe354(&local_c0,local_b0,0,8);
                        }
                        *(uint ***)(local_c0 + (ulong)local_b8 * 2) = local_f0;
                        local_b8 = local_b8 + 1;
                        if (lVar16 == (ulong)(uVar12 - 2 >> 1) * 0x40 + 0x60) {
                          local_e8 = (undefined8 *)0x200000000;
                          local_f0 = &local_e0;
                          if (local_b8 != 0) {
                            FUN_00aabc24(&local_f0,&local_c0);
                          }
                          goto LAB_00aad1ac;
                        }
                        puVar30 = (uint *)(*(long *)(lVar15 + 0x28) + lVar16);
                        lVar16 = lVar16 + 0x40;
                      } while ((*(byte *)((long)puVar30 + 3) >> 4 & 1) == 0);
                    }
                    local_d0 = 0;
                    local_e0 = (uint *)0x0;
                    uStack_d8 = 0;
                    local_e8 = (undefined8 *)0x200000000;
                    local_f0 = &local_e0;
                  }
                  goto LAB_00aac374;
                }
                local_d0 = 0;
                local_e0 = (uint *)0x0;
                uStack_d8 = 0;
                local_e8 = (undefined8 *)0x200000000;
                local_f0 = &local_e0;
                local_c0 = local_b0;
                goto LAB_00aac384;
              }
              goto LAB_00aac03c;
            }
            if ((local_1cc == 0) && (lVar21 != 0)) {
              local_c0 = (uint *)0x0;
              local_b8 = 0;
              cVar9 = FUN_00b27a90(lVar21,lVar15,local_1e0 & 0xffffffff,&local_c0);
              if ((cVar9 != '\0') && (local_c0._4_4_ == 0)) {
                iVar29 = 1;
                local_148 = (uint *)CONCAT44(local_b8,(uint)local_c0);
                local_e0 = local_148;
                local_e8 = (undefined8 *)0x200000001;
                local_f0 = &local_e0;
                goto LAB_00aac398;
              }
            }
          }
LAB_00aac544:
          local_d0 = 0;
          local_e0 = (uint *)0x0;
          uStack_d8 = 0;
          local_e8 = (undefined8 *)0x200000000;
          local_f0 = &local_e0;
          iVar29 = 0;
          goto joined_r0x00aac078;
        }
        if (((*(uint *)(*(long *)(lVar15 + 0x28) + (local_1e0 & 0xffffffff) * 0x20) >> 8 & 0xfff) !=
             0) || (lVar21 == 0)) goto LAB_00aac544;
        local_b8 = 0;
        uStack_b4 = 8;
        local_c0 = local_b0;
        cVar9 = FUN_00b2795c(lVar21,lVar15,local_1e0 & 0xffffffff,&local_c0);
        if (cVar9 == '\0') {
          local_d0 = 0;
          local_e0 = (uint *)0x0;
          uStack_d8 = 0;
          local_e8 = (undefined8 *)0x200000000;
          local_f0 = &local_e0;
        }
        else {
          if (local_c0 != local_c0 + (ulong)local_b8 * 3) {
            puVar31 = local_c0;
            if (local_1cc == local_c0[2]) {
              puVar30 = local_c0;
            }
            else {
              do {
                puVar30 = puVar31 + 3;
                if (local_c0 + (ulong)local_b8 * 3 == puVar30) goto LAB_00aad150;
                puVar22 = puVar31 + 5;
                puVar31 = puVar30;
              } while (*puVar22 != local_1cc);
            }
            if (puVar30[1] == 0) {
              local_e8 = (undefined8 *)0x200000000;
              local_d0 = 0;
              local_148 = (uint *)(ulong)*puVar30;
              local_f0 = &local_e0;
              FUN_00aabbc8(&local_f0,&local_148);
              goto LAB_00aac374;
            }
          }
LAB_00aad150:
          local_d0 = 0;
          local_e0 = (uint *)0x0;
          uStack_d8 = 0;
          local_e8 = (undefined8 *)0x200000000;
          local_f0 = &local_e0;
        }
LAB_00aac374:
        if (local_c0 != local_b0) {
          free(local_c0);
        }
LAB_00aac384:
LAB_00aac388:
        iVar29 = (int)local_e8;
        if ((int)local_e8 < 1) goto joined_r0x00aac078;
        local_d0 = lVar15;
        if ((int)local_e8 != 1) goto joined_r0x00aac078;
LAB_00aac398:
        uVar12 = *(uint *)local_f0;
        local_d0 = lVar15;
        if (0 < (int)uVar12) goto joined_r0x00aac078;
        if ((int)uVar12 < 0) {
          lVar20 = *(long *)(plVar14[3] + ((ulong)uVar12 & 0x7fffffff) * 0x10 + 8);
        }
        else {
          lVar20 = *(long *)(plVar14[0x1f] + (ulong)uVar12 * 8);
        }
        if ((lVar20 == 0) ||
           (((*(byte *)(lVar20 + 3) & 1) == 0 &&
            ((lVar20 = *(long *)(lVar20 + 0x18), lVar20 == 0 || ((*(byte *)(lVar20 + 3) & 1) == 0)))
            ))) {
          lVar16 = 0;
        }
        else {
          lVar16 = *(long *)(lVar20 + 8);
          local_1cc = *(uint *)((long)local_f0 + 4);
          local_1e0 = (ulong)(lVar20 - *(long *)(lVar16 + 0x28)) >> 5;
        }
        local_170 = (uint *)&local_160;
        local_168 = 0x200000000;
        FUN_00aabc24(&local_170,&local_f0);
      }
      local_150 = local_d0;
      if (local_f0 != &local_e0) {
        free(local_f0);
      }
      if ((int)(uint)local_168 < 1) goto LAB_00aac478;
      local_148 = (uint *)&local_138;
      if ((*param_3 & 1) == 0) {
        if (param_3[4] != 0) {
          uVar12 = param_3[4] - 1;
          puVar31 = *(uint **)puVar3;
          goto LAB_00aac1d4;
        }
      }
      else {
        uVar12 = 3;
        puVar31 = puVar3;
LAB_00aac1d4:
        iVar29 = 1;
        lVar15 = CONCAT44((uint)local_178 * 0x25,local_178._4_4_ * 0x25);
        uVar13 = (lVar15 - (lVar15 << 0x20)) - 1;
        uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
        uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
        uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
        uVar10 = (uint)uVar13 ^ (uint)(uVar13 >> 0x1f);
        while( true ) {
          uVar13 = (ulong)(uVar12 & uVar10);
          if (((uint)local_178 == puVar31[uVar13 * 0xc]) &&
             (local_178._4_4_ == puVar31[uVar13 * 0xc + 1])) {
            local_140 = 0x200000000;
            if (puVar31[uVar13 * 0xc + 4] == 0) {
              local_128 = *(undefined8 *)(puVar31 + uVar13 * 0xc + 10);
              goto LAB_00aac0e0;
            }
            FUN_00aabd70(&local_148,puVar31 + uVar13 * 0xc + 2);
            local_128 = *(undefined8 *)(puVar31 + uVar13 * 0xc + 10);
            if ((int)local_140 < 1) {
              goto LAB_00aac0e0;
            }
            if ((int)local_140 == 1) goto LAB_00aac928;
            goto LAB_00aac988;
          }
          if ((puVar31[uVar13 * 0xc] == 0xffffffff) && (puVar31[uVar13 * 0xc + 1] == 0xffffffff))
          break;
          uVar10 = iVar29 + (uVar12 & uVar10);
          iVar29 = iVar29 + 1;
        }
      }
      local_128 = 0;
      local_138 = 0;
      uStack_130 = 0;
      local_140 = 0x200000000;
LAB_00aac0e0:
      local_e8 = &uStack_d8;
      local_f0 = local_178;
      local_e0 = (uint *)0x200000000;
      if ((uint)local_168 != 0) {
        FUN_00aabd70(&local_e8,&local_170);
      }
      local_c8 = local_150;
      if ((*param_3 & 1) != 0) {
        uVar12 = 3;
        puVar31 = puVar3;
LAB_00aac260:
        iVar29 = 1;
        puVar30 = (uint *)0x0;
        lVar15 = CONCAT44((uint)local_f0 * 0x25,local_f0._4_4_ * 0x25);
        uVar13 = (lVar15 - (lVar15 << 0x20)) - 1;
        uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
        uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
        uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
        uVar10 = (uint)uVar13 ^ (uint)(uVar13 >> 0x1f);
        do {
          uVar10 = uVar12 & uVar10;
          puVar22 = puVar31 + (ulong)uVar10 * 0xc;
          uVar11 = puVar31[(ulong)uVar10 * 0xc];
          if (((uint)local_f0 == uVar11) && (local_f0._4_4_ == puVar22[1])) goto LAB_00aac5dc;
          if (uVar11 == 0xffffffff) {
            if (puVar22[1] == 0xffffffff) goto code_r0x00aaca4c;
          }
          else if (((uVar11 == 0xfffffffe) && (puVar22[1] == 0xfffffffe)) &&
                  (puVar30 == (uint *)0x0)) {
            puVar30 = puVar22;
          }
          uVar10 = iVar29 + uVar10;
          iVar29 = iVar29 + 1;
        } while( true );
      }
      uVar13 = 0;
      if (param_3[4] != 0) {
        uVar12 = param_3[4] - 1;
        puVar31 = *(uint **)puVar3;
        goto LAB_00aac260;
      }
      goto LAB_00aac124;
    }
    local_170 = (uint *)&local_160;
    local_150 = 0;
    local_160 = 0;
    uStack_158 = 0;
    local_168 = 0x200000000;
    goto LAB_00aac478;
  }
LAB_00aac490:
  bVar8 = false;
  goto LAB_00aac494;
LAB_00aac7c4:
  lVar6 = (ulong)uVar11 * 0x20;
  lVar16 = lVar20 + lVar6;
  if ((((*(char *)(lVar20 + lVar6) != '\0') || (*(int *)(lVar16 + 4) == 0)) ||
      ((bVar4 = *(byte *)(lVar16 + 3), (bVar4 >> 1 & 1) != 0 && ((bVar4 & bVar4 >> 2 & 1) != 0))))
     || (uVar25 = (uint)uVar13, uVar13 = (ulong)uVar11, uVar10 == uVar25)) goto joined_r0x00aac7c0;
  goto LAB_00aac03c;
code_r0x00aaca4c:
  if (puVar30 == (uint *)0x0) {
    puVar30 = puVar22;
  }
  iVar29 = (*param_3 >> 1) + 1;
  if ((*param_3 & 1) == 0) {
    uVar12 = param_3[4];
    if ((uint)(iVar29 * 4) < uVar12 * 3) {
      if (uVar12 >> 3 < (uVar12 - param_3[1]) - iVar29) goto LAB_00aaca88;
      if (uVar12 < 4) {
        puVar30 = *(uint **)(param_3 + 2);
        *(byte *)param_3 = (byte)*param_3 | 1;
        puVar31 = puVar30;
        uVar10 = uVar12;
      }
      else {
        uVar10 = uVar12 - 1;
        uVar12 = param_3[4];
        uVar10 = uVar10 | uVar10 >> 1;
        puVar31 = *(uint **)(param_3 + 2);
        uVar10 = uVar10 | uVar10 >> 2;
        uVar10 = uVar10 | uVar10 >> 4;
        uVar10 = uVar10 | uVar10 >> 8;
        uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
        if (uVar10 < 0x40) {
          uVar10 = 0x40;
        }
        puVar30 = operator_new((ulong)uVar10 * 0x30);
        param_3[4] = uVar10;
        *(uint **)(param_3 + 2) = puVar30;
      }
      uVar11 = *param_3;
      param_3[1] = 0;
      *param_3 = uVar11 & 1;
      if ((uVar11 & 1) == 0) {
        lVar15 = (ulong)uVar10 * 0x30;
      }
      else {
        lVar15 = 0xc0;
        puVar30 = puVar3;
      }
      puVar22 = (uint *)((long)puVar30 + lVar15);
      for (; puVar22 != puVar30; puVar30 = puVar30 + 0xc) {
        if (puVar30 != (uint *)0x0) {
          *puVar30 = 0xffffffff;
          puVar30[1] = 0xffffffff;
        }
      }
      for (puVar22 = puVar31; puVar22 != puVar31 + (ulong)uVar12 * 0xc; puVar22 = puVar22 + 0xc) {
        uVar10 = *puVar22;
        if (uVar10 == 0xffffffff) {
          if (puVar22[1] != 0xffffffff) goto LAB_00aad878;
        }
        else if ((uVar10 != 0xfffffffe) || (puVar22[1] != 0xfffffffe)) {
LAB_00aad878:
          if ((*param_3 & 1) == 0) {
            if (param_3[4] == 0) goto LAB_00aac1bc;
            uVar11 = param_3[4] - 1;
            puVar30 = *(uint **)puVar3;
          }
          else {
            uVar11 = 3;
            puVar30 = puVar3;
          }
          iVar29 = 1;
          puVar23 = (uint *)0x0;
          lVar15 = CONCAT44(uVar10 * 0x25,puVar22[1] * 0x25);
          uVar13 = (lVar15 - (lVar15 << 0x20)) - 1;
          uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
          uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
          uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
          uVar25 = uVar11 & ((uint)uVar13 ^ (uint)(uVar13 >> 0x1f));
          puVar24 = puVar30 + (ulong)uVar25 * 0xc;
          uVar28 = puVar30[(ulong)uVar25 * 0xc];
          puVar27 = puVar24;
          if (uVar10 == uVar28) goto LAB_00aad948;
          do {
            do {
              if (uVar28 == 0xffffffff) {
                if (puVar27[1] == 0xffffffff) {
                  puVar24 = puVar23;
                  if (puVar23 == (uint *)0x0) {
                    puVar24 = puVar27;
                  }
                  goto LAB_00aad954;
                }
              }
              else if (((uVar28 == 0xfffffffe) && (puVar27[1] == 0xfffffffe)) &&
                      (puVar23 == (uint *)0x0)) {
                puVar23 = puVar27;
              }
              uVar25 = iVar29 + uVar25 & uVar11;
              iVar29 = iVar29 + 1;
              puVar24 = puVar30 + (ulong)uVar25 * 0xc;
              uVar28 = puVar30[(ulong)uVar25 * 0xc];
              puVar27 = puVar24;
            } while (uVar10 != uVar28);
LAB_00aad948:
            puVar27 = puVar24;
          } while (puVar22[1] != puVar24[1]);
LAB_00aad954:
          *(undefined8 *)puVar24 = *(undefined8 *)puVar22;
          *(uint **)(puVar24 + 2) = puVar24 + 6;
          puVar24[4] = 0;
          puVar24[5] = 2;
          if (puVar22[4] != 0) {
            FUN_00aabc24(puVar24 + 2,puVar22 + 2);
          }
          *(undefined8 *)(puVar24 + 10) = *(undefined8 *)(puVar22 + 10);
          *param_3 = *param_3 & 1 | ((*param_3 >> 1) + 1) * 2;
          if (*(uint **)(puVar22 + 2) != puVar22 + 6) {
            free(*(uint **)(puVar22 + 2));
          }
        }
      }
      operator_delete(puVar31);
      uVar12 = (byte)*param_3 & 1;
      iVar29 = (*param_3 >> 1) + 1;
      goto LAB_00aad3e8;
    }
    if (uVar12 * 2 < 4) {
      uVar13 = (ulong)uVar12;
LAB_00aac124:
      puVar30 = *(uint **)(param_3 + 2);
      *(byte *)param_3 = (byte)*param_3 | 1;
      puVar31 = puVar30;
      uVar17 = uVar13;
    }
    else {
      uVar12 = uVar12 * 2 - 1;
      uVar13 = (ulong)param_3[4];
      uVar12 = uVar12 | uVar12 >> 1;
      puVar31 = *(uint **)(param_3 + 2);
      uVar12 = uVar12 | uVar12 >> 2;
      uVar12 = uVar12 | uVar12 >> 4;
      uVar12 = uVar12 | uVar12 >> 8;
      uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
      if (uVar12 < 0x40) {
        uVar12 = 0x40;
      }
      uVar17 = (ulong)uVar12;
      puVar30 = operator_new(uVar17 * 0x30);
      param_3[4] = uVar12;
      *(uint **)(param_3 + 2) = puVar30;
    }
    uVar12 = *param_3;
    param_3[1] = 0;
    *param_3 = uVar12 & 1;
    if ((uVar12 & 1) == 0) {
      lVar15 = uVar17 * 0x30;
    }
    else {
      lVar15 = 0xc0;
      puVar30 = puVar3;
    }
    puVar22 = (uint *)((long)puVar30 + lVar15);
    for (; puVar30 != puVar22; puVar30 = puVar30 + 0xc) {
      if (puVar30 != (uint *)0x0) {
        *puVar30 = 0xffffffff;
        puVar30[1] = 0xffffffff;
      }
    }
    for (puVar22 = puVar31; puVar22 != puVar31 + uVar13 * 0xc; puVar22 = puVar22 + 0xc) {
      uVar12 = *puVar22;
      if (uVar12 == 0xffffffff) {
        if (puVar22[1] != 0xffffffff) goto LAB_00aac1a8;
      }
      else if ((uVar12 != 0xfffffffe) || (puVar22[1] != 0xfffffffe)) {
LAB_00aac1a8:
        if ((*param_3 & 1) == 0) {
          if (param_3[4] == 0) {
LAB_00aac1bc:
            uRam0000000000000000 = *(undefined8 *)puVar22;
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1000,0xaac1cc);
            (*pcVar7)();
          }
          uVar10 = param_3[4] - 1;
          puVar30 = *(uint **)puVar3;
        }
        else {
          uVar10 = 3;
          puVar30 = puVar3;
        }
        iVar29 = 1;
        puVar23 = (uint *)0x0;
        lVar15 = CONCAT44(uVar12 * 0x25,puVar22[1] * 0x25);
        uVar17 = (lVar15 - (lVar15 << 0x20)) - 1;
        uVar17 = (uVar17 ^ uVar17 >> 0x16) * -0x1fff - 1;
        uVar17 = (uVar17 ^ uVar17 >> 8) * 9;
        uVar17 = (uVar17 ^ uVar17 >> 0xf) * -0x7ffffff - 1;
        uVar11 = uVar10 & ((uint)uVar17 ^ (uint)(uVar17 >> 0x1f));
        puVar24 = puVar30 + (ulong)uVar11 * 0xc;
        uVar25 = puVar30[(ulong)uVar11 * 0xc];
        puVar27 = puVar24;
        if (uVar12 == uVar25) goto LAB_00aacd1c;
        do {
          do {
            if (uVar25 == 0xffffffff) {
              if (puVar27[1] == 0xffffffff) {
                puVar24 = puVar23;
                if (puVar23 == (uint *)0x0) {
                  puVar24 = puVar27;
                }
                goto LAB_00aacd28;
              }
            }
            else if (((uVar25 == 0xfffffffe) && (puVar27[1] == 0xfffffffe)) &&
                    (puVar23 == (uint *)0x0)) {
              puVar23 = puVar27;
            }
            uVar11 = iVar29 + uVar11 & uVar10;
            iVar29 = iVar29 + 1;
            puVar24 = puVar30 + (ulong)uVar11 * 0xc;
            uVar25 = puVar30[(ulong)uVar11 * 0xc];
            puVar27 = puVar24;
          } while (uVar12 != uVar25);
LAB_00aacd1c:
          puVar27 = puVar24;
        } while (puVar22[1] != puVar24[1]);
LAB_00aacd28:
        *(undefined8 *)puVar24 = *(undefined8 *)puVar22;
        *(uint **)(puVar24 + 2) = puVar24 + 6;
        puVar24[4] = 0;
        puVar24[5] = 2;
        if (puVar22[4] != 0) {
          FUN_00aabc24(puVar24 + 2,puVar22 + 2);
        }
        *(undefined8 *)(puVar24 + 10) = *(undefined8 *)(puVar22 + 10);
        *param_3 = *param_3 & 1 | ((*param_3 >> 1) + 1) * 2;
        if (*(uint **)(puVar22 + 2) != puVar22 + 6) {
          free(*(uint **)(puVar22 + 2));
        }
      }
    }
    operator_delete(puVar31);
    uVar12 = (byte)*param_3 & 1;
  }
  else {
    puVar22 = (uint *)&local_c0;
    if ((uint)(iVar29 * 4) < 0xc) {
      if (param_3[1] != 3 - (*param_3 >> 1)) goto LAB_00aaca88;
      puVar31 = (uint *)&local_c0;
      if (puVar3 != puVar2) {
        puVar30 = puVar3;
        do {
          if (*puVar30 == 0xffffffff) {
            if (puVar30[1] != 0xffffffff) goto LAB_00aad298;
          }
          else if ((*puVar30 != 0xfffffffe) || (puVar30[1] != 0xfffffffe)) {
LAB_00aad298:
            if (puVar31 != (uint *)0x0) {
              *(undefined8 *)puVar31 = *(undefined8 *)puVar30;
            }
            if (puVar31 + 2 != (uint *)0x0) {
              uVar12 = puVar30[4];
              *(uint **)(puVar31 + 2) = puVar31 + 6;
              puVar31[4] = 0;
              puVar31[5] = 2;
              if (uVar12 != 0) {
                FUN_00aabc24(puVar31 + 2,puVar30 + 2);
              }
              *(undefined8 *)(puVar31 + 10) = *(undefined8 *)(puVar30 + 10);
            }
            puVar31 = puVar31 + 0xc;
            if (*(uint **)(puVar30 + 2) != puVar30 + 6) {
              free(*(uint **)(puVar30 + 2));
            }
          }
          puVar30 = puVar30 + 0xc;
        } while (puVar2 != puVar30);
      }
      *(byte *)param_3 = (byte)*param_3 & 0xfe;
      puVar30 = operator_new(0xc00);
      param_3[1] = 0;
      *(uint **)(param_3 + 2) = puVar30;
      uVar10 = *param_3 & 1;
      param_3[4] = 0x40;
      *param_3 = uVar10;
      bVar4 = (byte)uVar10;
      lVar15 = 0xc00;
      if (uVar10 != 0) {
        lVar15 = 0xc0;
        puVar30 = puVar3;
      }
      puVar24 = (uint *)((long)puVar30 + lVar15);
      if (puVar24 != puVar30) {
        do {
          if (puVar30 != (uint *)0x0) {
            *puVar30 = 0xffffffff;
            puVar30[1] = 0xffffffff;
          }
          puVar30 = puVar30 + 0xc;
        } while (puVar24 != puVar30);
        uVar10 = (byte)*param_3 & 1;
        bVar4 = (byte)uVar10;
      }
      uVar12 = (uint)bVar4;
      if (puVar31 == (uint *)&local_c0) {
        iVar29 = (*param_3 >> 1) + 1;
      }
      else {
        do {
          uVar12 = *puVar22;
          if (uVar12 == 0xffffffff) {
            if (puVar22[1] != 0xffffffff) goto LAB_00aad398;
          }
          else if ((uVar12 != 0xfffffffe) || (puVar22[1] != 0xfffffffe)) {
LAB_00aad398:
            if (uVar10 == 0) {
              if (param_3[4] == 0) goto LAB_00aac1bc;
              uVar10 = param_3[4] - 1;
              puVar30 = *(uint **)puVar3;
            }
            else {
              uVar10 = 3;
              puVar30 = puVar3;
            }
            iVar29 = 1;
            puVar23 = (uint *)0x0;
            lVar15 = CONCAT44(uVar12 * 0x25,puVar22[1] * 0x25);
            uVar13 = (lVar15 - (lVar15 << 0x20)) - 1;
            uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
            uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
            uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
            uVar11 = uVar10 & ((uint)uVar13 ^ (uint)(uVar13 >> 0x1f));
            puVar24 = puVar30 + (ulong)uVar11 * 0xc;
            uVar25 = puVar30[(ulong)uVar11 * 0xc];
            puVar27 = puVar24;
            if (uVar12 == uVar25) goto LAB_00aad560;
            do {
              do {
                if (uVar25 == 0xffffffff) {
                  if (puVar27[1] == 0xffffffff) {
                    puVar24 = puVar23;
                    if (puVar23 == (uint *)0x0) {
                      puVar24 = puVar27;
                    }
                    goto LAB_00aad56c;
                  }
                }
                else if (((uVar25 == 0xfffffffe) && (puVar27[1] == 0xfffffffe)) &&
                        (puVar23 == (uint *)0x0)) {
                  puVar23 = puVar27;
                }
                uVar11 = iVar29 + uVar11 & uVar10;
                iVar29 = iVar29 + 1;
                puVar24 = puVar30 + (ulong)uVar11 * 0xc;
                uVar25 = puVar30[(ulong)uVar11 * 0xc];
                puVar27 = puVar24;
              } while (uVar12 != uVar25);
LAB_00aad560:
              puVar27 = puVar24;
            } while (puVar22[1] != puVar24[1]);
LAB_00aad56c:
            *(undefined8 *)puVar24 = *(undefined8 *)puVar22;
            *(uint **)(puVar24 + 2) = puVar24 + 6;
            puVar24[4] = 0;
            puVar24[5] = 2;
            if (puVar22[4] != 0) {
              FUN_00aabc24(puVar24 + 2,puVar22 + 2);
            }
            *(undefined8 *)(puVar24 + 10) = *(undefined8 *)(puVar22 + 10);
            puVar30 = *(uint **)(puVar22 + 2);
            *param_3 = *param_3 & 1 | ((*param_3 >> 1) + 1) * 2;
            if (puVar30 != puVar22 + 6) {
              free(puVar30);
            }
            uVar10 = (byte)*param_3 & 1;
          }
          puVar22 = puVar22 + 0xc;
        } while (puVar22 != puVar31);
        iVar29 = (*param_3 >> 1) + 1;
        uVar12 = uVar10;
      }
LAB_00aad3e8:
      if (uVar12 == 0) {
        if (param_3[4] == 0) goto LAB_00aacc44;
        uVar12 = param_3[4] - 1;
        puVar31 = *(uint **)puVar3;
      }
      else {
        uVar12 = 3;
        puVar31 = puVar3;
      }
      iVar26 = 1;
      puVar22 = (uint *)0x0;
      lVar15 = CONCAT44((uint)local_f0 * 0x25,local_f0._4_4_ * 0x25);
      uVar13 = (lVar15 - (lVar15 << 0x20)) - 1;
      uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
      uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
      uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
      uVar10 = uVar12 & ((uint)uVar13 ^ (uint)(uVar13 >> 0x1f));
      puVar30 = puVar31 + (ulong)uVar10 * 0xc;
      uVar11 = puVar31[(ulong)uVar10 * 0xc];
      puVar24 = puVar30;
      if ((uint)local_f0 == uVar11) goto LAB_00aad49c;
      do {
        do {
          if (uVar11 == 0xffffffff) {
            if (puVar24[1] == 0xffffffff) {
              puVar30 = puVar22;
              if (puVar22 == (uint *)0x0) {
                puVar30 = puVar24;
              }
              goto LAB_00aaca88;
            }
          }
          else if (((uVar11 == 0xfffffffe) && (puVar24[1] == 0xfffffffe)) &&
                  (puVar22 == (uint *)0x0)) {
            puVar22 = puVar24;
          }
          uVar10 = iVar26 + uVar10;
          iVar26 = iVar26 + 1;
          uVar10 = uVar10 & uVar12;
          puVar30 = puVar31 + (ulong)uVar10 * 0xc;
          uVar11 = puVar31[(ulong)uVar10 * 0xc];
          puVar24 = puVar30;
        } while ((uint)local_f0 != uVar11);
LAB_00aad49c:
        puVar24 = puVar30;
      } while (local_f0._4_4_ != puVar30[1]);
      goto LAB_00aaca88;
    }
    puVar31 = (uint *)&local_c0;
    if (puVar3 != puVar2) {
      puVar30 = puVar3;
      do {
        if (*puVar30 == 0xffffffff) {
          if (puVar30[1] != 0xffffffff) goto LAB_00aacdc0;
        }
        else if ((*puVar30 != 0xfffffffe) || (puVar30[1] != 0xfffffffe)) {
LAB_00aacdc0:
          if (puVar31 != (uint *)0x0) {
            *(undefined8 *)puVar31 = *(undefined8 *)puVar30;
          }
          if (puVar31 + 2 != (uint *)0x0) {
            uVar12 = puVar30[4];
            *(uint **)(puVar31 + 2) = puVar31 + 6;
            puVar31[4] = 0;
            puVar31[5] = 2;
            if (uVar12 != 0) {
              FUN_00aabc24(puVar31 + 2,puVar30 + 2);
            }
            *(undefined8 *)(puVar31 + 10) = *(undefined8 *)(puVar30 + 10);
          }
          puVar31 = puVar31 + 0xc;
          if (*(uint **)(puVar30 + 2) != puVar30 + 6) {
            free(*(uint **)(puVar30 + 2));
          }
        }
        puVar30 = puVar30 + 0xc;
      } while (puVar2 != puVar30);
    }
    lVar15 = 0xc00;
    *(byte *)param_3 = (byte)*param_3 & 0xfe;
    puVar30 = operator_new(0xc00);
    param_3[4] = 0x40;
    *(uint **)(param_3 + 2) = puVar30;
    uVar12 = *param_3 & 1;
    param_3[1] = 0;
    *param_3 = uVar12;
    if (uVar12 != 0) {
      lVar15 = 0xc0;
      puVar30 = puVar3;
    }
    puVar24 = (uint *)((long)puVar30 + lVar15);
    if (puVar30 != puVar24) {
      do {
        if (puVar30 != (uint *)0x0) {
          *puVar30 = 0xffffffff;
          puVar30[1] = 0xffffffff;
        }
        puVar30 = puVar30 + 0xc;
      } while (puVar24 != puVar30);
      uVar12 = (byte)*param_3 & 1;
    }
    if (puVar31 != (uint *)&local_c0) {
      do {
        uVar10 = *puVar22;
        if (uVar10 == 0xffffffff) {
          if (puVar22[1] != 0xffffffff) goto LAB_00aacebc;
        }
        else if ((uVar10 != 0xfffffffe) || (puVar22[1] != 0xfffffffe)) {
LAB_00aacebc:
          if (uVar12 == 0) {
            if (param_3[4] == 0) goto LAB_00aac1bc;
            uVar12 = param_3[4] - 1;
            puVar30 = *(uint **)puVar3;
          }
          else {
            uVar12 = 3;
            puVar30 = puVar3;
          }
          iVar29 = 1;
          puVar23 = (uint *)0x0;
          lVar15 = CONCAT44(uVar10 * 0x25,puVar22[1] * 0x25);
          uVar13 = (lVar15 - (lVar15 << 0x20)) - 1;
          uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
          uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
          uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
          uVar11 = uVar12 & ((uint)uVar13 ^ (uint)(uVar13 >> 0x1f));
          puVar24 = puVar30 + (ulong)uVar11 * 0xc;
          uVar25 = puVar30[(ulong)uVar11 * 0xc];
          puVar27 = puVar24;
          if (uVar10 == uVar25) goto LAB_00aacf6c;
          do {
            do {
              if (uVar25 == 0xffffffff) {
                if (puVar27[1] == 0xffffffff) {
                  puVar24 = puVar23;
                  if (puVar23 == (uint *)0x0) {
                    puVar24 = puVar27;
                  }
                  goto LAB_00aacf78;
                }
              }
              else if (((uVar25 == 0xfffffffe) && (puVar27[1] == 0xfffffffe)) &&
                      (puVar23 == (uint *)0x0)) {
                puVar23 = puVar27;
              }
              uVar11 = iVar29 + uVar11 & uVar12;
              iVar29 = iVar29 + 1;
              puVar24 = puVar30 + (ulong)uVar11 * 0xc;
              uVar25 = puVar30[(ulong)uVar11 * 0xc];
              puVar27 = puVar24;
            } while (uVar10 != uVar25);
LAB_00aacf6c:
            puVar27 = puVar24;
          } while (puVar22[1] != puVar24[1]);
LAB_00aacf78:
          *(undefined8 *)puVar24 = *(undefined8 *)puVar22;
          *(uint **)(puVar24 + 2) = puVar24 + 6;
          puVar24[4] = 0;
          puVar24[5] = 2;
          if (puVar22[4] != 0) {
            FUN_00aabc24(puVar24 + 2,puVar22 + 2);
          }
          *(undefined8 *)(puVar24 + 10) = *(undefined8 *)(puVar22 + 10);
          puVar30 = *(uint **)(puVar22 + 2);
          *param_3 = *param_3 & 1 | ((*param_3 >> 1) + 1) * 2;
          if (puVar30 != puVar22 + 6) {
            free(puVar30);
          }
          uVar12 = (byte)*param_3 & 1;
        }
        puVar22 = puVar22 + 0xc;
      } while (puVar22 != puVar31);
    }
  }
  if (uVar12 == 0) {
    if (param_3[4] == 0) {
      iVar29 = (*param_3 >> 1) + 1;
LAB_00aacc44:
      *param_3 = *param_3 & 1 | iVar29 << 1;
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0xaacc5c);
      (*pcVar7)();
    }
    uVar12 = param_3[4] - 1;
    puVar31 = *(uint **)puVar3;
  }
  else {
    uVar12 = 3;
    puVar31 = puVar3;
  }
  iVar29 = 1;
  puVar30 = (uint *)0x0;
  lVar15 = CONCAT44((uint)local_f0 * 0x25,local_f0._4_4_ * 0x25);
  uVar13 = (lVar15 - (lVar15 << 0x20)) - 1;
  uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
  uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
  uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
  uVar10 = uVar12 & ((uint)uVar13 ^ (uint)(uVar13 >> 0x1f));
  puVar22 = puVar31 + (ulong)uVar10 * 0xc;
  uVar11 = puVar31[(ulong)uVar10 * 0xc];
  if ((uint)local_f0 == uVar11) goto LAB_00aad0c4;
  do {
    do {
      if (uVar11 == 0xffffffff) {
        if (puVar22[1] == 0xffffffff) {
          if (puVar30 != (uint *)0x0) {
            iVar29 = (*param_3 >> 1) + 1;
            goto LAB_00aaca88;
          }
          goto LAB_00aad0d0;
        }
      }
      else if (((uVar11 == 0xfffffffe) && (puVar22[1] == 0xfffffffe)) && (puVar30 == (uint *)0x0)) {
        puVar30 = puVar22;
      }
      uVar10 = iVar29 + uVar10;
      iVar29 = iVar29 + 1;
      uVar10 = uVar10 & uVar12;
      puVar22 = puVar31 + (ulong)uVar10 * 0xc;
      uVar11 = puVar31[(ulong)uVar10 * 0xc];
    } while ((uint)local_f0 != uVar11);
LAB_00aad0c4:
  } while (local_f0._4_4_ != puVar22[1]);
LAB_00aad0d0:
  puVar30 = puVar22;
  iVar29 = (*param_3 >> 1) + 1;
LAB_00aaca88:
  *param_3 = *param_3 & 1 | iVar29 << 1;
  if ((*puVar30 != 0xffffffff) || (puVar30[1] != 0xffffffff)) {
    param_3[1] = param_3[1] - 1;
  }
  *(uint ***)puVar30 = local_f0;
  *(uint **)(puVar30 + 2) = puVar30 + 6;
  puVar30[4] = 0;
  puVar30[5] = 2;
  if ((int)local_e0 != 0) {
    FUN_00aabc24(puVar30 + 2,&local_e8);
  }
  *(long *)(puVar30 + 10) = local_c8;
LAB_00aac5dc:
  if (local_e8 != &uStack_d8) {
    free(local_e8);
  }
  uVar12 = (uint)local_168;
  if ((uint)local_168 < 2) {
    uVar12 = local_170[1];
    local_178 = *(uint ***)local_170;
    if ((int)*local_170 < 1) {
      cVar9 = (**(code **)(**(long **)(param_1 + 0x78) + 0x70))
                        (*(long **)(param_1 + 0x78),uVar19 & 0xfffffffffffffff8,param_2 >> 0x20,
                         *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                                   ((ulong)*local_170 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8,
                         uVar12);
      if ((cVar9 != '\0') && ((local_1d0 == 0 || (uVar12 == 0)))) goto LAB_00aac928;
      if (local_148 != (uint *)&local_138) {
        free(local_148);
      }
      lVar15 = lVar16;
      if (local_170 != (uint *)&local_160) {
        free(local_170);
      }
      goto LAB_00aabfdc;
    }
  }
  else {
    local_1d0 = local_1d0 + 1;
    if (local_1d0 < DAT_013ec5e0) {
      uVar13 = 0;
      do {
        uVar17 = -(uVar13 >> 0x1f) & 0xfffffff800000000 | uVar13 << 3;
        local_c0 = (uint *)CONCAT44(*(undefined4 *)((long)local_170 + uVar17 + 4),
                                    *(undefined4 *)((long)local_170 + uVar17));
        if (local_114 <= local_118) {
          FUN_00ffe354(&local_120,local_110,0,8);
        }
        uVar10 = (int)uVar13 + 1;
        uVar13 = (ulong)uVar10;
        local_120[local_118] = (ulong)local_c0;
        local_118 = local_118 + 1;
      } while (uVar10 < uVar12);
LAB_00aac928:
      if (local_148 != (uint *)&local_138) {
        free(local_148);
      }
      if (local_170 != (uint *)&local_160) {
        free(local_170);
      }
      uVar13 = (ulong)local_118;
      if (local_118 == 0) {
        bVar8 = (uint)local_178 != (int)param_2;
LAB_00aac494:
        if (local_120 == local_110) {
          return bVar8;
        }
        free(local_120);
        return bVar8;
      }
      goto LAB_00aabf40;
    }
  }
LAB_00aac988:
  if (local_148 != (uint *)&local_138) {
    free(local_148);
  }
LAB_00aac478:
  if (local_170 != (uint *)&local_160) {
    free(local_170);
  }
  goto LAB_00aac490;
}

