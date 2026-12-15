// 功能：功能未能确认；通过 *plVar27 + 0x68 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0097578c
// address: 0x97578c
// body: available
// range: 0x97578c-0x976127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097578c(long param_1,long param_2,undefined8 *param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort uVar4;
  bool bVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  code *pcVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong *puVar19;
  long lVar20;
  undefined8 uVar21;
  long *plVar22;
  ulong *puVar23;
  ulong *puVar24;
  undefined8 uVar25;
  ulong *puVar26;
  long *plVar27;
  ulong *local_a0;
  ulong *local_60;
  undefined4 local_58;
  ulong *local_50;
  void *local_48;
  undefined8 local_40;
  undefined8 local_38;
  void *local_30;
  int local_28;
  int local_24;
  uint local_20;
  ulong *local_18;
  ulong *local_10;
  ulong *local_8;
  
  uVar4 = *(ushort *)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 8) + 0x4c0);
  (**(code **)(**(long **)(param_2 + 0x88) + 0xb0))(*(long **)(param_2 + 0x88),*param_3,0);
  puVar24 = (ulong *)param_3[2];
  puVar19 = puVar24 + (ulong)*(uint *)(param_3 + 3) * 2;
  local_20 = 0;
  local_28 = 0;
  local_24 = 0;
  local_18 = (ulong *)0x0;
  local_10 = (ulong *)0x0;
  local_8 = (ulong *)0x0;
  local_30 = (void *)0x0;
  uVar3 = *(undefined4 *)(*(long *)(param_2 + 0x78) + 8);
  if (puVar24 != puVar19) {
    do {
      puVar26 = (ulong *)*puVar24;
      uVar7 = *puVar26 & 0xfffffffffffffff8;
      if (uVar7 == 0) {
        if ((*(byte *)((long)puVar26 + 9) & 0xc) == 8) {
          *(byte *)(puVar26 + 1) = (byte)puVar26[1] | 4;
          uVar7 = FUN_00f7ffc8(puVar26[3]);
          *puVar26 = uVar7 | *puVar26 & 7;
          goto LAB_0097583c;
        }
LAB_00975b80:
        local_60 = (ulong *)0x0;
        if (local_20 == 0) goto LAB_00975b98;
LAB_00975858:
        local_58 = 0;
        uVar7 = (ulong)(((uint)((ulong)local_60 >> 4) & 0xfffffff ^ (uint)local_60 >> 9) &
                       local_20 - 1);
        puVar26 = (ulong *)((long)local_30 + uVar7 * 0x10);
        puVar17 = *(ulong **)((long)local_30 + uVar7 * 0x10);
        puVar23 = puVar26;
        if (local_60 != puVar17) {
          if (puVar17 != (ulong *)0xfffffffffffffff8) {
            iVar14 = 1;
            puVar26 = (ulong *)0x0;
            do {
              uVar7 = (ulong)((int)uVar7 + iVar14 & local_20 - 1);
              if ((puVar26 == (ulong *)0x0) && (puVar17 == (ulong *)0xfffffffffffffff0)) {
                puVar26 = puVar23;
              }
              iVar14 = iVar14 + 1;
              puVar23 = (ulong *)((long)local_30 + uVar7 * 0x10);
              puVar17 = *(ulong **)((long)local_30 + uVar7 * 0x10);
              if (local_60 == puVar17) goto LAB_0097587c;
            } while (puVar17 != (ulong *)0xfffffffffffffff8);
            if (puVar26 == (ulong *)0x0) {
              puVar26 = puVar23;
            }
          }
          iVar14 = local_28 + 1;
          if (local_20 * 3 <= (uint)(iVar14 * 4)) goto LAB_00975b98;
          puVar23 = local_60;
          uVar10 = local_20;
          if ((local_20 - local_24) - iVar14 <= local_20 >> 3) goto LAB_00975b9c;
          goto LAB_00975c04;
        }
LAB_0097587c:
        uVar10 = (uint)puVar23[1];
      }
      else {
LAB_0097583c:
        if (uVar7 == 0) goto LAB_00975b80;
        local_60 = *(ulong **)(uVar7 + 0x18);
        if (local_20 != 0) goto LAB_00975858;
LAB_00975b98:
        uVar10 = local_20 * 2;
LAB_00975b9c:
        puVar23 = local_60;
        local_58 = 0;
        FUN_009755f0(&local_30,uVar10);
        FUN_0096e390(&local_30,&local_60,&local_50);
        puVar26 = local_50;
        iVar14 = local_28 + 1;
LAB_00975c04:
        local_28 = iVar14;
        if (*puVar26 != 0xfffffffffffffff8) {
          local_24 = local_24 + -1;
        }
        *puVar26 = (ulong)local_60;
        *(undefined4 *)(puVar26 + 1) = local_58;
        local_48 = (void *)0x0;
        local_40 = 0;
        local_38 = 0;
        if (local_10 == local_8) {
          local_50 = puVar23;
          FUN_0096d824(&local_18,&local_50);
          if (local_48 != (void *)0x0) {
            operator_delete(local_48);
          }
        }
        else {
          if (local_10 != (ulong *)0x0) {
            *local_10 = (ulong)puVar23;
            local_10[1] = 0;
            local_10[2] = 0;
            local_10[3] = 0;
            local_10[1] = 0;
            local_10[2] = 0;
            local_10[3] = 0;
          }
          local_10 = local_10 + 4;
        }
        uVar10 = (int)((long)local_10 - (long)local_18 >> 5) - 1;
        *(uint *)(puVar26 + 1) = uVar10;
      }
      puVar11 = (undefined8 *)local_18[(ulong)uVar10 * 4 + 2];
      local_50 = puVar24;
      if (puVar11 == (undefined8 *)local_18[(ulong)uVar10 * 4 + 3]) {
        FUN_0096cbf0(local_18 + (ulong)uVar10 * 4 + 1,&local_50);
      }
      else {
        uVar7 = 0;
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = puVar24;
          uVar7 = local_18[(ulong)uVar10 * 4 + 2];
        }
        local_18[(ulong)uVar10 * 4 + 2] = uVar7 + 8;
      }
      puVar26 = local_10;
      puVar24 = puVar24 + 2;
    } while (puVar19 != puVar24);
    lVar12 = param_3[1];
    lVar8 = *(long *)(lVar12 + 0x1f8);
    if (local_18 != local_10) {
      local_a0 = local_18;
      bVar1 = uVar4 < 5;
      bVar5 = false;
      do {
        if (lVar8 == 0) {
          if ((0xf < local_a0[2] - (long)local_a0[1]) || (lVar20 = 0, uVar4 < 5)) {
            if ((*(char *)(*(long *)(lVar12 + 0x50) + 0x38) == '\0') && (bVar1)) goto LAB_0097592c;
            lVar20 = **(long **)local_a0[1];
            if (bVar1) {
              (**(code **)(**(long **)(param_2 + 0x88) + 0x1a8))
                        (*(long **)(param_2 + 0x88),0xffffffffffffffff,uVar3);
              plVar27 = *(long **)(param_2 + 0x88);
              local_40 = CONCAT62(local_40._2_6_,0x100);
              local_50 = (ulong *)0x1290b90;
              local_40 = CONCAT71(local_40._1_7_,3);
              if (*(code **)(*plVar27 + 0x68) != (code *)&LAB_006d8d24) {
                (**(code **)(*plVar27 + 0x68))(plVar27,&local_50);
                plVar27 = *(long **)(param_2 + 0x88);
              }
              bVar5 = true;
              FUN_00f95860(plVar27,lVar20,uVar3,0);
              goto LAB_00975978;
            }
            lVar20 = FUN_00963cbc(lVar20);
            if (lVar20 == 0) {
              uVar7 = 0;
            }
            else {
              uVar7 = *(ulong *)(lVar20 + 0x18);
            }
            uVar10 = *(uint *)(param_1 + 0xea8);
            lVar20 = *(long *)(param_1 + 0xe98);
            if (uVar10 == 0) {
LAB_00975fec:
              lVar15 = lVar20 + (ulong)uVar10 * 0x10;
            }
            else {
              uVar9 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar10 - 1);
              lVar15 = lVar20 + uVar9 * 0x10;
              uVar18 = *(ulong *)(lVar20 + uVar9 * 0x10);
              if (uVar7 != uVar18) {
                if (uVar18 != 0xfffffffffffffff8) {
                  iVar14 = 1;
                  do {
                    uVar2 = (int)uVar9 + iVar14;
                    iVar14 = iVar14 + 1;
                    uVar9 = (ulong)(uVar2 & uVar10 - 1);
                    lVar15 = lVar20 + uVar9 * 0x10;
                    uVar18 = *(ulong *)(lVar20 + uVar9 * 0x10);
                    if (uVar7 == uVar18) goto LAB_00975ea0;
                  } while (uVar18 != 0xfffffffffffffff8);
                }
                goto LAB_00975fec;
              }
            }
LAB_00975ea0:
            plVar27 = *(long **)(param_2 + 0x88);
            lVar20 = *(long *)(lVar15 + 8);
            local_40 = CONCAT62(local_40._2_6_,0x100);
            local_50 = (ulong *)0x1290b60;
            local_40 = CONCAT71(local_40._1_7_,3);
            if (*(code **)(*plVar27 + 0x68) != (code *)&LAB_006d8d24) {
              (**(code **)(*plVar27 + 0x68))(plVar27,&local_50);
              plVar27 = *(long **)(param_2 + 0x88);
            }
            (**(code **)(*plVar27 + 0x1a8))(plVar27,1,1);
            pcVar16 = *(code **)(**(long **)(param_2 + 0x88) + 0x68);
            local_40 = CONCAT62(local_40._2_6_,0x100);
            local_50 = (ulong *)0x1290b78;
            local_40 = CONCAT71(local_40._1_7_,3);
            if (pcVar16 != (code *)&LAB_006d8d24) {
              (*pcVar16)(*(long **)(param_2 + 0x88),&local_50);
            }
            bVar5 = true;
            uVar6 = FUN_00995990(param_1 + 0x11f8,lVar20,0);
            FUN_0095d240(param_2,uVar6,0);
          }
        }
        else {
LAB_0097592c:
          lVar20 = lVar8;
          if ((uVar4 < 5) && (bVar5)) {
            bVar5 = false;
            (**(code **)(**(long **)(param_2 + 0x88) + 0x1a8))
                      (*(long **)(param_2 + 0x88),0xffffffffffffffff,uVar3);
            (**(code **)(**(long **)(param_2 + 0x88) + 0x1a8))(*(long **)(param_2 + 0x88),0,uVar3);
          }
        }
LAB_00975978:
        plVar22 = (long *)local_a0[2];
        plVar27 = (long *)local_a0[1];
joined_r0x00975988:
        if (plVar27 != plVar22) {
          do {
            uVar25 = *(undefined8 *)*plVar27;
            uVar21 = ((undefined8 *)*plVar27)[1];
            if (lVar20 == 0) {
              if (bVar1) {
                FUN_00f95860(*(undefined8 *)(param_2 + 0x88),uVar25,uVar3,0);
                FUN_00f95860(*(undefined8 *)(param_2 + 0x88),uVar21,uVar3,0);
              }
              else {
                plVar13 = *(long **)(param_2 + 0x88);
                local_40 = CONCAT62(local_40._2_6_,0x100);
                local_50 = (ulong *)0x1290bb8;
                local_40 = CONCAT71(local_40._1_7_,3);
                if (*(code **)(*plVar13 + 0x68) != (code *)&LAB_006d8d24) {
                  (**(code **)(*plVar13 + 0x68))(plVar13,&local_50);
                  plVar13 = *(long **)(param_2 + 0x88);
                }
                (**(code **)(*plVar13 + 0x1a8))(plVar13,3,1);
                pcVar16 = *(code **)(**(long **)(param_2 + 0x88) + 0x68);
                local_40 = CONCAT62(local_40._2_6_,0x100);
                local_50 = (ulong *)0x1290bd0;
                local_40 = CONCAT71(local_40._1_7_,3);
                if (pcVar16 != (code *)&LAB_006d8d24) {
                  (*pcVar16)(*(long **)(param_2 + 0x88),&local_50);
                }
                uVar6 = FUN_00995990(param_1 + 0x11f8,uVar25,0);
                FUN_0095d240(param_2,uVar6,0);
                pcVar16 = *(code **)(**(long **)(param_2 + 0x88) + 0x68);
                local_40 = CONCAT62(local_40._2_6_,0x100);
                local_50 = (ulong *)0x1290608;
                local_40 = CONCAT71(local_40._1_7_,3);
                if (pcVar16 != (code *)&LAB_006d8d24) {
                  (*pcVar16)(*(long **)(param_2 + 0x88),&local_50);
                }
                FUN_0095d2d0(param_2,uVar21,uVar25);
              }
            }
            else {
              if (bVar1) goto code_r0x00975a80;
              plVar13 = *(long **)(param_2 + 0x88);
              local_40 = CONCAT62(local_40._2_6_,0x100);
              local_50 = (ulong *)0x1290ba0;
              local_40 = CONCAT71(local_40._1_7_,3);
              if (*(code **)(*plVar13 + 0x68) != (code *)&LAB_006d8d24) {
                (**(code **)(*plVar13 + 0x68))(plVar13,&local_50);
                plVar13 = *(long **)(param_2 + 0x88);
              }
              (**(code **)(*plVar13 + 0x1a8))(plVar13,4,1);
              pcVar16 = *(code **)(**(long **)(param_2 + 0x88) + 0x68);
              local_40 = CONCAT62(local_40._2_6_,0x100);
              local_50 = (ulong *)0x12905b8;
              local_40 = CONCAT71(local_40._1_7_,3);
              if (pcVar16 != (code *)&LAB_006d8d24) {
                (*pcVar16)(*(long **)(param_2 + 0x88),&local_50);
              }
              FUN_0095d2d0(param_2,uVar25,lVar20);
              pcVar16 = *(code **)(**(long **)(param_2 + 0x88) + 0x68);
              local_40 = CONCAT62(local_40._2_6_,0x100);
              local_50 = (ulong *)0x12905d0;
              local_40 = CONCAT71(local_40._1_7_,3);
              if (pcVar16 != (code *)&LAB_006d8d24) {
                (*pcVar16)(*(long **)(param_2 + 0x88),&local_50);
              }
              FUN_0095d2d0(param_2,uVar21,lVar20);
            }
            plVar27 = plVar27 + 1;
            if (plVar22 == plVar27) break;
          } while( true );
        }
        local_a0 = local_a0 + 4;
        if (puVar26 == local_a0) break;
      } while( true );
    }
  }
  if (uVar4 < 5) {
    (**(code **)(**(long **)(param_2 + 0x88) + 0x1a8))(*(long **)(param_2 + 0x88),0,uVar3);
    (**(code **)(**(long **)(param_2 + 0x88) + 0x1a8))(*(long **)(param_2 + 0x88),0,uVar3);
  }
  else {
    plVar27 = *(long **)(param_2 + 0x88);
    local_40 = CONCAT62(local_40._2_6_,0x100);
    local_50 = (ulong *)0x1290be0;
    local_40 = CONCAT71(local_40._1_7_,3);
    if (*(code **)(*plVar27 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(*plVar27 + 0x68))(plVar27,&local_50);
      plVar27 = *(long **)(param_2 + 0x88);
    }
    (**(code **)(*plVar27 + 0x1a8))(plVar27,0,1);
  }
  puVar19 = local_10;
  puVar24 = local_18;
  if (local_18 != local_10) {
    do {
      puVar26 = puVar24 + 1;
      puVar24 = puVar24 + 4;
      if ((void *)*puVar26 != (void *)0x0) {
        operator_delete((void *)*puVar26);
      }
    } while (puVar19 != puVar24);
    puVar19 = local_18;
  }
  if (puVar19 != (ulong *)0x0) {
    operator_delete(puVar19);
  }
  operator_delete(local_30);
  return;
code_r0x00975a80:
  plVar27 = plVar27 + 1;
  FUN_009514b8(param_2,uVar25,lVar20,uVar3);
  FUN_009514b8(param_2,uVar21,lVar20,uVar3);
  goto joined_r0x00975988;
}

