// 功能：功能未能确认；可见对 NEON_shl、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00b03de4
// address: 0xb03de4
// body: available
// range: 0xb03de4-0xb045bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00b03de4(long param_1,uint param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  ushort uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  long lVar21;
  ulong *puVar22;
  long *plVar23;
  ulong *puVar24;
  long lVar25;
  long *local_120;
  ulong uStack_118;
  long local_110;
  char local_f1;
  ulong local_f0;
  long *local_e8;
  ulong local_e0;
  long local_d8;
  undefined1 *local_d0;
  uint local_c8;
  uint local_c4;
  undefined1 local_c0 [16];
  long *local_b0;
  ulong local_a8;
  long local_a0 [2];
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  local_90 = local_80;
  plVar1 = (long *)(*(long *)(param_1 + 0x78) + 0x140);
  plVar23 = *(long **)(*(long *)(param_1 + 0x78) + 0x148);
  local_d0 = local_c0;
  local_88 = 0;
  local_84 = 0x10;
  local_c8 = 0;
  local_c4 = 0x10;
  if (plVar23 != plVar1) {
    uVar15 = (ulong)param_2;
    lVar25 = NEON_shl(uVar15,3);
    do {
      local_88 = 0;
      if (uVar15 == 0) {
        uVar8 = *(uint *)(param_1 + 0x90);
        local_c8 = 0;
        lVar18 = *(long *)(param_1 + 0x80);
        if (uVar8 != 0) goto LAB_00b03ec8;
LAB_00b04430:
        uVar8 = uVar8 * 2;
LAB_00b04434:
        local_e8 = plVar23;
        FUN_00b03008(param_1 + 0x80,uVar8);
        FUN_00b021e0(param_1 + 0x80,&local_e8,&local_b0);
        iVar13 = *(int *)(param_1 + 0x88) + 1;
        plVar17 = local_b0;
LAB_00b044e4:
        *(int *)(param_1 + 0x88) = iVar13;
        if (*plVar17 != -8) {
          *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
        }
        *plVar17 = (long)local_e8;
        plVar17[1] = 0;
        plVar17[2] = 0;
        *(int *)(plVar17 + 3) = 0;
        plVar17[4] = 0;
        plVar17[5] = 0;
        *(int *)(plVar17 + 6) = 0;
        plVar17[7] = 0;
        plVar17[8] = 0;
        *(int *)(plVar17 + 9) = 0;
        plVar17[10] = 0;
        plVar17[0xb] = 0;
        *(int *)(plVar17 + 0xc) = 0;
      }
      else {
        lVar18 = 0;
        if (local_84 < uVar15) {
          FUN_00ffe354(&local_90,local_80,uVar15,8);
          lVar18 = (ulong)local_88 << 3;
        }
        for (puVar2 = (undefined8 *)(local_90 + lVar18); puVar2 != (undefined8 *)(local_90 + lVar25)
            ; puVar2 = puVar2 + 1) {
          if (puVar2 != (undefined8 *)0x0) {
            *puVar2 = 0;
          }
        }
        local_88 = param_2;
        local_c8 = 0;
        if (local_c4 < uVar15) {
          FUN_00ffe354(&local_d0,local_c0,uVar15,1);
          uVar10 = (ulong)local_c8;
        }
        else {
          uVar10 = 0;
        }
        for (puVar3 = local_d0 + uVar10; puVar3 != local_d0 + uVar15; puVar3 = puVar3 + 1) {
          if (puVar3 != (undefined1 *)0x0) {
            *puVar3 = 0;
          }
        }
        uVar8 = *(uint *)(param_1 + 0x90);
        lVar18 = *(long *)(param_1 + 0x80);
        local_c8 = param_2;
        if (uVar8 == 0) goto LAB_00b04430;
LAB_00b03ec8:
        uVar9 = ((uint)((ulong)plVar23 >> 4) & 0xfffffff ^ (uint)plVar23 >> 9) & uVar8 - 1;
        plVar19 = (long *)(lVar18 + (ulong)uVar9 * 0x68);
        plVar20 = *(long **)(lVar18 + (ulong)uVar9 * 0x68);
        if (plVar23 != plVar20) {
          if (plVar20 == (long *)&DAT_fffffffffffffff8) {
LAB_00b044ac:
            plVar17 = plVar19;
          }
          else {
            iVar13 = 1;
            plVar17 = (long *)0x0;
            do {
              uVar9 = uVar9 + iVar13 & uVar8 - 1;
              if ((plVar17 == (long *)0x0) && (plVar20 == (long *)&DAT_fffffffffffffff0)) {
                plVar17 = plVar19;
              }
              iVar13 = iVar13 + 1;
              plVar19 = (long *)(lVar18 + (ulong)uVar9 * 0x68);
              plVar20 = *(long **)(lVar18 + (ulong)uVar9 * 0x68);
              if (plVar23 == plVar20) goto LAB_00b03ef0;
            } while (plVar20 != (long *)&DAT_fffffffffffffff8);
            if (plVar17 == (long *)0x0) goto LAB_00b044ac;
          }
          iVar13 = *(int *)(param_1 + 0x88) + 1;
          if (uVar8 * 3 <= (uint)(iVar13 * 4)) goto LAB_00b04430;
          local_e8 = plVar23;
          if ((uVar8 - *(int *)(param_1 + 0x8c)) - iVar13 <= uVar8 >> 3) goto LAB_00b04434;
          goto LAB_00b044e4;
        }
LAB_00b03ef0:
        local_e8 = plVar23;
        if ((int)plVar19[9] != 0) {
          uVar9 = (int)plVar19[9] - 1;
          uVar8 = uVar9 >> 6;
          uVar10 = 0;
          do {
            uVar16 = *(ulong *)(plVar19[7] + uVar10 * 8);
            uVar7 = (uint)uVar10;
            uVar10 = uVar16 & 0xffffffffffffffffU >> (~uVar9 & 0x3f);
            if (uVar8 != uVar7) {
              uVar10 = uVar16;
            }
            if (uVar10 != 0) {
              uVar10 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
              uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
              uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
              uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
              iVar13 = (int)LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) + uVar7 * 0x40;
              if (iVar13 != -1) goto LAB_00b042a4;
              break;
            }
            uVar10 = (ulong)(uVar7 + 1);
          } while (uVar7 + 1 <= uVar8);
        }
      }
LAB_00b03f3c:
      for (puVar24 = (ulong *)plVar23[4]; (ulong *)(plVar23 + 3) != puVar24;
          puVar24 = (ulong *)puVar24[1]) {
        local_a8 = 0x400000000;
        local_f1 = '\0';
        local_b0 = local_a0;
        cVar6 = FUN_00b02dbc(param_1,puVar24,&local_b0,&local_f1);
        if (cVar6 == '\0') {
          if (local_b0 != local_a0) {
            free(local_b0);
          }
          if (puVar24 != (ulong *)0x0) goto LAB_00b03fa4;
LAB_00b03fb4:
          while ((*(ushort *)((long)puVar24 + 0x36) >> 3 & 1) != 0) {
            puVar24 = (ulong *)puVar24[1];
          }
        }
        else {
          uVar4 = *(ushort *)((long)puVar24 + 0x36);
          puVar22 = puVar24;
          puVar11 = puVar24;
          if ((uVar4 >> 2 & 1) != 0) {
            do {
              puVar11 = (ulong *)(*puVar11 & 0xfffffffffffffff8);
            } while ((*(ushort *)((long)puVar11 + 0x36) >> 2 & 1) != 0);
          }
          while ((uVar4 >> 3 & 1) != 0) {
            uVar4 = *(ushort *)((long)puVar22[1] + 0x36);
            puVar22 = (ulong *)puVar22[1];
          }
          while (((ulong *)puVar22[1] != puVar11 && ((ushort)(*(short *)puVar11[3] - 0xcU) < 2))) {
            puVar11 = (ulong *)puVar11[1];
          }
          uVar8 = *(uint *)(*(long *)(param_1 + 0x508) + 0x100);
          lVar18 = *(long *)(*(long *)(param_1 + 0x508) + 0xf0);
          if (uVar8 == 0) {
LAB_00b04278:
            lVar21 = lVar18 + (ulong)uVar8 * 0x10;
          }
          else {
            uVar10 = (ulong)(((uint)((ulong)puVar11 >> 4) & 0xfffffff ^ (uint)puVar11 >> 9) &
                            uVar8 - 1);
            lVar21 = lVar18 + uVar10 * 0x10;
            puVar22 = *(ulong **)(lVar18 + uVar10 * 0x10);
            if (puVar22 != puVar11) {
              if (puVar22 == (ulong *)&DAT_fffffffffffffff8) goto LAB_00b04278;
              iVar13 = 1;
              do {
                uVar9 = (int)uVar10 + iVar13;
                iVar13 = iVar13 + 1;
                uVar10 = (ulong)(uVar9 & uVar8 - 1);
                lVar21 = lVar18 + uVar10 * 0x10;
                puVar22 = *(ulong **)(lVar18 + uVar10 * 0x10);
                if (puVar11 == puVar22) goto LAB_00b0413c;
              } while (puVar22 != (ulong *)&DAT_fffffffffffffff8);
              lVar21 = lVar18 + (ulong)uVar8 * 0x10;
            }
          }
LAB_00b0413c:
          uVar10 = *(ulong *)(lVar21 + 8);
          plVar19 = (long *)((long)local_b0 + (local_a8 & 0xffffffff) * 4);
          local_f0 = uVar10;
          if (local_b0 != plVar19) {
            plVar20 = local_b0;
            do {
              while (iVar13 = (int)*plVar20, local_f1 != '\0') {
                if (local_d0[iVar13] == '\0') {
                  lVar21 = *(long *)(param_1 + 400);
                  lVar18 = lVar21 + (long)iVar13 * 0x30;
                  uVar8 = *(uint *)(lVar18 + 8);
                  if (*(uint *)(lVar18 + 0xc) <= uVar8) {
                    FUN_00ffe354(lVar18,lVar18 + 0x10,0,8);
                    uVar8 = *(uint *)(lVar18 + 8);
                  }
                  *(ulong *)(*(long *)(lVar21 + (long)iVar13 * 0x30) + (ulong)uVar8 * 8) = local_f0;
                  *(int *)(lVar18 + 8) = *(int *)(lVar18 + 8) + 1;
                  local_d0[iVar13] = 1;
                  uVar16 = *(ulong *)(local_90 + (long)iVar13 * 8);
                }
                else {
                  uVar16 = *(ulong *)(local_90 + (long)iVar13 * 8);
                }
                if ((uVar16 & 0xfffffffffffffff8) == 0) {
                  *(ulong *)(local_90 + (long)iVar13 * 8) = local_f0;
                }
LAB_00b0417c:
                plVar20 = (long *)((long)plVar20 + 4);
                if (plVar19 == plVar20) goto LAB_00b04200;
              }
              plVar17 = *(long **)(local_90 + (long)iVar13 * 8);
              if (((ulong)plVar17 & 0xfffffffffffffff8) == 0) goto LAB_00b0417c;
              plVar20 = (long *)((long)plVar20 + 4);
              lVar18 = *(long *)(*(long *)(param_1 + 0x100) + (long)iVar13 * 8);
              local_110 = **(long **)(lVar18 + 0x40);
              local_120 = plVar17;
              uStack_118 = uVar10;
              local_e8 = plVar17;
              local_e0 = uVar10;
              local_d8 = local_110;
              FUN_009fe35c(lVar18,&local_120);
              *(undefined8 *)(local_90 + (long)iVar13 * 8) = 0;
              local_d0[iVar13] = 0;
            } while (plVar19 != plVar20);
          }
LAB_00b04200:
          if (local_b0 != local_a0) {
            free(local_b0);
          }
LAB_00b03fa4:
          if (((uint)*puVar24 >> 2 & 1) == 0) goto LAB_00b03fb4;
        }
      }
      lVar18 = 0;
      if (param_2 != 0) {
        do {
          plVar19 = *(long **)(local_90 + lVar18);
          if (((ulong)plVar19 & 0xfffffffffffffff8) != 0) {
            lVar21 = *(long *)(*(long *)(param_1 + 0x100) + lVar18);
            uStack_118 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x508) + 0x108) +
                                    (ulong)*(uint *)(plVar23 + 6) * 0x10 + 8);
            local_110 = **(long **)(lVar21 + 0x40);
            local_a0[0] = local_110;
            local_b0 = plVar19;
            local_a8 = uStack_118;
            local_120 = plVar19;
            FUN_009fe35c(lVar21,&local_120);
          }
          lVar18 = lVar18 + 8;
        } while (lVar18 != ((ulong)(param_2 - 1) + 1) * 8);
      }
      plVar23 = (long *)plVar23[1];
    } while (plVar1 != plVar23);
    if (local_d0 != local_c0) {
      free(local_d0);
    }
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  return;
LAB_00b042a4:
  uVar8 = iVar13 + 1;
  *(undefined8 *)(local_90 + (long)iVar13 * 8) =
       *(undefined8 *)
        (*(long *)(*(long *)(param_1 + 0x508) + 0x108) + (ulong)*(uint *)(plVar23 + 6) * 0x10);
  if (uVar8 == *(uint *)(plVar19 + 9)) goto LAB_00b03f3c;
  uVar5 = *(uint *)(plVar19 + 9) - 1;
  uVar9 = uVar8 >> 6;
  uVar7 = uVar5 >> 6;
  if (uVar7 < uVar9) goto LAB_00b03f3c;
  uVar10 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar8 & 0x3f)) & 0x3f));
  uVar14 = uVar9;
  if ((uVar8 & 0x3f) == 0) {
    uVar10 = 0xffffffffffffffff;
  }
  while( true ) {
    uVar12 = *(ulong *)(plVar19[7] + (ulong)uVar14 * 8);
    uVar16 = uVar12 & uVar10;
    if (uVar9 != uVar14) {
      uVar16 = uVar12;
    }
    uVar12 = uVar16 & 0xffffffffffffffffU >> ((ulong)(0x3f - (uVar5 & 0x3f)) & 0x3f);
    if (uVar7 != uVar14) {
      uVar12 = uVar16;
    }
    if (uVar12 != 0) break;
    uVar14 = uVar14 + 1;
    if (uVar7 < uVar14) goto LAB_00b03f3c;
  }
  uVar10 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
  uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
  uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
  uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
  iVar13 = (int)LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) + uVar14 * 0x40;
  if (iVar13 == -1) goto LAB_00b03f3c;
  goto LAB_00b042a4;
}

