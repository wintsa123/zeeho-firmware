// 功能：功能未能确认；可见将 8 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00bb43dc
// address: 0xbb43dc
// body: available
// range: 0xbb43dc-0xbb540f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00bb43dc(long *param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long *plVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  ulong *puVar19;
  long lVar20;
  undefined8 *puVar21;
  ulong uVar22;
  undefined8 *puVar23;
  long lVar24;
  undefined8 *puVar25;
  ulong uVar26;
  ulong *puVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  ulong local_230;
  undefined8 local_228;
  long *local_220;
  undefined4 local_218;
  undefined4 local_214;
  uint local_210;
  ulong local_208 [3];
  ulong *local_1f0;
  ulong *local_1e8;
  uint local_1e0;
  uint local_1dc;
  int local_1d8;
  ulong local_1d0 [8];
  ulong *local_190;
  ulong *local_188;
  uint local_180;
  uint local_17c;
  int local_178;
  ulong local_170 [8];
  ulong *local_130;
  uint local_128;
  uint uStack_124;
  ulong local_120 [16];
  ulong *local_a0;
  ulong *local_98;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  ulong local_80 [16];
  
  *param_1 = (long)(param_1 + 4);
  param_1[1] = (long)(param_1 + 4);
  local_1f0 = local_1d0;
  *(undefined4 *)(param_1 + 2) = 8;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  local_1e0 = 8;
  puVar21 = *(undefined8 **)(param_3 + 0x10);
  puVar23 = puVar21 + (ulong)*(uint *)(param_3 + 0x18) * 0x14;
  local_1dc = 0;
  local_1d8 = 0;
  local_1e8 = local_1f0;
  for (; puVar21 != puVar23; puVar21 = puVar21 + 0x14) {
    puVar25 = (undefined8 *)*puVar21;
    puVar2 = puVar25 + (ulong)*(uint *)(puVar21 + 1) * 2;
    for (; puVar25 != puVar2; puVar25 = puVar25 + 2) {
      lVar17 = FUN_00bb23a0(param_2,*puVar25,*(undefined4 *)(puVar25 + 1));
      uVar22 = *(ulong *)(lVar17 + 0x28);
      if (local_1f0 == local_1e8) {
        puVar27 = local_1f0 + local_1dc;
        if (local_1f0 == puVar27) {
LAB_00bb45e8:
          if (local_1e0 <= local_1dc) goto LAB_00bb4470;
          *puVar27 = uVar22;
          puVar7 = local_1f0 + local_1dc;
          local_1dc = local_1dc + 1;
          goto LAB_00bb4480;
        }
        puVar7 = (ulong *)0x0;
        uVar26 = *local_1f0;
        puVar5 = local_1f0;
        while (uVar22 != uVar26) {
          if (uVar26 == 0xfffffffffffffffe) {
            puVar7 = puVar5;
          }
          puVar5 = puVar5 + 1;
          if (puVar27 == puVar5) {
            if (puVar7 == (ulong *)0x0) goto LAB_00bb45e8;
            *puVar7 = uVar22;
            local_1d8 = local_1d8 + -1;
            if (local_1e8 == local_1f0) goto LAB_00bb4548;
            goto LAB_00bb448c;
          }
          uVar26 = *puVar5;
        }
      }
      else {
LAB_00bb4470:
        puVar7 = (ulong *)FUN_00ffdf30(&local_1f0);
LAB_00bb4480:
        if (local_1e8 == local_1f0) {
LAB_00bb4548:
          puVar27 = local_1f0 + local_1dc;
          puVar5 = puVar7;
        }
        else {
LAB_00bb448c:
          puVar27 = local_1e8 + local_1e0;
          puVar5 = puVar7;
        }
      }
      if (puVar27 != puVar5) {
        uVar22 = *puVar5;
        while ((uVar22 + 2 < 2 && (puVar5 = puVar5 + 1, puVar5 != puVar27))) {
          uVar22 = *puVar5;
        }
      }
    }
  }
  iVar4 = FUN_009b80e4(&local_1f0,*(undefined8 *)(param_2 + 0x28));
  if (iVar4 == 0) {
    lVar17 = *(long *)(param_2 + 0x10);
    if (lVar17 != 0) {
      uVar22 = *(ulong *)(param_2 + 0x28);
      local_190 = local_170;
      local_a0 = local_80;
      lVar24 = *(long *)(param_2 + 8);
      local_180 = 8;
      local_90 = 0x10;
      local_17c = 0;
      local_178 = 0;
      local_8c = 0;
      local_88 = 0;
      local_188 = local_190;
      local_98 = local_a0;
      auVar28 = FUN_00bb3bd0(&local_1f0,local_1e8);
      puVar27 = auVar28._0_8_;
      puVar5 = (ulong *)FUN_00bb3028(&local_1f0);
LAB_00bb4690:
      if (puVar27 != puVar5) {
LAB_00bb469c:
        uVar26 = *puVar27;
        if (local_190 == local_188) {
          puVar7 = local_188;
        }
        else {
          if (((local_17c - local_178) * 4 < local_180) && (0x20 < local_180)) {
            FUN_00ffdc60(&local_190);
            puVar7 = local_190;
            goto LAB_00bb46e0;
          }
          memset(local_188,-1,(ulong)local_180 << 3);
          puVar7 = local_190;
        }
        local_17c = 0;
        local_178 = 0;
LAB_00bb46e0:
        if (puVar7 == local_188) goto LAB_00bb4984;
LAB_00bb46e8:
        puVar6 = (ulong *)FUN_00ffdf30(&local_190,uVar26);
LAB_00bb46f8:
        if (local_190 == local_188) goto LAB_00bb49f0;
LAB_00bb4704:
        puVar19 = local_188 + local_180;
        puVar7 = puVar6;
LAB_00bb470c:
        do {
          if (puVar19 != puVar7) {
            uVar18 = *puVar7;
            while ((uVar18 + 2 < 2 && (puVar7 = puVar7 + 1, puVar7 != puVar19))) {
              uVar18 = *puVar7;
            }
          }
          if ((uVar26 == uVar22) || (iVar4 = FUN_009b80e4(&local_a0,uVar26), iVar4 != 0)) {
            auVar29 = FUN_00bb3bd0(&local_190,local_188);
            uVar13 = FUN_00bb3028(&local_190);
            FUN_00bb2044(&local_a0,auVar29._0_8_,auVar29._8_8_,uVar13);
            goto LAB_00bb47e4;
          }
          uVar16 = *(uint *)(lVar24 + 0x28);
          lVar20 = *(long *)(lVar24 + 0x18);
          if (uVar16 == 0) {
LAB_00bb4c88:
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xbb4c94);
            (*pcVar3)();
          }
          uVar18 = (ulong)(((uint)(uVar26 >> 4) & 0xfffffff ^ (uint)uVar26 >> 9) & uVar16 - 1);
          lVar9 = uVar18 * 0x10;
          if (uVar26 != *(ulong *)(lVar20 + lVar9)) {
            if (*(ulong *)(lVar20 + lVar9) == 0xfffffffffffffff8) goto LAB_00bb4c88;
            iVar4 = 1;
            while( true ) {
              uVar15 = (int)uVar18 + iVar4;
              iVar4 = iVar4 + 1;
              uVar18 = (ulong)(uVar15 & uVar16 - 1);
              lVar9 = uVar18 * 0x10;
              if (uVar26 == *(ulong *)(lVar20 + lVar9)) break;
              if (*(ulong *)(lVar20 + lVar9) == 0xfffffffffffffff8) goto LAB_00bb4c88;
            }
          }
          if (lVar20 + lVar9 == lVar20 + (ulong)uVar16 * 0x10) goto LAB_00bb4c88;
          uVar26 = **(ulong **)(*(long *)(lVar20 + lVar9 + 8) + 8);
          if (local_1f0 == local_1e8) {
            puVar7 = local_1f0 + local_1dc;
            puVar6 = local_1f0;
            if (local_1f0 == puVar7) {
              puVar7 = local_1f0;
            }
            else {
              uVar18 = *local_1f0;
              while (uVar26 != uVar18) {
                puVar6 = puVar6 + 1;
                if (puVar7 == puVar6) {
                  puVar6 = puVar7;
                  goto LAB_00bb4d0c;
                }
                uVar18 = *puVar6;
              }
            }
LAB_00bb4d0c:
            if (puVar6 == puVar7) {
LAB_00bb4da0:
              puVar19 = puVar6;
            }
            else {
              puVar19 = local_1f0;
              if (*puVar6 + 2 < 2) {
LAB_00bb4d70:
                do {
                  puVar6 = puVar6 + 1;
                  if (puVar6 == puVar7) goto LAB_00bb4d24;
                } while (*puVar6 + 2 < 2);
                if (local_1f0 == puVar19) goto LAB_00bb4d98;
              }
              else {
LAB_00bb4d24:
                if (local_1f0 == puVar19) {
LAB_00bb4d98:
                  puVar7 = local_1f0 + local_1dc;
                  goto LAB_00bb4da0;
                }
              }
LAB_00bb4d30:
              puVar7 = puVar19 + local_1e0;
              puVar19 = puVar6;
            }
          }
          else {
            puVar6 = (ulong *)FUN_00ffdd34(&local_1f0,uVar26);
            if (uVar26 == *puVar6) {
              if (local_1f0 == local_1e8) {
                puVar7 = local_1f0 + local_1dc;
                goto LAB_00bb4d0c;
              }
              puVar7 = local_1e8 + local_1e0;
              puVar19 = puVar7;
              if (puVar6 == puVar7) goto LAB_00bb47d0;
              puVar19 = local_1e8;
              if (uVar26 + 2 < 2) goto LAB_00bb4d70;
              goto LAB_00bb4d30;
            }
            if (local_1f0 == local_1e8) {
              puVar7 = local_1f0 + local_1dc;
              puVar6 = local_1f0 + local_1dc;
              goto LAB_00bb4d0c;
            }
            puVar7 = local_1e8 + local_1e0;
            puVar19 = puVar7;
          }
LAB_00bb47d0:
          puVar7 = (ulong *)FUN_00bb3bd0(&local_1f0,puVar7);
          if (puVar19 != puVar7) goto LAB_00bb47e4;
          puVar7 = local_190;
          if (local_190 != local_188) goto LAB_00bb46e8;
LAB_00bb4984:
          puVar19 = puVar7 + local_17c;
          if (puVar19 == puVar7) {
LAB_00bb4e08:
            if (local_180 <= local_17c) goto LAB_00bb46e8;
            *puVar19 = uVar26;
            puVar6 = local_190 + local_17c;
            local_17c = local_17c + 1;
            goto LAB_00bb46f8;
          }
          uVar18 = *puVar7;
          puVar6 = (ulong *)0x0;
          if (uVar26 != uVar18) {
            do {
              if (uVar18 == 0xfffffffffffffffe) {
                puVar6 = puVar7;
              }
              puVar7 = puVar7 + 1;
              if (puVar19 == puVar7) {
                if (puVar6 == (ulong *)0x0) goto LAB_00bb4e08;
                *puVar6 = uVar26;
                local_178 = local_178 + -1;
                if (local_190 == local_188) goto LAB_00bb49f0;
                goto LAB_00bb4704;
              }
              uVar18 = *puVar7;
            } while (uVar26 != uVar18);
          }
        } while( true );
      }
LAB_00bb4810:
      uStack_124 = 0x10;
      local_128 = 1;
      uVar16 = 0;
      local_130 = local_120;
      local_120[0] = uVar22;
      do {
        uVar15 = uVar16;
        uVar16 = uVar15 + 1;
        lVar20 = FUN_00eb6090(lVar24,local_130[uVar15]);
        puVar23 = *(undefined8 **)(lVar20 + 0x20);
        for (puVar21 = *(undefined8 **)(lVar20 + 0x18); puVar21 != puVar23; puVar21 = puVar21 + 1) {
          puVar27 = (ulong *)*puVar21;
          uVar26 = *puVar27;
          if (local_a0 == local_98) {
            puVar6 = local_a0 + local_8c;
            puVar7 = local_a0;
            if (local_a0 == puVar6) {
              puVar6 = local_a0;
            }
            else {
              uVar18 = *local_a0;
              while (uVar26 != uVar18) {
                puVar7 = puVar7 + 1;
                if (puVar6 == puVar7) {
                  puVar7 = puVar6;
                  goto LAB_00bb4948;
                }
                uVar18 = *puVar7;
              }
            }
LAB_00bb4948:
            if (puVar7 != puVar6) {
              puVar19 = local_a0;
              puVar5 = puVar7;
              if (*puVar7 + 2 < 2) goto LAB_00bb4e7c;
LAB_00bb4960:
              puVar5 = puVar7;
              if (local_a0 == puVar19) goto LAB_00bb4ea4;
LAB_00bb496c:
              puVar7 = puVar5;
              puVar6 = puVar19 + local_90;
            }
          }
          else {
            puVar5 = (ulong *)FUN_00ffdd34(&local_a0,uVar26);
            if (uVar26 == *puVar5) {
              if (local_a0 == local_98) {
                puVar6 = local_a0 + local_8c;
                puVar7 = puVar5;
                goto LAB_00bb4948;
              }
              puVar7 = local_98 + local_90;
              puVar6 = puVar7;
              if (puVar5 == puVar7) goto LAB_00bb48a8;
              puVar19 = local_98;
              if (1 < uVar26 + 2) goto LAB_00bb496c;
LAB_00bb4e7c:
              do {
                puVar7 = puVar5 + 1;
                if (puVar6 == puVar7) goto LAB_00bb4960;
                puVar5 = puVar7;
              } while (*puVar7 + 2 < 2);
              if (local_a0 != puVar19) goto LAB_00bb496c;
LAB_00bb4ea4:
              puVar6 = local_a0 + local_8c;
            }
            else {
              if (local_a0 == local_98) {
                puVar6 = local_a0 + local_8c;
                puVar7 = puVar6;
                goto LAB_00bb4948;
              }
              puVar7 = local_98 + local_90;
              puVar6 = puVar7;
            }
          }
LAB_00bb48a8:
          if (puVar6 != puVar7) {
            local_208[0] = *puVar27;
            if (uStack_124 <= local_128) {
              FUN_00ffe354(&local_130,local_120,0,8);
            }
            local_130[local_128] = local_208[0];
            local_128 = local_128 + 1;
          }
        }
      } while (uVar16 != local_128);
      local_210 = 0;
      local_220 = (long *)0x0;
      local_218 = 0;
      local_214 = 0;
      if (uVar15 + 2 != 0) {
        uVar16 = ((uVar15 + 2) * 4) / 3 + 1;
        uVar16 = uVar16 | uVar16 >> 1;
        uVar16 = uVar16 | uVar16 >> 2;
        uVar16 = uVar16 | uVar16 >> 4;
        uVar16 = uVar16 | uVar16 >> 8;
        FUN_00bb3f78(&local_220,(uVar16 | uVar16 >> 0x10) + 1);
        uVar16 = local_128;
      }
      puVar27 = local_130 + uVar16;
      if (local_130 != puVar27) {
        do {
          puVar27 = puVar27 + -1;
          local_230 = *puVar27;
          iVar4 = FUN_009b80e4(&local_1f0);
          lVar20 = FUN_00bb4170(&local_220,&local_230);
          lVar9 = FUN_00bb4170(&local_220,&local_230);
          if (local_230 == uVar22) {
            uVar26 = uVar22;
            if (local_1f0 == local_1e8) {
LAB_00bb52e4:
              local_1dc = 0;
              local_1d8 = 0;
              uVar26 = FUN_00d4bff8(lVar17,uVar26);
              if (*(ulong *)(lVar9 + 0xa8) <= uVar26) {
LAB_00bb5304:
                lVar17 = FUN_00d4bff8(lVar17,local_230);
                if ((lVar17 != *(long *)(lVar9 + 0xa8)) ||
                   ((uint)(*(int *)(lVar20 + 0x1c) - *(int *)(lVar20 + 0x20)) < 2)) {
                  auVar28 = FUN_00bb3bd0(lVar20 + 8,*(undefined8 *)(lVar20 + 0x10));
                  uVar13 = FUN_00bb3028(lVar20 + 8);
                  FUN_00bb2044(&local_1f0,auVar28._0_8_,auVar28._8_8_,uVar13);
                  break;
                }
              }
            }
            else {
              if ((local_1e0 <= (local_1dc - local_1d8) * 4) || (local_1e0 < 0x21)) {
                memset(local_1e8,-1,(ulong)local_1e0 << 3);
                uVar26 = local_230;
                goto LAB_00bb52e4;
              }
              FUN_00ffdc60(&local_1f0);
              uVar26 = FUN_00d4bff8(lVar17,local_230);
              if (*(ulong *)(lVar9 + 0xa8) <= uVar26) goto LAB_00bb5304;
            }
            FUN_009b8034(local_208,&local_1f0,uVar22);
            break;
          }
          lVar10 = FUN_00eb6090(lVar24);
          local_228 = **(undefined8 **)(lVar10 + 8);
          lVar10 = FUN_00bb4170(&local_220,&local_228);
          lVar11 = FUN_00bb4170(&local_220,&local_228);
          if (iVar4 == 0) {
            lVar12 = FUN_00e7d184(local_230);
            uVar16 = *(byte *)(lVar12 + 0x10) - 0x18;
            if (uVar16 < 0x34) {
              if ((uVar16 < 0x32) && (uVar16 != 10)) goto LAB_00bb5040;
            }
            else if (uVar16 != 0x41) {
LAB_00bb5040:
              uVar26 = FUN_00d4bff8(lVar17,local_230);
              if ((uVar26 < *(ulong *)(lVar9 + 0xa8)) ||
                 ((lVar12 = FUN_00d4bff8(lVar17,local_230), lVar12 == *(long *)(lVar9 + 0xa8) &&
                  (1 < (uint)(*(int *)(lVar20 + 0x1c) - *(int *)(lVar20 + 0x20))))))
              goto LAB_00bb4f50;
            }
            auVar28 = FUN_00bb3bd0(lVar20 + 8,*(undefined8 *)(lVar20 + 0x10));
            uVar13 = FUN_00bb3028(lVar20 + 8);
            FUN_00bb2044(lVar10 + 8,auVar28._0_8_,auVar28._8_8_,uVar13);
            FUN_00fe3480(lVar11 + 0xa8,*(undefined8 *)(lVar9 + 0xa8));
          }
          else {
LAB_00bb4f50:
            FUN_009b8034(local_208,lVar10 + 8,local_230);
            uVar13 = FUN_00d4bff8(lVar17,local_230);
            FUN_00fe3480(lVar11 + 0xa8,uVar13);
          }
        } while (local_130 != puVar27);
      }
      if (local_210 == 0) {
LAB_00bb5120:
        plVar14 = local_220;
      }
      else {
        plVar14 = local_220 + (ulong)local_210 * 0x16;
        plVar8 = local_220;
        if (local_220 != plVar14) {
          do {
            if (((*plVar8 != -8) && (*plVar8 != -0x10)) && ((void *)plVar8[1] != (void *)plVar8[2]))
            {
              free((void *)plVar8[2]);
            }
            plVar8 = plVar8 + 0x16;
          } while (plVar14 != plVar8);
          goto LAB_00bb5120;
        }
      }
      operator_delete(plVar14);
      if (local_130 != local_120) {
        free(local_130);
      }
      if (local_a0 != local_98) {
        free(local_98);
      }
      if (local_190 != local_188) {
        free(local_188);
      }
      auVar28 = FUN_00bb3bd0(&local_1f0,local_1e8);
      plVar8 = auVar28._0_8_;
      plVar14 = (long *)FUN_00bb3028(&local_1f0);
      do {
        if (plVar8 == plVar14) goto LAB_00bb458c;
        lVar17 = *(long *)(*plVar8 + 0x30);
joined_r0x00bb519c:
        while( true ) {
          if (lVar17 == 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xbb51bc);
            (*pcVar3)();
          }
          if (*(byte *)(lVar17 + -8) != 0x4e) break;
LAB_00bb51ac:
          lVar17 = *(long *)(lVar17 + 8);
        }
        uVar16 = *(byte *)(lVar17 + -8) - 0x18;
        if (0x33 < uVar16) {
          if (uVar16 != 0x41) goto LAB_00bb5224;
          lVar17 = *(long *)(lVar17 + 8);
          goto joined_r0x00bb519c;
        }
        if ((0x31 < uVar16) || (uVar16 == 10)) goto LAB_00bb51ac;
LAB_00bb5224:
        FUN_007a2e38(&local_a0,param_1,lVar17 + -0x18);
        do {
          plVar8 = plVar8 + 1;
          if (auVar28._8_8_ == plVar8) break;
        } while (*plVar8 + 2U < 2);
      } while( true );
    }
    uVar16 = local_1dc - local_1d8;
    while (1 < uVar16) {
      puVar27 = (ulong *)FUN_00bb3bd0(&local_1f0,local_1e8);
      uVar22 = *puVar27;
      auVar28 = FUN_00bb3bd0(&local_1f0,local_1e8);
      lVar17 = auVar28._0_8_;
      if (auVar28._8_8_ == lVar17 + 8) {
        uVar26 = *(ulong *)(lVar17 + 8);
      }
      else {
        uVar26 = *(ulong *)(lVar17 + 8);
        if (uVar26 + 2 < 2) {
          lVar24 = lVar17 + 8;
          for (lVar17 = lVar17 + 0x10; auVar28._8_8_ != lVar17; lVar17 = lVar17 + 8) {
            uVar26 = *(ulong *)(lVar24 + 8);
            if (1 < uVar26 + 2) goto LAB_00bb4a54;
            lVar24 = lVar17;
          }
          uVar26 = *(ulong *)(lVar24 + 8);
        }
      }
LAB_00bb4a54:
      uVar18 = *(ulong *)(*(long *)(uVar22 + 0x38) + 0x50);
      if (uVar18 != 0) {
        uVar18 = uVar18 - 0x18;
      }
      if ((uVar18 == uVar26) || (uVar22 == uVar18)) {
LAB_00bb4b30:
        if (*(ulong *)(param_2 + 0x28) == uVar18) goto LAB_00bb4c2c;
      }
      else {
        uVar16 = *(uint *)(*(long *)(param_2 + 8) + 0x28);
        lVar17 = *(long *)(*(long *)(param_2 + 8) + 0x18);
        if (uVar16 != 0) {
          uVar15 = uVar16 - 1;
          uVar18 = (ulong)(((uint)(uVar22 >> 4) & 0xfffffff ^ (uint)uVar22 >> 9) & uVar15);
          lVar24 = uVar18 * 0x10;
          if (uVar22 == *(ulong *)(lVar17 + lVar24)) {
LAB_00bb4aa8:
            lVar20 = lVar17 + (ulong)uVar16 * 0x10;
            if (lVar20 == lVar17 + lVar24) {
              puVar27 = (ulong *)0x0;
            }
            else {
              puVar27 = *(ulong **)(lVar17 + lVar24 + 8);
            }
          }
          else {
            if (*(ulong *)(lVar17 + lVar24) != 0xfffffffffffffff8) {
              iVar4 = 1;
              do {
                uVar1 = (int)uVar18 + iVar4;
                iVar4 = iVar4 + 1;
                uVar18 = (ulong)(uVar1 & uVar15);
                lVar24 = uVar18 * 0x10;
                if (uVar22 == *(ulong *)(lVar17 + lVar24)) goto LAB_00bb4aa8;
              } while (*(ulong *)(lVar17 + lVar24) != 0xfffffffffffffff8);
            }
            puVar27 = (ulong *)0x0;
            lVar20 = lVar17 + (ulong)uVar16 * 0x10;
          }
          uVar18 = (ulong)(uVar15 & ((uint)(uVar26 >> 4) & 0xfffffff ^ (uint)uVar26 >> 9));
          lVar24 = uVar18 * 0x10;
          if (*(ulong *)(lVar17 + lVar24) == uVar26) {
LAB_00bb4adc:
            if (((lVar20 != lVar17 + lVar24) &&
                (puVar5 = *(ulong **)(lVar17 + lVar24 + 8), puVar5 != (ulong *)0x0)) &&
               (puVar27 != (ulong *)0x0)) {
              if (puVar27 != puVar5) {
                uVar16 = (uint)puVar5[2];
                do {
                  uVar15 = (uint)puVar27[2];
                  if (uVar15 < uVar16) {
                    puVar7 = puVar27;
                    puVar27 = puVar5;
                  }
                  else {
                    uVar15 = uVar16;
                    puVar7 = puVar5;
                  }
                  puVar5 = puVar7;
                  puVar27 = (ulong *)puVar27[1];
                } while ((puVar27 != puVar5) && (uVar16 = uVar15, puVar27 != (ulong *)0x0));
                if (puVar27 == (ulong *)0x0) goto LAB_00bb4c1c;
              }
              uVar18 = *puVar27;
              goto LAB_00bb4b30;
            }
          }
          else if (*(ulong *)(lVar17 + lVar24) != 0xfffffffffffffff8) {
            iVar4 = 1;
            do {
              uVar16 = (int)uVar18 + iVar4;
              iVar4 = iVar4 + 1;
              uVar18 = (ulong)(uVar16 & uVar15);
              lVar24 = uVar18 * 0x10;
              if (*(ulong *)(lVar17 + lVar24) == uVar26) goto LAB_00bb4adc;
            } while (*(ulong *)(lVar17 + lVar24) != 0xfffffffffffffff8);
          }
        }
LAB_00bb4c1c:
        uVar18 = 0;
        if (*(long *)(param_2 + 0x28) == 0) {
LAB_00bb4c2c:
          if (*(long *)(uVar18 + 0x30) == 0) {
            lVar17 = 0;
          }
          else {
            lVar17 = *(long *)(uVar18 + 0x30) + -0x18;
          }
          FUN_007a2e38(&local_a0,param_1,lVar17);
          goto LAB_00bb458c;
        }
      }
      FUN_009b661c(&local_1f0,uVar22);
      FUN_009b661c(&local_1f0,uVar26);
      FUN_009b8034(&local_a0,&local_1f0,uVar18);
      uVar16 = local_1dc - local_1d8;
    }
    plVar8 = (long *)FUN_00bb3bd0(&local_1f0,local_1e8);
    lVar17 = *(long *)(*plVar8 + 0x30);
    if (lVar17 != 0) {
      lVar17 = lVar17 + -0x18;
    }
    uVar13 = FUN_00bb23a0(param_2,lVar17,0xffffffff);
    FUN_007a2e38(&local_a0,param_1,uVar13);
  }
  else {
    lVar17 = *(long *)(*(long *)(param_2 + 0x28) + 0x30);
    if (lVar17 == 0) {
      lVar17 = 0;
    }
    else {
      lVar17 = lVar17 + -0x18;
    }
    FUN_007a2e38(&local_a0,param_1,lVar17);
  }
LAB_00bb458c:
  if (local_1f0 != local_1e8) {
    free(local_1e8);
  }
  return param_1;
  while (*puVar27 + 2 < 2) {
LAB_00bb47e4:
    puVar27 = puVar27 + 1;
    if (auVar28._8_8_ == puVar27) goto LAB_00bb4690;
  }
  if (puVar27 == puVar5) goto LAB_00bb4810;
  goto LAB_00bb469c;
LAB_00bb49f0:
  puVar19 = local_190 + local_17c;
  puVar7 = puVar6;
  goto LAB_00bb470c;
}

