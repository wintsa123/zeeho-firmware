// 功能：功能未能确认；可见将 0xfffffffffffffff0 写入 lVar13 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00ddab94
// address: 0xddab94
// body: available
// range: 0xddab94-0xddb453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ddab94(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  ulong *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  ulong *puVar7;
  int *piVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *puVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  ulong *puVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined **local_58;
  ulong local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  int *local_30;
  uint local_28;
  uint local_24;
  int local_20 [8];
  
  local_28 = 0;
  local_24 = 8;
  if (*(int *)(param_1 + 0x40) == 0) {
    piVar3 = (int *)(*(long *)(param_1 + 0x38) + (ulong)*(uint *)(param_1 + 0x48) * 0x48);
    piVar18 = piVar3;
  }
  else {
    piVar3 = *(int **)(param_1 + 0x38);
    piVar18 = piVar3 + (ulong)*(uint *)(param_1 + 0x48) * 0x12;
    if (piVar3 == piVar18) {
      piVar3 = piVar18;
    }
    else {
      iVar17 = *piVar3;
      while( true ) {
        if (1 < iVar17 + 2U) break;
        piVar3 = piVar3 + 0x12;
        if (piVar18 == piVar3) break;
        iVar17 = *piVar3;
      }
    }
  }
  piVar20 = local_20;
