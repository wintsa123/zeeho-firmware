// 功能：功能未能确认；可见对 NEON_ext 的调用。
// rea decompile_all
// name: FUN_00a7ff1c
// address: 0xa7ff1c
// body: available
// range: 0xa7ff1c-0xa80563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00a7ff1c(long *param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined1 (*pauVar14) [16];
  undefined8 *puVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  undefined1 auVar23 [16];
  long local_d0;
  undefined8 local_c8;
  long local_c0;
  long local_b8;
  long local_a8;
  int local_a0;
  int local_9c;
  int local_98;
  long local_88 [7];
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 auStack_30 [12];
  
  *(undefined4 *)((long)param_1 + 0xc) = 4;
  *param_1 = (long)(param_1 + 2);
  *(undefined4 *)(param_1 + 1) = 0;
  FUN_00a7e200(&local_c0,0);
  FUN_00a7eea8(&local_c0);
  lVar5 = *(long *)(param_2 + 0x50) + 0x140;
  lVar22 = *(long *)(*(long *)(param_2 + 0x50) + 0x148);
  if (lVar22 != lVar5) {
    uVar21 = 1;
    iVar17 = 0;
    do {
      iVar18 = iVar17;
      puVar13 = *(undefined8 **)(lVar22 + 0x60);
      lVar20 = (long)puVar13 - *(long *)(lVar22 + 0x58);
      uVar19 = lVar20 >> 3;
      local_48 = (undefined4 *)0x800000000;
      local_88[0] = lVar22;
      local_50 = &local_40;
      if (uVar19 < 9) {
        local_48._0_4_ = 0;
        lVar16 = 0;
      }
      else {
        FUN_00ffe354(&local_50,&local_40,uVar19,8);
        lVar16 = ((ulong)local_48 & 0xffffffff) << 3;
      }
      puVar6 = (undefined8 *)((long)local_50 + lVar16);
      iVar17 = (int)local_48;
      if (0 < (long)uVar19) {
        if ((puVar13 + -uVar19 < (undefined8 *)((long)local_50 + lVar16 + lVar20) &&
             puVar6 < puVar13) || (uVar19 < 0xe)) {
          puVar12 = puVar6;
          do {
            puVar13 = puVar13 + -1;
            puVar15 = puVar12 + 1;
            *puVar12 = *puVar13;
            puVar12 = puVar15;
          } while (puVar15 != (undefined8 *)((long)puVar6 + lVar20));
        }
        else {
          uVar9 = (ulong)puVar13 >> 3 & 1;
          if (uVar19 < uVar9) {
            uVar9 = uVar19;
          }
          puVar12 = puVar6;
          puVar15 = puVar13;
          if (uVar9 != 0) {
            puVar15 = puVar13 + -1;
            puVar12 = puVar6 + 1;
            *puVar6 = *puVar15;
          }
          uVar2 = ((uVar19 - uVar9) - 2 >> 1) + 1;
          uVar10 = 0;
          puVar6 = (undefined8 *)((long)local_50 + lVar16 + uVar9 * 8);
          pauVar14 = (undefined1 (*) [16])(puVar13 + (-2 - uVar9));
          do {
            uVar10 = uVar10 + 1;
            auVar23 = NEON_ext(*pauVar14,*pauVar14,8,1);
            puVar6[1] = auVar23._8_8_;
            *puVar6 = auVar23._0_8_;
            puVar6 = puVar6 + 2;
            pauVar14 = pauVar14 + -1;
          } while (uVar10 < uVar2);
          if (uVar2 * 2 != uVar19 - uVar9) {
            puVar12[uVar2 * 2] = puVar15[uVar2 * -2 + -1];
          }
        }
        iVar17 = (int)local_48;
      }
      iVar17 = iVar17 + (int)uVar19;
      local_48 = (undefined4 *)CONCAT44(local_48._4_4_,iVar17);
      if (local_50 != &local_40) {
        free(local_50);
      }
      if (iVar17 == 0) {
        FUN_00830868(param_1,local_88);
        uVar21 = FUN_00a7fca4(&local_c0,local_88[0],uVar21,1);
      }
      lVar22 = *(long *)(lVar22 + 8);
      iVar17 = iVar18 + 1;
    } while (lVar5 != lVar22);
    if (iVar18 + 2U != uVar21) {
      local_50 = auStack_30;
      local_40 = 4;
      local_3c = 0;
      lVar5 = *(long *)(param_2 + 0x50) + 0x140;
      local_38 = 0;
      lVar22 = *(long *)(*(long *)(param_2 + 0x50) + 0x148);
      local_48 = local_50;
      if (lVar22 != lVar5) {
        do {
          local_d0 = lVar22;
          cVar3 = FUN_00a7e7f8(&local_a8,&local_d0,local_88);
          if (cVar3 == '\0') {
            uVar4 = FUN_00a7fa2c(&local_c0,lVar22,uVar21,uVar21);
            uVar19 = (ulong)uVar4;
            local_c8 = *(undefined8 *)(local_c0 + uVar19 * 8);
            FUN_00a7dc54(local_88,&local_50);
            FUN_00830868(param_1,&local_c8);
            if (uVar21 < uVar4) {
              do {
                uVar9 = *(ulong *)(local_c0 + uVar19 * 8);
                if (local_98 != 0) {
                  uVar4 = ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & local_98 - 1U;
                  lVar20 = (ulong)uVar4 * 0x48;
                  if (uVar9 == *(ulong *)(local_a8 + lVar20)) {
LAB_00a801c8:
                    puVar13 = (undefined8 *)(local_a8 + lVar20);
                    if ((undefined8 *)puVar13[5] != puVar13 + 7) {
                      free((undefined8 *)puVar13[5]);
                    }
                    *puVar13 = 0xfffffffffffffff0;
                    local_a0 = local_a0 + -1;
                    local_9c = local_9c + 1;
                  }
                  else if (*(ulong *)(local_a8 + lVar20) != 0xfffffffffffffff8) {
                    iVar17 = 1;
                    do {
                      uVar4 = uVar4 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar4 = uVar4 & local_98 - 1U;
                      lVar20 = (ulong)uVar4 * 0x48;
                      if (uVar9 == *(ulong *)(local_a8 + lVar20)) goto LAB_00a801c8;
                    } while (*(ulong *)(local_a8 + lVar20) != 0xfffffffffffffff8);
                  }
                }
                uVar4 = (int)uVar19 - 1;
                uVar19 = (ulong)uVar4;
                local_b8 = local_b8 + -8;
              } while (uVar21 < uVar4);
            }
            uVar4 = FUN_00a7fca4(&local_c0,local_c8,uVar21,1);
            do {
              uVar21 = uVar21 + 1;
            } while (uVar21 <= uVar4);
            uVar21 = uVar4;
          }
          lVar22 = *(long *)(lVar22 + 8);
        } while (lVar5 != lVar22);
        if (local_50 != local_48) {
          free(local_48);
        }
      }
      uVar19 = 0;
      FUN_00a7e200(local_88,0);
      if ((int)param_1[1] != 0) {
        do {
          iVar17 = (int)uVar19;
          lVar22 = *param_1;
          lVar5 = *(long *)(lVar22 + uVar19 * 8);
          puVar13 = *(undefined8 **)(lVar5 + 0x60);
          lVar5 = (long)puVar13 - *(long *)(lVar5 + 0x58);
          uVar9 = lVar5 >> 3;
          local_48 = (undefined4 *)0x800000000;
          local_50 = &local_40;
          if (uVar9 < 9) {
            local_48._0_4_ = 0;
            lVar20 = 0;
          }
          else {
            FUN_00ffe354(&local_50,&local_40,uVar9,8);
            lVar20 = ((ulong)local_48 & 0xffffffff) << 3;
          }
          puVar6 = (undefined8 *)((long)local_50 + lVar20);
          iVar18 = (int)local_48;
          if (0 < (long)uVar9) {
            if ((puVar13 + -uVar9 < (undefined8 *)((long)local_50 + lVar20 + lVar5) &&
                 puVar6 < puVar13) || (uVar9 < 0xe)) {
              puVar12 = puVar6;
              do {
                puVar13 = puVar13 + -1;
                puVar15 = puVar12 + 1;
                *puVar12 = *puVar13;
                puVar12 = puVar15;
              } while (puVar15 != (undefined8 *)((long)puVar6 + lVar5));
            }
            else {
              uVar10 = (ulong)puVar13 >> 3 & 1;
              uVar2 = uVar9;
              if (uVar10 < uVar9) {
                uVar2 = uVar10;
              }
              puVar12 = puVar6;
              puVar15 = puVar13;
              if (uVar2 != 0) {
                puVar15 = puVar13 + -1;
                puVar12 = puVar6 + 1;
                *puVar6 = *puVar15;
              }
              uVar10 = ((uVar9 - uVar2) - 2 >> 1) + 1;
              uVar11 = 0;
              puVar6 = (undefined8 *)((long)local_50 + lVar20 + uVar2 * 8);
              pauVar14 = (undefined1 (*) [16])(puVar13 + (-2 - uVar2));
              do {
                uVar11 = uVar11 + 1;
                auVar23 = NEON_ext(*pauVar14,*pauVar14,8,1);
                puVar6[1] = auVar23._8_8_;
                *puVar6 = auVar23._0_8_;
                puVar6 = puVar6 + 2;
                pauVar14 = pauVar14 + -1;
              } while (uVar11 < uVar10);
              if (uVar10 * 2 != uVar9 - uVar2) {
                puVar12[uVar10 * 2] = puVar15[uVar10 * -2 + -1];
              }
            }
            iVar18 = (int)local_48;
          }
          iVar18 = iVar18 + (int)uVar9;
          local_48 = (undefined4 *)CONCAT44(local_48._4_4_,iVar18);
          if (local_50 != &local_40) {
            free(local_50);
          }
          if (iVar18 == 0) {
            uVar21 = *(uint *)(param_1 + 1);
          }
          else {
            FUN_00a7e264(local_88);
            uVar4 = FUN_00a7fa2c(local_88,*(undefined8 *)(lVar22 + uVar19 * 8),0,0);
            lVar5 = local_88[0];
            uVar21 = *(uint *)(param_1 + 1);
            if (1 < uVar4) {
              lVar16 = *param_1;
              uVar9 = 2;
              lVar20 = lVar16 + (ulong)uVar21 * 8;
              do {
                local_50 = *(undefined4 **)(lVar5 + uVar9 * 8);
                uVar1 = (int)uVar9 + 1;
                uVar9 = (ulong)uVar1;
                lVar7 = FUN_00a4cc24(lVar16,lVar20,&local_50,0);
                if (lVar20 != lVar7) {
                  iVar17 = iVar17 + -1;
                  uVar8 = *(undefined8 *)(lVar22 + uVar19 * 8);
                  *(undefined8 *)(lVar22 + uVar19 * 8) = *(undefined8 *)(lVar20 + -8);
                  *(undefined8 *)(lVar20 + -8) = uVar8;
                  uVar21 = (int)param_1[1] - 1;
                  *(uint *)(param_1 + 1) = uVar21;
                  break;
                }
              } while (uVar1 <= uVar4);
            }
          }
          uVar19 = (ulong)(iVar17 + 1U);
        } while (iVar17 + 1U < uVar21);
      }
      FUN_00a7defc(local_88);
    }
  }
  FUN_00a7defc(&local_c0);
  return param_1;
}

