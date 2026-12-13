// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00b529c8
// address: 0xb529c8
// body: available
// range: 0xb529c8-0xb531c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b529c8(long param_1,long param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined4 *puVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined4 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined4 *puVar22;
  undefined4 *local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_c8;
  undefined4 uStack_c4;
  undefined4 *local_c0;
  uint local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 auStack_80 [128];
  
  if (*(int *)(param_2 + 8) == 0) {
    lVar14 = *(long *)(param_1 + 0x50);
    local_90 = auStack_80;
    local_88 = 0;
    local_84 = 8;
    if (lVar14 != param_1 + 0x48) {
      do {
        if (lVar14 == 0) {
          lVar6 = 0;
        }
        else {
          lVar6 = lVar14 + -0x18;
        }
        lVar6 = FUN_00e7d184(lVar6);
        if (*(char *)(lVar6 + 0x10) == 'J') {
          lVar9 = *(long *)(lVar6 + -0x18);
LAB_00b52ff4:
          if (*(char *)(lVar9 + 0x10) == '\x10') {
            if (local_84 <= local_88) {
              FUN_00b50494(&local_90,0);
            }
            if (local_90 + (ulong)local_88 * 0x10 != (undefined1 *)0x0) {
              *(long *)(local_90 + (ulong)local_88 * 0x10) = lVar6;
              *(undefined4 *)(local_90 + (ulong)local_88 * 0x10 + 8) = 0xffffffff;
            }
            local_88 = local_88 + 1;
          }
        }
        else if (*(char *)(lVar6 + 0x10) == '\"') {
          if ((*(byte *)(lVar6 + 0x17) >> 6 & 1) == 0) {
            lVar9 = *(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18);
          }
          else {
            lVar9 = **(long **)(lVar6 + -8);
          }
          goto LAB_00b52ff4;
        }
        lVar14 = *(long *)(lVar14 + 8);
      } while (param_1 + 0x48 != lVar14);
    }
    uVar4 = local_88;
    while (uVar4 != 0) {
      local_88 = uVar4 - 1;
      puVar17 = *(undefined4 **)(local_90 + (ulong)uVar4 * 0x10 + -0x10);
      uVar5 = *(undefined4 *)(local_90 + (ulong)uVar4 * 0x10 + -8);
      if (*(char *)(puVar17 + 4) == 'J') {
        uVar4 = *(uint *)(param_2 + 0x238);
        local_c0 = *(undefined4 **)(puVar17 + 10);
        uStack_ac = 2;
        if ((puVar17[5] & 0xfffffff) == 1) {
          uStack_ac = 1;
        }
        local_b0 = 0xffffffff;
        local_b8 = 0;
        local_b4 = uVar5;
        if (*(uint *)(param_2 + 0x23c) <= uVar4) {
          FUN_00ffe354(param_2 + 0x230,param_2 + 0x240,0,0x18);
          uVar4 = *(uint *)(param_2 + 0x238);
        }
        puVar21 = (undefined8 *)(*(long *)(param_2 + 0x230) + (ulong)uVar4 * 0x18);
        *puVar21 = local_c0;
        puVar21[1] = CONCAT44(local_b4,local_b8);
        puVar21[2] = CONCAT44(uStack_ac,local_b0);
        iVar13 = *(int *)(param_2 + 0x238);
        *(int *)(param_2 + 0x238) = iVar13 + 1;
        for (lVar14 = *(long *)(puVar17 + 2); lVar14 != 0; lVar14 = *(long *)(lVar14 + 8)) {
          while( true ) {
            lVar6 = FUN_00f0b6b8(lVar14);
            if (*(byte *)(lVar6 + 0x10) < 0x18) break;
            uVar4 = *(byte *)(lVar6 + 0x10) - 0x18;
            if (uVar4 < 0x34) {
              if ((uVar4 < 0x32) && (uVar4 != 10)) break;
            }
            else if (uVar4 != 0x41) break;
            if (local_84 <= local_88) {
              FUN_00b50494(&local_90,0);
            }
            if (local_90 + (ulong)local_88 * 0x10 != (undefined1 *)0x0) {
              *(long *)(local_90 + (ulong)local_88 * 0x10) = lVar6;
              *(int *)(local_90 + (ulong)local_88 * 0x10 + 8) = iVar13;
            }
            local_88 = local_88 + 1;
            lVar14 = *(long *)(lVar14 + 8);
            if (lVar14 == 0) goto LAB_00b52ea0;
          }
        }
LAB_00b52ea0:
        local_c0 = puVar17;
        lVar14 = FUN_00b51bd0(param_2,&local_c0);
        *(int *)(lVar14 + 8) = iVar13;
        uVar4 = local_88;
      }
      else {
        if ((*(byte *)((long)puVar17 + 0x17) >> 6 & 1) == 0) {
          lVar14 = ((ulong)(uint)puVar17[5] & 0xfffffff) * 0x18;
          puVar12 = puVar17 + ((ulong)(uint)puVar17[5] & 0xfffffff) * -6;
          puVar21 = (undefined8 *)(puVar12 + 0xc);
          if ((*(ushort *)((long)puVar17 + 0x12) & 1) == 0) {
            puVar21 = (undefined8 *)(puVar12 + 6);
          }
        }
        else {
          puVar12 = *(undefined4 **)(puVar17 + -2);
          if ((*(ushort *)((long)puVar17 + 0x12) & 1) == 0) {
            puVar21 = (undefined8 *)(puVar12 + 6);
            lVar14 = ((ulong)(uint)puVar17[5] & 0xfffffff) * 0x18;
          }
          else {
            puVar21 = (undefined8 *)(puVar12 + 0xc);
            lVar14 = ((ulong)(uint)puVar17[5] & 0xfffffff) * 0x18;
          }
        }
        local_b4 = 4;
        lVar14 = (long)puVar12 + (lVar14 - (long)puVar21) >> 3;
        uVar15 = lVar14 * -0x5555555555555555;
        local_b8 = 0;
        local_c0 = &local_b0;
        if (uVar15 < 5) {
          uVar18 = 0;
          lVar6 = 0;
        }
        else {
          FUN_00ffe354(&local_c0,&local_b0,uVar15,8);
          uVar18 = (ulong)local_b8;
          lVar6 = uVar18 << 3;
        }
        puVar1 = (undefined8 *)((long)local_c0 + lVar6);
        if (0 < (long)uVar15) {
          puVar19 = puVar1;
          do {
            uVar7 = FUN_007ee4c0(*puVar21);
            puVar20 = puVar19 + 1;
            *puVar19 = uVar7;
            puVar19 = puVar20;
            puVar21 = puVar21 + 3;
          } while (puVar20 != puVar1 + lVar14 * 0xaaaaaaaaaaaaaab);
          uVar18 = (ulong)local_b8;
        }
        puVar3 = local_c0;
        local_b8 = (uint)(uVar18 + uVar15);
        puVar12 = local_c0 + (uVar18 + uVar15 & 0xffffffff) * 2;
        iVar13 = -1;
        if (puVar12 != local_c0) {
          do {
            puVar22 = *(undefined4 **)(puVar12 + -2);
            puVar8 = (undefined4 *)FUN_00e7d184(puVar22);
            lVar14 = *(long *)(puVar8 + ((ulong)(uint)puVar8[5] & 0xfffffff) * -6);
            if (*(uint *)(lVar14 + 0x20) < 0x41) {
              local_d0 = (undefined4)*(undefined8 *)(lVar14 + 0x18);
            }
            else {
              local_d0 = (undefined4)**(undefined8 **)(lVar14 + 0x18);
            }
            uVar4 = *(uint *)(param_2 + 0x238);
            uStack_c4 = 0;
            local_d8 = puVar22;
            local_cc = uVar5;
            local_c8 = iVar13;
            if (*(uint *)(param_2 + 0x23c) <= uVar4) {
              FUN_00ffe354(param_2 + 0x230,param_2 + 0x240,0,0x18);
              uVar4 = *(uint *)(param_2 + 0x238);
            }
            puVar21 = (undefined8 *)(*(long *)(param_2 + 0x230) + (ulong)uVar4 * 0x18);
            *puVar21 = local_d8;
            puVar21[1] = CONCAT44(local_cc,local_d0);
            puVar21[2] = CONCAT44(uStack_c4,local_c8);
            iVar13 = *(int *)(param_2 + 0x238);
            *(int *)(param_2 + 0x238) = iVar13 + 1;
            for (lVar14 = *(long *)(puVar8 + 2); lVar14 != 0; lVar14 = *(long *)(lVar14 + 8)) {
              while( true ) {
                lVar6 = FUN_00f0b6b8(lVar14);
                if (*(byte *)(lVar6 + 0x10) < 0x18) break;
                uVar4 = *(byte *)(lVar6 + 0x10) - 0x18;
                if (uVar4 < 0x34) {
                  if ((uVar4 < 0x32) && (uVar4 != 10)) break;
                }
                else if (uVar4 != 0x41) break;
                if (local_84 <= local_88) {
                  FUN_00b50494(&local_90,0);
                }
                if (local_90 + (ulong)local_88 * 0x10 != (undefined1 *)0x0) {
                  *(long *)(local_90 + (ulong)local_88 * 0x10) = lVar6;
                  *(int *)(local_90 + (ulong)local_88 * 0x10 + 8) = iVar13;
                }
                local_88 = local_88 + 1;
                lVar14 = *(long *)(lVar14 + 8);
                if (lVar14 == 0) goto LAB_00b52c78;
              }
            }
LAB_00b52c78:
            puVar12 = puVar12 + -2;
            local_d8 = puVar8;
            lVar14 = FUN_00b51bd0(param_2,&local_d8);
            *(int *)(lVar14 + 8) = iVar13;
          } while (puVar12 != puVar3);
        }
        local_d8 = puVar17;
        lVar14 = FUN_00b51bd0(param_2,&local_d8);
        *(int *)(lVar14 + 8) = iVar13;
        uVar4 = local_88;
        if (local_c0 != &local_b0) {
          free(local_c0);
          uVar4 = local_88;
        }
      }
    }
    lVar6 = *(long *)(param_2 + 0x230);
    local_88 = 0;
    for (lVar14 = lVar6 + (ulong)*(uint *)(param_2 + 0x238) * 0x18; lVar6 != lVar14;
        lVar14 = lVar14 + -0x18) {
      lVar9 = FUN_00e7d184(*(ulong *)(lVar14 + -0x18) & 0xfffffffffffffff8);
      if (*(char *)(lVar9 + 0x10) != 'K') {
        lVar16 = *(long *)(lVar9 + 8);
joined_r0x00b52d10:
        if (lVar16 != 0) {
          do {
            puVar17 = (undefined4 *)FUN_00f0b6b8(lVar16);
            cVar2 = *(char *)(puVar17 + 4);
            if (cVar2 == ' ') {
              if ((*(ushort *)((long)puVar17 + 0x12) & 1) == 0) break;
              uVar5 = 0xffffffff;
              if (*(long *)(puVar17 + ((ulong)(uint)puVar17[5] & 0xfffffff) * -6 + 6) != 0) {
                local_c0 = (undefined4 *)
                           FUN_00e7d184(*(long *)(puVar17 +
                                                 ((ulong)(uint)puVar17[5] & 0xfffffff) * -6 + 6));
                lVar9 = FUN_00b51bd0(param_2,&local_c0);
                uVar5 = *(undefined4 *)(lVar9 + 8);
              }
              goto LAB_00b52d50;
            }
            if (cVar2 == '\x1d') {
              uVar15 = *(ulong *)(puVar17 + -0xc);
LAB_00b52f44:
              if (uVar15 != 0) goto code_r0x00b52f48;
            }
            else if (cVar2 == '\"') {
              if ((*(ushort *)((long)puVar17 + 0x12) & 1) != 0) {
                if ((*(byte *)((long)puVar17 + 0x17) >> 6 & 1) == 0) {
                  puVar17 = puVar17 + ((ulong)(uint)puVar17[5] & 0xfffffff) * -6;
                }
                else {
                  puVar17 = *(undefined4 **)(puVar17 + -2);
                }
                uVar15 = *(ulong *)(puVar17 + 6);
                if (uVar15 != 0) {
                  lVar11 = FUN_00e7d184(uVar15);
                  cVar2 = *(char *)(lVar11 + 0x10);
                  goto joined_r0x00b52f08;
                }
              }
            }
            else if (cVar2 == 'J') {
              local_c0 = puVar17;
              lVar11 = FUN_00b51bd0(param_2,&local_c0);
              iVar13 = *(int *)(*(long *)(param_2 + 0x230) + (long)*(int *)(lVar11 + 8) * 0x18 +
                               0x10);
              if (iVar13 != -1) {
                uVar15 = *(ulong *)(*(long *)(param_2 + 0x230) + (long)iVar13 * 0x18) &
                         0xfffffffffffffff8;
                goto LAB_00b52f44;
              }
            }
            lVar16 = *(long *)(lVar16 + 8);
            if (lVar16 == 0) break;
          } while( true );
        }
        goto LAB_00b52d4c;
      }
      if (*(int *)(lVar14 + -8) == -1) {
        lVar9 = *(long *)(lVar9 + -0x18);
        if ((*(ushort *)(lVar9 + 0x12) & 1) == 0) {
LAB_00b52d4c:
          uVar5 = 0xffffffff;
        }
        else {
          if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
            lVar9 = lVar9 + ((ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar9 = *(long *)(lVar9 + -8);
          }
          if (*(long *)(lVar9 + 0x18) == 0) goto LAB_00b52d4c;
          local_c0 = (undefined4 *)FUN_00e7d184(*(long *)(lVar9 + 0x18));
          lVar9 = FUN_00b51bd0(param_2,&local_c0);
          uVar5 = *(undefined4 *)(lVar9 + 8);
        }
LAB_00b52d50:
        *(undefined4 *)(lVar14 + -8) = uVar5;
      }
    }
    FUN_00b52254(param_1,param_2);
    if (local_90 != auStack_80) {
      free(local_90);
    }
  }
  return;
code_r0x00b52f48:
  lVar11 = FUN_00e7d184(uVar15);
  cVar2 = *(char *)(lVar11 + 0x10);
joined_r0x00b52f08:
  if (cVar2 == '\"') {
    if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
      plVar10 = (long *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar10 = *(long **)(lVar11 + -8);
    }
    lVar11 = *plVar10;
    if (lVar11 == 0) goto LAB_00b52f20;
  }
  else {
    lVar11 = *(long *)(lVar11 + -0x18);
  }
  if (lVar11 == lVar9) {
    lVar16 = *(long *)(lVar16 + 8);
    goto joined_r0x00b52d10;
  }
LAB_00b52f20:
  local_c0 = (undefined4 *)FUN_00e7d184(uVar15);
  lVar9 = FUN_00b51bd0(param_2,&local_c0);
  uVar5 = *(undefined4 *)(lVar9 + 8);
  goto LAB_00b52d50;
}

