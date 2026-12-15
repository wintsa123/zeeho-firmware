// 功能：功能未能确认；可见将 1 写入 param_1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00e0fa10
// address: 0xe0fa10
// body: available
// range: 0xe0fa10-0xe1012b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e0fa10(undefined8 *param_1,long param_2,long param_3)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined1 *__ptr;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  long local_110;
  uint local_e4;
  long local_e0;
  long *local_d8;
  long local_d0;
  long local_c8;
  undefined1 **local_c0;
  long local_b8;
  long local_b0;
  undefined1 *local_a8;
  int local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [24];
  undefined8 local_80;
  undefined1 *local_78;
  int local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [24];
  long *local_50;
  int local_48;
  undefined4 local_44;
  long local_40 [8];
  
  lVar17 = 0;
  local_a0 = 0;
  plVar22 = *(long **)(param_3 + 0x18);
  local_a8 = auStack_98;
  local_9c = 3;
  if (*(char *)(*plVar22 + 8) == '\v') {
    lVar17 = FUN_00de0b7c(plVar22,*(undefined8 *)(param_2 + 0x28));
  }
  uVar3 = *(uint *)((long)plVar22 + 0x14) & 0xfffffff;
  if (uVar3 == 0) {
    __ptr = auStack_98;
  }
  else {
    plVar14 = *(long **)(lVar17 + 0x38);
    plVar15 = *(long **)(lVar17 + 0x40);
    lVar24 = 0;
    lVar18 = ((ulong)(uVar3 - 1) + 1) * 8;
    local_110 = 0;
    lVar23 = 0;
LAB_00e0fb30:
    do {
      if ((*(byte *)((long)plVar22 + 0x17) >> 6 & 1) == 0) {
        uVar9 = (ulong)*(uint *)((long)plVar22 + 0x14) & 0xfffffff;
        lVar21 = *(long *)((long)plVar22 + lVar24 * 3 + uVar9 * -0x18);
        lVar20 = *(long *)((long)plVar22 +
                          (ulong)*(uint *)(plVar22 + 7) * 0x18 + 8 + lVar24 + uVar9 * -0x18);
        if (plVar14 != plVar15) goto LAB_00e0fad8;
LAB_00e0fb70:
        plVar13 = plVar14 + *(uint *)(lVar17 + 0x4c);
        plVar7 = plVar14;
        if (plVar14 == plVar13) {
          plVar13 = plVar14;
        }
        else {
          lVar8 = *plVar14;
          while (lVar20 != lVar8) {
            plVar7 = plVar7 + 1;
            if (plVar13 == plVar7) {
              plVar7 = plVar13;
              goto LAB_00e0fbb4;
            }
            lVar8 = *plVar7;
          }
        }
LAB_00e0fbb4:
        if (plVar7 == plVar13) goto LAB_00e0fb10;
        plVar16 = plVar14;
        plVar6 = plVar7;
        if (*plVar7 + 2U < 2) {
LAB_00e0fc68:
          do {
            plVar7 = plVar6 + 1;
            if (plVar7 == plVar13) goto LAB_00e0fbcc;
            plVar6 = plVar7;
          } while (*plVar7 + 2U < 2);
          if (plVar14 == plVar16) goto LAB_00e0fc90;
        }
        else {
LAB_00e0fbcc:
          plVar6 = plVar7;
          if (plVar14 == plVar16) {
LAB_00e0fc90:
            plVar13 = plVar14 + *(uint *)(lVar17 + 0x4c);
            goto LAB_00e0fb10;
          }
        }
LAB_00e0fbd4:
        if (plVar16 + *(uint *)(lVar17 + 0x48) == plVar6) goto LAB_00e0fbe4;
LAB_00e0fb18:
        if (lVar23 == 0) {
          lVar24 = lVar24 + 8;
          lVar23 = lVar21;
          if (lVar24 == lVar18) break;
          goto LAB_00e0fb30;
        }
        if (lVar23 != lVar21) goto LAB_00e0fbf4;
      }
      else {
        lVar21 = *(long *)(plVar22[-1] + lVar24 * 3);
        lVar20 = *(long *)(plVar22[-1] + lVar24 + (ulong)*(uint *)(plVar22 + 7) * 0x18 + 8);
        if (plVar14 == plVar15) goto LAB_00e0fb70;
LAB_00e0fad8:
        plVar6 = (long *)FUN_00ffdd34(lVar17 + 0x38,lVar20);
        if (lVar20 == *plVar6) {
          plVar15 = *(long **)(lVar17 + 0x40);
          plVar14 = *(long **)(lVar17 + 0x38);
          if (plVar14 == plVar15) {
            plVar13 = plVar14 + *(uint *)(lVar17 + 0x4c);
            plVar7 = plVar6;
            goto LAB_00e0fbb4;
          }
          plVar7 = plVar15 + *(uint *)(lVar17 + 0x48);
          plVar13 = plVar7;
          if (plVar6 == plVar7) goto LAB_00e0fb10;
          plVar16 = plVar15;
          if (1 < lVar20 + 2U) goto LAB_00e0fbd4;
          goto LAB_00e0fc68;
        }
        plVar14 = *(long **)(lVar17 + 0x38);
        plVar15 = *(long **)(lVar17 + 0x40);
        if (plVar14 == plVar15) {
          plVar13 = plVar14 + *(uint *)(lVar17 + 0x4c);
          plVar7 = plVar13;
          goto LAB_00e0fbb4;
        }
        plVar7 = plVar15 + *(uint *)(lVar17 + 0x48);
        plVar13 = plVar7;
LAB_00e0fb10:
        if (plVar13 != plVar7) goto LAB_00e0fb18;
LAB_00e0fbe4:
        if (local_110 == 0) {
          local_110 = lVar21;
        }
        else if (local_110 != lVar21) goto LAB_00e0fbf4;
      }
      lVar24 = lVar24 + 8;
      lVar21 = lVar23;
    } while (lVar24 != lVar18);
    if ((local_110 != 0) && (lVar21 != 0)) {
      lVar24 = FUN_00dff7c8(param_2,lVar21);
      if (*(short *)(lVar24 + 0x18) == 4) {
        uVar9 = *(ulong *)(lVar24 + 0x28);
        local_e0 = 0;
        if ((uint)uVar9 == 0) {
          uVar3 = 0;
          uVar25 = 0;
        }
        else {
          uVar25 = 0;
          uVar3 = 0;
          do {
            lVar23 = *(long *)(*(long *)(lVar24 + 0x20) + uVar25 * 8);
            if (lVar23 == param_3 + 0x20) {
LAB_00e0fda4:
              local_e0 = 0;
            }
            else {
              iVar4 = FUN_00de34b0(param_2,**(undefined8 **)(param_3 + 0x18));
              uVar10 = FUN_00de26a4(lVar23);
              iVar5 = FUN_00de34b0(param_2,uVar10);
              if (iVar5 != iVar4) goto LAB_00e0fda4;
              if (*(short *)(lVar23 + 0x18) == 3) {
                lVar18 = *(long *)(lVar23 + 0x20);
                if (*(short *)(lVar18 + 0x18) == 1) goto LAB_00e0fe88;
                goto LAB_00e0fda4;
              }
              if ((*(short *)(lVar23 + 0x18) != 2) ||
                 (lVar18 = *(long *)(lVar23 + 0x20), *(short *)(lVar18 + 0x18) != 1))
              goto LAB_00e0fda4;
              lVar23 = 0;
LAB_00e0fe88:
              if (*(long *)(lVar18 + 0x20) != param_3 + 0x20) goto LAB_00e0fda4;
              local_e0 = *(long *)(lVar18 + 0x28);
              local_e4 = (uint)(lVar23 != 0);
              if (local_e0 != 0) goto LAB_00e0fdbc;
            }
            uVar3 = uVar3 + 1;
            uVar25 = uVar25 + 1;
          } while ((uint)uVar9 != uVar3);
          uVar25 = (ulong)uVar3;
LAB_00e0fdbc:
          uVar9 = *(ulong *)(lVar24 + 0x28);
        }
        if (uVar9 != uVar25) {
          local_50 = local_40;
          local_48 = 0;
          local_44 = 8;
          if ((uint)uVar9 == 0) {
LAB_00e0fec8:
            lVar24 = FUN_00e03590(param_2,&local_50,0,0);
          }
          else {
            lVar23 = 0;
            uVar19 = 0;
            do {
              bVar1 = uVar19 != uVar3;
              uVar19 = uVar19 + 1;
              if (bVar1) {
                local_80 = *(undefined8 *)(*(long *)(lVar24 + 0x20) + lVar23);
                FUN_00be1d30(&local_50,&local_80);
              }
              lVar23 = lVar23 + 8;
            } while ((uint)uVar9 != uVar19);
            if (local_48 != 1) goto LAB_00e0fec8;
            lVar24 = *local_50;
          }
          iVar4 = FUN_00df2a74(param_2,lVar24,lVar17);
          if (iVar4 == 1) {
            lVar23 = FUN_00dff7c8(param_2,local_110);
            uVar10 = FUN_00e04d70(param_2,lVar23,local_e0);
            uVar11 = FUN_00e04d70(param_2,lVar24,local_e0);
            lVar18 = FUN_00e025ec(param_2,uVar10,uVar11,lVar17,0);
            if (*(short *)(lVar18 + 0x18) == 7) {
              uVar12 = 2;
              if (local_e4 == 0) {
                uVar12 = 1;
              }
              local_80 = FUN_00dea748(param_2,lVar18,uVar12);
              FUN_00de5748(&local_a8);
            }
            local_d8 = &local_e0;
            local_d0 = param_2;
            lVar18 = FUN_00e05584(&local_d8,lVar23,(undefined1)local_e4);
            if (((lVar23 != lVar18) &&
                (cVar2 = FUN_00dfb948(param_2,0x21,lVar23,lVar18), cVar2 != '\0')) ||
               ((lVar21 = FUN_00e05584(&local_d8,lVar24,1), lVar21 != lVar24 &&
                (cVar2 = FUN_00dfb948(param_2,0x21,lVar24,lVar21), cVar2 != '\0'))))
            goto LAB_00e0fe50;
            local_c8 = param_2;
            local_c0 = &local_a8;
            FUN_00dfbf70(&local_c8,lVar23,lVar18);
            FUN_00dfbf70(&local_c8,lVar24,lVar21);
            local_80 = FUN_00e025ec(param_2,lVar23,lVar24,lVar17,0);
            local_78 = auStack_68;
            local_70 = 0;
            local_6c = 3;
            if (local_a0 != 0) {
              FUN_00de68d0(&local_78,&local_a8);
            }
            local_b8 = param_3;
            local_b0 = lVar17;
            lVar17 = FUN_00def048(param_2 + 0x348,&local_b8);
            *(undefined8 *)(lVar17 + 0x10) = local_80;
            FUN_00de68d0(lVar17 + 0x18,&local_78);
            *(undefined1 *)(param_1 + 6) = 1;
            *param_1 = local_80;
            param_1[1] = param_1 + 3;
            *(undefined4 *)(param_1 + 2) = 0;
            *(undefined4 *)((long)param_1 + 0x14) = 3;
            if (local_70 != 0) {
              FUN_00de68d0(param_1 + 1,&local_78);
            }
            if (local_78 != auStack_68) {
              free(local_78);
            }
          }
          else {
LAB_00e0fe50:
            *(undefined1 *)(param_1 + 6) = 0;
          }
          if (local_50 != local_40) {
            free(local_50);
          }
          __ptr = local_a8;
          goto LAB_00e0fc00;
        }
      }
      *(undefined1 *)(param_1 + 6) = 0;
      __ptr = local_a8;
      goto LAB_00e0fc00;
    }
LAB_00e0fbf4:
    __ptr = local_a8;
  }
  *(undefined1 *)(param_1 + 6) = 0;
LAB_00e0fc00:
  if (__ptr != auStack_98) {
    free(__ptr);
  }
  return param_1;
}