joined_r0x00ddac1c:
  piVar8 = piVar3;
  local_30 = piVar20;
  if (piVar18 != piVar8) {
    puVar9 = *(ulong **)(piVar8 + 2);
    if (puVar9 == *(ulong **)(piVar8 + 4)) {
      puVar11 = puVar9 + (uint)piVar8[7];
      puVar4 = puVar9;
      if (puVar9 == puVar11) {
        puVar11 = puVar9;
      }
      else {
        uVar10 = *puVar9;
        while (uVar10 != param_2) {
          puVar4 = puVar4 + 1;
          if (puVar11 == puVar4) {
            puVar4 = puVar11;
            goto LAB_00ddaf10;
          }
          uVar10 = *puVar4;
        }
      }
LAB_00ddaf10:
      puVar7 = puVar4;
      if (puVar4 != puVar11) {
        puVar15 = puVar9;
        puVar7 = puVar11;
        if (*puVar4 + 2 < 2) goto LAB_00ddaf70;
LAB_00ddaf28:
        puVar7 = puVar4;
        if (puVar9 == puVar15) goto LAB_00ddaf98;
LAB_00ddaf30:
        puVar7 = puVar4;
        puVar11 = puVar15 + (uint)piVar8[6];
      }
    }
    else {
      puVar4 = (ulong *)FUN_00ffdd34(piVar8 + 2,param_2);
      if (*puVar4 == param_2) {
        puVar9 = *(ulong **)(piVar8 + 2);
        puVar15 = *(ulong **)(piVar8 + 4);
        if (puVar9 == puVar15) {
          puVar11 = puVar9 + (uint)piVar8[7];
          goto LAB_00ddaf10;
        }
        puVar7 = puVar15 + (uint)piVar8[6];
        puVar11 = puVar7;
        if (puVar4 == puVar7) goto LAB_00ddac68;
        if (1 < param_2 + 2) goto LAB_00ddaf30;
LAB_00ddaf70:
        do {
          puVar4 = puVar4 + 1;
          if (puVar4 == puVar7) goto LAB_00ddaf28;
        } while (*puVar4 + 2 < 2);
        puVar7 = puVar4;
        if (puVar9 != puVar15) goto LAB_00ddaf30;
LAB_00ddaf98:
        puVar11 = puVar9 + (uint)piVar8[7];
      }
      else {
        puVar9 = *(ulong **)(piVar8 + 2);
        if (puVar9 == *(ulong **)(piVar8 + 4)) {
          puVar4 = puVar9 + (uint)piVar8[7];
          puVar11 = puVar9 + (uint)piVar8[7];
          goto LAB_00ddaf10;
        }
        puVar7 = *(ulong **)(piVar8 + 4) + (uint)piVar8[6];
        puVar11 = puVar7;
      }
    }
LAB_00ddac68:
    if (puVar11 != puVar7) {
      if (local_24 <= local_28) {
        FUN_00ffe354(&local_30,local_20,0,4);
      }
      local_30[local_28] = *piVar8;
      local_28 = local_28 + 1;
    }
    do {
      piVar8 = piVar8 + 0x12;
      piVar3 = piVar18;
      piVar20 = local_30;
      if (piVar8 == piVar18) break;
      piVar3 = piVar8;
    } while (*piVar8 + 2U < 2);
    goto joined_r0x00ddac1c;
  }
  piVar18 = piVar20 + local_28;
  if (piVar20 != piVar18) {
    do {
      iVar17 = *piVar20;
      local_58 = (undefined **)CONCAT44(local_58._4_4_,iVar17);
      lVar13 = *(long *)(param_1 + 0x38);
      if (*(int *)(param_1 + 0x48) == 0) {
        puVar19 = (undefined4 *)0x0;
LAB_00ddb048:
        puVar6 = (undefined4 *)FUN_00dda670(param_1 + 0x38,&local_58,&local_58,puVar19);
        puVar9 = (ulong *)(puVar6 + 10);
        *puVar6 = (int)local_58;
        *(ulong **)(puVar6 + 2) = puVar9;
        *(ulong **)(puVar6 + 4) = puVar9;
        puVar6[6] = 4;
        puVar6[7] = 0;
        puVar6[8] = 0;
        puVar4 = puVar9;
LAB_00ddb088:
        puVar19 = puVar6 + 2;
        puVar11 = puVar9 + (uint)puVar6[7];
        puVar15 = puVar9;
        puVar7 = puVar9;
        if (puVar11 != puVar9) {
          if (*puVar9 + 2 < 2) {
LAB_00ddb0c4:
            do {
              puVar9 = puVar9 + 1;
              if (puVar9 == puVar11) break;
            } while (*puVar9 + 2 < 2);
            if (puVar7 != puVar4) {
LAB_00ddad58:
              puVar15 = puVar9;
              puVar7 = puVar7 + (uint)puVar19[4];
              goto joined_r0x00ddad68;
            }
          }
          puVar15 = puVar9;
          puVar7 = puVar7 + (uint)puVar19[5];
        }
      }
      else {
        uVar1 = *(int *)(param_1 + 0x48) - 1;
        uVar2 = iVar17 * 0x25 & uVar1;
        puVar6 = (undefined4 *)(lVar13 + (ulong)uVar2 * 0x48);
        iVar12 = *(int *)(lVar13 + (ulong)uVar2 * 0x48);
        if (iVar17 != iVar12) {
          if (iVar12 == -1) {
            puVar19 = puVar6;
          }
          else {
            iVar16 = 1;
            puVar19 = (undefined4 *)0x0;
            do {
              uVar2 = uVar2 + iVar16 & uVar1;
              if ((puVar19 == (undefined4 *)0x0) && (iVar12 == -2)) {
                puVar19 = puVar6;
              }
              iVar16 = iVar16 + 1;
              puVar6 = (undefined4 *)(lVar13 + (ulong)uVar2 * 0x48);
              iVar12 = *(int *)(lVar13 + (ulong)uVar2 * 0x48);
              if (iVar17 == iVar12) goto LAB_00ddad20;
            } while (iVar12 != -1);
            if (puVar19 == (undefined4 *)0x0) {
              puVar19 = puVar6;
            }
          }
          goto LAB_00ddb048;
        }
LAB_00ddad20:
        puVar19 = puVar6 + 2;
        puVar4 = *(ulong **)(puVar6 + 2);
        puVar9 = *(ulong **)(puVar6 + 4);
        if (puVar9 == puVar4) {
          goto LAB_00ddb088;
        }
        puVar11 = puVar9 + (uint)puVar6[6];
        puVar15 = puVar11;
        puVar7 = puVar11;
        if (puVar11 != puVar9) {
          puVar7 = puVar9;
          if (*puVar9 + 2 < 2) goto LAB_00ddb0c4;
          goto LAB_00ddad58;
        }
      }
joined_r0x00ddad68:
      puVar9 = puVar15;
      if (puVar7 != puVar9) {
        uVar10 = *puVar9;
        if (*(char *)(uVar10 + 0x10) == 'N') {
          lVar13 = *(long *)(param_1 + 8);
          if (*(int *)(param_1 + 0x18) != 0) {
            uVar2 = *(int *)(param_1 + 0x18) - 1;
            uVar5 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar2);
            lVar14 = uVar5 * 0x10;
            if (uVar10 == *(ulong *)(lVar13 + lVar14)) {
LAB_00ddafe4:
              *(undefined8 *)(lVar13 + lVar14) = 0xfffffffffffffff0;
              *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            }
            else if (*(ulong *)(lVar13 + lVar14) != 0xfffffffffffffff8) {
              iVar17 = 1;
              do {
                uVar1 = (int)uVar5 + iVar17;
                iVar17 = iVar17 + 1;
                uVar5 = (ulong)(uVar1 & uVar2);
                lVar14 = uVar5 * 0x10;
                if (uVar10 == *(ulong *)(lVar13 + lVar14)) goto LAB_00ddafe4;
              } while (*(ulong *)(lVar13 + lVar14) != 0xfffffffffffffff8);
            }
          }
        }
        do {
          puVar9 = puVar9 + 1;
          puVar15 = puVar11;
          if (puVar9 == puVar11) break;
          puVar15 = puVar9;
        } while (*puVar9 + 2 < 2);
        goto joined_r0x00ddad68;
      }
      lVar13 = *(long *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x30) != 0) {
        uVar1 = *(int *)(param_1 + 0x30) - 1;
        uVar2 = uVar1 & (int)local_58 * 0x25;
        lVar14 = (ulong)uVar2 * 0x48;
        if ((int)local_58 == *(int *)(lVar13 + lVar14)) {
LAB_00ddadd8:
          puVar19 = (undefined4 *)(lVar13 + lVar14);
          if (*(void **)(puVar19 + 2) != *(void **)(puVar19 + 4)) {
            free(*(void **)(puVar19 + 4));
          }
          *puVar19 = 0xfffffffe;
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
        }
        else if (*(int *)(lVar13 + lVar14) != -1) {
          iVar17 = 1;
          do {
            uVar2 = uVar2 + iVar17;
            iVar17 = iVar17 + 1;
            uVar2 = uVar2 & uVar1;
            lVar14 = (ulong)uVar2 * 0x48;
            if ((int)local_58 == *(int *)(lVar13 + lVar14)) goto LAB_00ddadd8;
          } while (*(int *)(lVar13 + lVar14) != -1);
        }
      }
      lVar13 = *(long *)(param_1 + 0x38);
      if (*(int *)(param_1 + 0x48) != 0) {
        uVar1 = *(int *)(param_1 + 0x48) - 1;
        uVar2 = uVar1 & (int)local_58 * 0x25;
        lVar14 = (ulong)uVar2 * 0x48;
        if ((int)local_58 == *(int *)(lVar13 + lVar14)) {
LAB_00ddae3c:
          puVar19 = (undefined4 *)(lVar13 + lVar14);
          if (*(void **)(puVar19 + 2) != *(void **)(puVar19 + 4)) {
            free(*(void **)(puVar19 + 4));
          }
          *puVar19 = 0xfffffffe;
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
          *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
        }
        else if (*(int *)(lVar13 + lVar14) != -1) {
          iVar17 = 1;
          do {
            uVar2 = uVar2 + iVar17;
            iVar17 = iVar17 + 1;
            uVar2 = uVar2 & uVar1;
            lVar14 = (ulong)uVar2 * 0x48;
            if ((int)local_58 == *(int *)(lVar13 + lVar14)) goto LAB_00ddae3c;
          } while (*(int *)(lVar13 + lVar14) != -1);
        }
      }
      piVar20 = piVar20 + 1;
    } while (piVar18 != piVar20);
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar1 = *(int *)(param_1 + 0x60) - 1;
    uVar2 = ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar1;
    local_68 = 0xfffffffffffffff8;
    lVar13 = *(long *)(param_1 + 0x50) + (ulong)uVar2 * 0x28;
    local_60 = 0;
    local_50 = 2;
    local_48 = 0;
    local_40 = -0x10;
    local_38 = 0;
    local_78 = 2;
    local_70 = 0;
    if (*(ulong *)(lVar13 + 0x18) == param_2) {
LAB_00ddb1fc:
      local_58 = &PTR_LAB_01395280;
      FUN_0066f890(&local_50);
      FUN_0066f890(&local_78);
      if (lVar13 != *(long *)(param_1 + 0x50) + (ulong)*(uint *)(param_1 + 0x60) * 0x28) {
        local_50 = 2;
        local_58 = &PTR_LAB_013acb40;
        local_48 = 0;
        local_40 = -0x10;
        local_38 = 0;
        lVar14 = *(long *)(lVar13 + 0x18);
        if (lVar14 != -0x10) {
          if ((lVar14 == 0) || (lVar14 == -8)) {
            *(undefined8 *)(lVar13 + 0x18) = 0xfffffffffffffff0;
          }
          else {
            FUN_00f0f6e0(lVar13 + 8);
            *(long *)(lVar13 + 0x18) = local_40;
            if ((local_40 != 0 && local_40 != -8) && (local_40 != -0x10)) {
              FUN_00f0e9ec(lVar13 + 8,local_50 & 0xfffffffffffffff8);
            }
          }
        }
        *(undefined8 *)(lVar13 + 0x20) = local_38;
        local_58 = &PTR_LAB_01395280;
        FUN_0066f890(&local_50);
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
        *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      }
    }
    else {
      if (*(ulong *)(lVar13 + 0x18) != 0xfffffffffffffff8) {
        iVar17 = 1;
        do {
          uVar2 = uVar2 + iVar17;
          iVar17 = iVar17 + 1;
          uVar2 = uVar2 & uVar1;
          lVar13 = *(long *)(param_1 + 0x50) + (ulong)uVar2 * 0x28;
          if (*(ulong *)(lVar13 + 0x18) == param_2) goto LAB_00ddb1fc;
        } while (*(ulong *)(lVar13 + 0x18) != 0xfffffffffffffff8);
      }
      local_58 = &PTR_LAB_01395280;
      FUN_0066f890(&local_50);
      FUN_0066f890(&local_78);
    }
  }
  if (local_30 != local_20) {
    free(local_30);
  }
  return;
}

