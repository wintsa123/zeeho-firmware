// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00af8df0
// address: 0xaf8df0
// body: available
// range: 0xaf8df0-0xaf98b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 FUN_00af8df0(long param_1)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 **ppuVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  undefined4 *puVar22;
  undefined8 *puVar23;
  int iVar24;
  long lVar25;
  undefined8 *puVar26;
  undefined1 local_ec;
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  undefined8 *local_d0;
  undefined8 *local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  uint local_a0;
  undefined4 local_9c;
  undefined8 auStack_98 [8];
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 local_40 [8];
  
  local_58 = (undefined8 *)(param_1 + 200);
  local_48 = (undefined8 *)&DAT_400000000;
  local_50 = local_40;
  FUN_00af6f68(&local_58,0);
  uVar3 = *(uint *)(local_58 + 0x17);
  uVar20 = (uint)local_48;
  if ((uVar3 == 0) || (uVar18 = (uint)local_48 - 1, uVar3 <= uVar18)) {
    if ((uint)local_48 == 0) goto LAB_00af8e6c;
LAB_00af9824:
    local_a8 = auStack_98;
    local_9c = 4;
    local_a0 = 0;
    local_b0 = local_58;
    if (local_50 != local_40) {
      local_a8 = local_50;
      local_9c = local_48._4_4_;
      local_a0 = uVar20;
      goto LAB_00af8e80;
    }
    uVar5 = (ulong)uVar20;
    if (4 < uVar5) {
      FUN_00ffe354(&local_a8,local_a8,uVar5,0x10);
      uVar5 = (ulong)local_48 & 0xffffffff;
    }
    if (uVar5 != 0) {
      memcpy(local_a8,local_50,uVar5 << 4);
    }
    local_48 = (undefined8 *)((ulong)local_48 & 0xffffffff00000000);
    local_a0 = uVar20;
  }
  else {
    do {
      uVar5 = *(ulong *)(local_50[(ulong)uVar18 * 2] +
                        (ulong)*(uint *)((long)local_50 + (ulong)uVar18 * 0x10 + 0xc) * 8);
      local_b0 = (undefined8 *)(uVar5 & 0xffffffffffffffc0);
      local_a8 = (undefined8 *)(ulong)(((uint)uVar5 & 0x3f) + 1);
      if (local_48._4_4_ <= uVar20) {
        FUN_00ffe354(&local_50,local_40,0,0x10);
        uVar20 = (uint)local_48;
      }
      local_50[(ulong)uVar20 * 2] = local_b0;
      (local_50 + (ulong)uVar20 * 2)[1] = local_a8;
      uVar18 = (uint)local_48;
      uVar20 = (uint)local_48 + 1;
      local_48 = (undefined8 *)CONCAT44(local_48._4_4_,uVar20);
    } while (uVar18 < uVar3);
    if (uVar20 != 0) goto LAB_00af9824;
LAB_00af8e6c:
    local_a8 = auStack_98;
    local_9c = 4;
    local_a0 = 0;
    local_b0 = local_58;
  }
  if (local_50 != local_40) {
    free(local_50);
  }
LAB_00af8e80:
  puVar10 = *(undefined8 **)(*(long *)(param_1 + 0x48) + 8);
  puVar23 = (undefined8 *)*puVar10;
  puVar10 = puVar23 + (ulong)*(uint *)(puVar10 + 1) * 3;
  if (puVar23 == puVar10) {
    local_ec = 0;
  }
  else {
    local_ec = 0;
    do {
      uVar5 = (ulong)local_a0;
      puVar22 = (undefined4 *)puVar23[2];
      puVar26 = (undefined8 *)*puVar23;
      puVar13 = puVar26;
      if (local_a0 == 0) goto LAB_00af8f8c;
      if (*(uint *)(local_a8 + 1) <= *(uint *)((long)local_a8 + 0xc)) goto LAB_00af8f8c;
      if (*(int *)(local_b0 + 0x17) != 0) {
        FUN_00af8b40(&local_b0,puVar26);
        uVar5 = (ulong)local_a0;
        goto LAB_00af8f8c;
      }
      uVar20 = *(uint *)((long)local_a8 + uVar5 * 0x10 + -4);
      uVar15 = (ulong)uVar20;
      if (uVar20 != *(uint *)((long)local_b0 + 0xbc)) {
        uVar3 = *(uint *)((local_b0[uVar15 * 2 + 1] & 0xfffffffffffffff8) + 0x18) |
                (uint)((ulong)local_b0[uVar15 * 2 + 1] >> 1) & 3;
        while (uVar3 <= (*(uint *)(((ulong)puVar26 & 0xfffffffffffffff8) + 0x18) |
                        (uint)((ulong)puVar26 >> 1) & 3)) {
          uVar20 = (int)uVar15 + 1;
          uVar15 = (ulong)uVar20;
          if (*(uint *)((long)local_b0 + 0xbc) == uVar20) break;
          uVar3 = *(uint *)((local_b0[uVar15 * 2 + 1] & 0xfffffffffffffff8) + 0x18) |
                  (uint)((ulong)local_b0[uVar15 * 2 + 1] >> 1) & 3;
        }
      }
      *(uint *)((long)local_a8 + uVar5 * 0x10 + -4) = uVar20;
      do {
        uVar5 = (ulong)local_a0;
        puVar13 = puVar26;
LAB_00af8f8c:
        puVar26 = local_a8;
        local_c0 = (undefined8 *)puVar23[1];
        if (((int)uVar5 == 0) || (*(uint *)(local_a8 + 1) <= *(uint *)((long)local_a8 + 0xc))) {
          iVar24 = 0;
        }
        else {
          uVar17 = (ulong)*(uint *)((long)local_a8 + uVar5 * 0x10 + -4);
          uVar15 = *(ulong *)(local_a8[uVar5 * 2 + -2] + uVar17 * 0x10);
          if ((*(uint *)(((ulong)puVar13 & 0xfffffffffffffff8) + 0x18) |
              (uint)((ulong)puVar13 >> 1) & 3) <
              (*(uint *)((uVar15 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar15 >> 1) & 3)) {
            iVar24 = 0;
            ppuVar9 = (undefined8 **)FUN_00af7008(&local_b0);
            if ((*(uint *)(((ulong)local_c0 & 0xfffffffffffffff8) + 0x18) |
                (uint)((ulong)local_c0 >> 1) & 3) <=
                (*(uint *)(((ulong)*ppuVar9 & 0xfffffffffffffff8) + 0x18) |
                (uint)((ulong)*ppuVar9 >> 1) & 3)) {
              ppuVar9 = &local_c0;
            }
            local_c0 = *ppuVar9;
          }
          else {
            iVar24 = *(int *)(local_a8[uVar5 * 2 + -2] + uVar17 * 4 + 0x90);
            puVar6 = (undefined8 *)FUN_00af7024(&local_b0);
            puVar6 = (undefined8 *)*puVar6;
            if ((*(uint *)(((ulong)puVar6 & 0xfffffffffffffff8) + 0x18) |
                (uint)((ulong)puVar6 >> 1) & 3) <
                (*(uint *)(((ulong)local_c0 & 0xfffffffffffffff8) + 0x18) |
                (uint)((ulong)local_c0 >> 1) & 3)) {
              iVar1 = *(int *)((long)puVar26 + uVar5 * 0x10 + -4) + 1;
              *(int *)((long)puVar26 + uVar5 * 0x10 + -4) = iVar1;
              local_c0 = puVar6;
              if ((iVar1 == *(int *)(local_a8 + (ulong)local_a0 * 2 + -1)) &&
                 (*(int *)(local_b0 + 0x17) != 0)) {
                FUN_00ff21f8(&local_a8);
              }
            }
          }
        }
        puVar26 = local_c0;
        puVar6 = (undefined8 *)
                 FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),
                              *(undefined4 *)
                               (**(long **)(*(long *)(param_1 + 0x48) + 0x10) +
                               (ulong)(uint)(iVar24 + *(int *)(*(long *)(param_1 + 0x48) + 0x40)) *
                               4));
        local_b8 = (undefined8 *)CONCAT44(*puVar22,iVar24);
        cVar4 = FUN_00af70bc(param_1 + 400,&local_b8,&local_58);
        if (cVar4 == '\0') {
LAB_00af908c:
          lVar16 = *(long *)(*(long *)(param_1 + 0x10) + 0x98);
          uVar5 = (ulong)(*(int *)(param_1 + 0x54) != 0 && iVar24 != 0);
          lVar25 = param_1 + uVar5 * 0x290;
          uVar15 = FUN_009ece00(lVar16,puVar13);
          lVar11 = *(long *)(lVar16 + 0x108);
          lVar16 = (ulong)*(uint *)(uVar15 + 0x30) * 0x10;
          puVar12 = *(undefined8 **)(lVar11 + lVar16);
          puVar7 = *(undefined8 **)(lVar11 + lVar16 + 8);
          local_b8 = puVar7;
          if (puVar13 == puVar12) {
            uVar18 = (uint)((ulong)puVar26 >> 1) & 3;
            uVar20 = *(uint *)(((ulong)puVar13 & 0xfffffffffffffff8) + 0x18) |
                     (uint)((ulong)puVar13 >> 1) & 3;
            uVar3 = *(uint *)(((ulong)puVar26 & 0xfffffffffffffff8) + 0x18) | uVar18;
          }
          else {
            uVar21 = (ulong)puVar7 & 0xfffffffffffffff8;
            uVar17 = (ulong)puVar26 & 0xfffffffffffffff8;
            uVar18 = (uint)((ulong)puVar26 >> 1) & 3;
            uVar19 = (uint)((ulong)puVar7 >> 1) & 3;
            ppuVar9 = &local_c0;
            if ((*(uint *)(uVar21 + 0x18) | uVar19) <= (*(uint *)(uVar17 + 0x18) | uVar18)) {
              ppuVar9 = (undefined8 **)&local_b8;
            }
            uVar8 = FUN_009fb718(puVar6,puVar12,*ppuVar9);
            uVar20 = *(uint *)(uVar21 + 0x18) | uVar19;
            uVar3 = *(uint *)(uVar17 + 0x18) | uVar18;
            if (uVar20 <= uVar3) {
              uVar20 = *(uint *)(uVar15 + 0x30) >> 6;
              *(ulong *)(*(long *)(lVar25 + 0x1d0) + (ulong)uVar20 * 8) =
                   *(ulong *)(*(long *)(lVar25 + 0x1d0) + (ulong)uVar20 * 8) |
                   1L << (*(uint *)(uVar15 + 0x30) & 0x3f);
              lVar11 = *(long *)(lVar25 + 0x200);
              lVar16 = (ulong)*(uint *)(uVar15 + 0x30) * 0x10;
              *(undefined8 *)(lVar11 + lVar16) = uVar8;
              *(undefined8 *)(lVar11 + lVar16 + 8) = 0;
              uVar3 = *(uint *)(uVar17 + 0x18) | uVar18;
              uVar20 = *(uint *)(uVar21 + 0x18) | uVar19;
            }
            uVar15 = *(ulong *)(uVar15 + 8);
            puVar13 = puVar7;
          }
          uVar17 = (ulong)puVar26 & 0xfffffffffffffff8;
          if (uVar20 < uVar3) {
            lVar16 = param_1 + uVar5 * 0x290;
            plVar2 = (long *)(lVar16 + 0x228);
            do {
              puVar7 = *(undefined8 **)
                        (*(long *)(*(long *)(*(long *)(param_1 + 0x10) + 0x98) + 0x108) +
                         (ulong)*(uint *)(uVar15 + 0x30) * 0x10 + 8);
              local_b8 = puVar7;
              if (puVar13 == *(undefined8 **)(puVar22 + 2)) {
                uVar5 = (ulong)puVar7 & 0xfffffffffffffff8;
                uVar20 = (uint)((ulong)puVar7 >> 1) & 3;
                ppuVar9 = &local_c0;
                if ((*(uint *)(uVar5 + 0x18) | uVar20) <= uVar3) {
                  ppuVar9 = (undefined8 **)&local_b8;
                }
                uVar8 = FUN_009fb718(puVar6,puVar13,*ppuVar9);
                uVar19 = *(uint *)(uVar5 + 0x18) | uVar20;
                if (uVar19 <= (uVar18 | *(uint *)(uVar17 + 0x18))) {
                  uVar3 = *(uint *)(uVar15 + 0x30) >> 6;
                  *(ulong *)(*(long *)(lVar25 + 0x1d0) + (ulong)uVar3 * 8) =
                       *(ulong *)(*(long *)(lVar25 + 0x1d0) + (ulong)uVar3 * 8) |
                       1L << (*(uint *)(uVar15 + 0x30) & 0x3f);
                  lVar14 = *(long *)(lVar25 + 0x200);
                  lVar11 = (ulong)*(uint *)(uVar15 + 0x30) * 0x10;
                  *(undefined8 *)(lVar14 + lVar11) = uVar8;
                  *(undefined8 *)(lVar14 + lVar11 + 8) = 0;
                  uVar19 = *(uint *)(uVar5 + 0x18) | uVar20;
                }
              }
              else {
                uVar5 = (ulong)puVar7 & 0xfffffffffffffff8;
                uVar19 = (uint)((ulong)puVar7 >> 1) & 3;
                uVar20 = (uint)uVar15;
                if (uVar3 < (*(uint *)(uVar5 + 0x18) | uVar19)) {
                  lVar11 = *(long *)(param_1 + 0x28);
                  FUN_00a4d360(lVar11);
                  local_50 = (undefined8 *)0x0;
                  lVar11 = *(long *)(lVar11 + 0x4a0);
                  uVar3 = *(uint *)(lVar11 + 0x28);
                  lVar11 = *(long *)(lVar11 + 0x18);
                  if (uVar3 != 0) {
                    uVar17 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ uVar20 >> 9) & uVar3 - 1);
                    lVar14 = uVar17 * 0x10;
                    if (uVar15 == *(ulong *)(lVar11 + lVar14)) {
LAB_00af9250:
                      if (lVar11 + lVar14 == lVar11 + (ulong)uVar3 * 0x10) {
LAB_00af9730:
                        local_50 = (undefined8 *)0x0;
                      }
                      else {
                        local_50 = *(undefined8 **)(lVar11 + lVar14 + 8);
                      }
                    }
                    else if (*(ulong *)(lVar11 + lVar14) != 0xfffffffffffffff8) {
                      iVar24 = 1;
                      do {
                        uVar20 = (int)uVar17 + iVar24;
                        iVar24 = iVar24 + 1;
                        uVar17 = (ulong)(uVar20 & uVar3 - 1);
                        lVar14 = uVar17 * 0x10;
                        if (uVar15 == *(ulong *)(lVar11 + lVar14)) goto LAB_00af9250;
                      } while (*(ulong *)(lVar11 + lVar14) != 0xfffffffffffffff8);
                      goto LAB_00af9730;
                    }
                  }
                  uVar20 = *(uint *)(lVar16 + 0x230);
                  local_40[0] = 0;
                  local_58 = puVar6;
                  local_48 = puVar26;
                  if (*(uint *)(lVar16 + 0x234) <= uVar20) {
                    FUN_00ffe354(plVar2,lVar16 + 0x238,0,0x20);
                    uVar20 = *(uint *)(lVar16 + 0x230);
                  }
                  puVar26 = (undefined8 *)(*plVar2 + (ulong)uVar20 * 0x20);
                  *puVar26 = local_58;
                  puVar26[1] = local_50;
                  puVar26[2] = local_48;
                  puVar26[3] = local_40[0];
                  *(int *)(lVar16 + 0x230) = *(int *)(lVar16 + 0x230) + 1;
                  uVar19 = *(uint *)(uVar5 + 0x18) | uVar19;
                  puVar26 = local_c0;
                }
                else {
                  lVar11 = *(long *)(param_1 + 0x28);
                  FUN_00a4d360(lVar11);
                  lVar11 = *(long *)(lVar11 + 0x4a0);
                  local_50 = (undefined8 *)0x0;
                  uVar3 = *(uint *)(lVar11 + 0x28);
                  lVar11 = *(long *)(lVar11 + 0x18);
                  if (uVar3 != 0) {
                    uVar17 = (ulong)((uVar20 >> 4 ^ uVar20 >> 9) & uVar3 - 1);
                    lVar14 = uVar17 * 0x10;
                    if (uVar15 == *(ulong *)(lVar11 + lVar14)) {
LAB_00af9370:
                      if (lVar11 + lVar14 == lVar11 + (ulong)uVar3 * 0x10) {
LAB_00af96f4:
                        local_50 = (undefined8 *)0x0;
                      }
                      else {
                        local_50 = *(undefined8 **)(lVar11 + lVar14 + 8);
                      }
                    }
                    else if (*(ulong *)(lVar11 + lVar14) != 0xfffffffffffffff8) {
                      iVar24 = 1;
                      do {
                        uVar20 = (int)uVar17 + iVar24;
                        iVar24 = iVar24 + 1;
                        uVar17 = (ulong)(uVar20 & uVar3 - 1);
                        lVar14 = uVar17 * 0x10;
                        if (uVar15 == *(ulong *)(lVar11 + lVar14)) goto LAB_00af9370;
                      } while (*(ulong *)(lVar11 + lVar14) != 0xfffffffffffffff8);
                      goto LAB_00af96f4;
                    }
                  }
                  uVar20 = *(uint *)(lVar16 + 0x230);
                  local_48 = (undefined8 *)0x0;
                  local_40[0] = 0;
                  local_58 = puVar6;
                  if (*(uint *)(lVar16 + 0x234) <= uVar20) {
                    FUN_00ffe354(plVar2,lVar16 + 0x238,0,0x20);
                    uVar20 = *(uint *)(lVar16 + 0x230);
                  }
                  puVar26 = (undefined8 *)(*plVar2 + (ulong)uVar20 * 0x20);
                  *puVar26 = local_58;
                  puVar26[1] = local_50;
                  puVar26[2] = local_48;
                  puVar26[3] = local_40[0];
                  *(int *)(lVar16 + 0x230) = *(int *)(lVar16 + 0x230) + 1;
                  uVar20 = *(uint *)(uVar15 + 0x30) >> 6;
                  *(ulong *)(*(long *)(lVar25 + 0x1d0) + (ulong)uVar20 * 8) =
                       *(ulong *)(*(long *)(lVar25 + 0x1d0) + (ulong)uVar20 * 8) |
                       1L << (*(uint *)(uVar15 + 0x30) & 0x3f);
                  lVar14 = *(long *)(lVar25 + 0x200);
                  lVar11 = (ulong)*(uint *)(uVar15 + 0x30) * 0x10;
                  *(undefined8 *)(lVar14 + lVar11) = 0;
                  *(undefined8 *)(lVar14 + lVar11 + 8) = 0;
                  uVar19 = *(uint *)(uVar5 + 0x18) | uVar19;
                  puVar26 = local_c0;
                }
              }
              uVar17 = (ulong)puVar26 & 0xfffffffffffffff8;
              uVar18 = (uint)((ulong)puVar26 >> 1) & 3;
              uVar15 = *(ulong *)(uVar15 + 8);
              uVar3 = *(uint *)(uVar17 + 0x18) | uVar18;
              puVar13 = puVar7;
            } while (uVar19 < uVar3);
          }
        }
        else {
          puVar7 = (undefined8 *)(local_58[1] & 0xfffffffffffffff8);
          if (puVar7 == (undefined8 *)0x0) {
            if ((long)local_58[1] >> 2 == 0) goto LAB_00af908c;
            local_ec = 1;
          }
          else {
            puStack_d8 = puVar26;
            local_58 = puVar13;
            local_50 = puVar26;
            local_48 = puVar7;
            local_e0 = puVar13;
            local_d0 = puVar7;
            FUN_009fe35c(puVar6,&local_e0);
          }
        }
      } while (puVar26 != (undefined8 *)puVar23[1]);
      puVar23 = puVar23 + 3;
    } while (puVar23 != puVar10);
  }
  FUN_00a0e210(param_1 + 0x1a8);
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_00a0e210(param_1 + 0x438);
  }
  if (local_a8 != auStack_98) {
    free(local_a8);
  }
  return local_ec;
}

