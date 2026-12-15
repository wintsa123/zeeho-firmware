// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 7 处的操作。
// rea decompile_all
// name: FUN_00b81dd4
// address: 0xb81dd4
// body: available
// range: 0xb81dd4-0xb82613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b81dd4(long param_1,long *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  long *plVar7;
  long *plVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  long *plVar17;
  long *plVar18;
  int *piVar19;
  long *plVar20;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int *local_58;
  int *local_50;
  int *local_40;
  int *local_38;
  int *local_30;
  int *local_28;
  
  if ((int)param_2[1] == 0) {
    bVar6 = (int)param_2[3] == -1;
    if (bVar6) {
      *(int *)(param_2 + 7) = param_3;
    }
    else {
      *(int *)(param_2 + 7) = param_3;
    }
    bVar6 = !bVar6;
    local_50 = (int *)(*param_2 + (ulong)*(uint *)(param_2 + 2) * 0x10);
    local_40 = local_50;
  }
  else {
    piVar11 = (int *)*param_2;
    local_40 = piVar11 + (ulong)*(uint *)(param_2 + 2) * 4;
    *(int *)(param_2 + 7) = param_3;
    local_50 = local_40;
    if (piVar11 != local_40) {
      iVar16 = *piVar11;
      local_50 = piVar11;
      while ((iVar16 + 2U < 2 && (local_50 = local_50 + 4, local_40 != local_50))) {
        iVar16 = *local_50;
      }
    }
    bVar6 = false;
  }
  do {
    if (local_40 == local_50) {
      if (bVar6) {
        *(int *)(param_2 + 5) = (int)*(undefined8 *)(param_1 + 8) - param_3;
      }
      return;
    }
    plVar7 = *(long **)(local_50 + 2);
    if ((int)plVar7[3] == -1) {
      *(int *)(plVar7 + 7) = param_3;
      local_7c = param_3;
      if ((int)plVar7[1] != 0) goto LAB_00b82450;
      bVar5 = false;
LAB_00b81e98:
      local_58 = (int *)(*plVar7 + (ulong)*(uint *)(plVar7 + 2) * 0x10);
      local_38 = local_58;
    }
    else {
      local_7c = ((*(int *)plVar7[4] + 1) - (int)plVar7[3]) + param_3;
      if ((int)plVar7[1] == 0) {
        *(int *)(plVar7 + 7) = local_7c;
        bVar5 = true;
        goto LAB_00b81e98;
      }
      *(int *)(plVar7 + 7) = local_7c;
LAB_00b82450:
      piVar11 = (int *)*plVar7;
      local_38 = piVar11 + (ulong)*(uint *)(plVar7 + 2) * 4;
      local_58 = local_38;
      if (piVar11 != local_38) {
        iVar16 = *piVar11;
        local_58 = piVar11;
        while ((iVar16 + 2U < 2 && (local_58 = local_58 + 4, local_38 != local_58))) {
          iVar16 = *local_58;
        }
      }
      bVar5 = false;
    }
LAB_00b81eb8:
    if (local_38 != local_58) {
      plVar8 = *(long **)(local_58 + 2);
      if ((int)plVar8[3] == -1) {
        *(int *)(plVar8 + 7) = local_7c;
        if ((int)plVar8[1] != 0) {
          local_78 = local_7c;
          goto LAB_00b823b0;
        }
        local_78 = local_7c;
        bVar2 = false;
LAB_00b81f10:
        piVar11 = (int *)(*plVar8 + (ulong)*(uint *)(plVar8 + 2) * 0x10);
        local_30 = piVar11;
      }
      else {
        local_78 = ((*(int *)plVar8[4] + 1) - (int)plVar8[3]) + local_7c;
        if ((int)plVar8[1] == 0) {
          *(int *)(plVar8 + 7) = local_78;
          bVar2 = true;
          goto LAB_00b81f10;
        }
        *(int *)(plVar8 + 7) = local_78;
LAB_00b823b0:
        piVar10 = (int *)*plVar8;
        local_30 = piVar10 + (ulong)*(uint *)(plVar8 + 2) * 4;
        piVar11 = local_30;
        if (piVar10 != local_30) {
          iVar16 = *piVar10;
          piVar11 = piVar10;
          while ((iVar16 + 2U < 2 && (piVar11 = piVar11 + 4, local_30 != piVar11))) {
            iVar16 = *piVar11;
          }
        }
        bVar2 = false;
      }
joined_r0x00b81f30:
      if (local_30 != piVar11) {
        plVar18 = *(long **)(piVar11 + 2);
        if ((int)plVar18[3] == -1) {
          *(int *)(plVar18 + 7) = local_78;
          if ((int)plVar18[1] != 0) {
            local_74 = local_78;
            goto LAB_00b822f4;
          }
          local_74 = local_78;
          bVar4 = false;
LAB_00b81f78:
          piVar10 = (int *)(*plVar18 + (ulong)*(uint *)(plVar18 + 2) * 0x10);
          local_28 = piVar10;
        }
        else {
          local_74 = ((*(int *)plVar18[4] + 1) - (int)plVar18[3]) + local_78;
          if ((int)plVar18[1] == 0) {
            *(int *)(plVar18 + 7) = local_74;
            bVar4 = true;
            goto LAB_00b81f78;
          }
          *(int *)(plVar18 + 7) = local_74;
LAB_00b822f4:
          piVar10 = (int *)*plVar18;
          local_28 = piVar10 + (ulong)*(uint *)(plVar18 + 2) * 4;
          if (piVar10 == local_28) {
            piVar10 = local_28;
          }
          else {
            iVar16 = *piVar10;
            while (iVar16 + 2U < 2) {
              piVar10 = piVar10 + 4;
              if (local_28 == piVar10) break;
              iVar16 = *piVar10;
            }
          }
          bVar4 = false;
        }
joined_r0x00b81f98:
        if (local_28 != piVar10) {
          plVar20 = *(long **)(piVar10 + 2);
          if ((int)plVar20[3] == -1) {
            *(int *)(plVar20 + 7) = local_74;
            if ((int)plVar20[1] != 0) {
              local_80 = local_74;
              goto LAB_00b82280;
            }
            local_80 = local_74;
            bVar3 = false;
LAB_00b81fe0:
            piVar15 = (int *)(*plVar20 + (ulong)*(uint *)(plVar20 + 2) * 0x10);
            piVar9 = piVar15;
          }
          else {
            local_80 = ((*(int *)plVar20[4] + 1) - (int)plVar20[3]) + local_74;
            if ((int)plVar20[1] == 0) {
              *(int *)(plVar20 + 7) = local_80;
              bVar3 = true;
              goto LAB_00b81fe0;
            }
            *(int *)(plVar20 + 7) = local_80;
LAB_00b82280:
            piVar9 = (int *)*plVar20;
            piVar15 = piVar9 + (ulong)*(uint *)(plVar20 + 2) * 4;
            if (piVar9 == piVar15) {
              piVar9 = piVar15;
            }
            else {
              iVar16 = *piVar9;
              while (iVar16 + 2U < 2) {
                piVar9 = piVar9 + 4;
                if (piVar15 == piVar9) break;
                iVar16 = *piVar9;
              }
            }
            bVar3 = false;
          }
joined_r0x00b81ff4:
          piVar13 = piVar9;
          if (piVar13 != piVar15) {
            plVar17 = *(long **)(piVar13 + 2);
            if ((int)plVar17[3] == -1) {
              *(int *)(plVar17 + 7) = local_80;
              iVar16 = local_80;
              if ((int)plVar17[1] != 0) goto LAB_00b821fc;
              bVar1 = false;
LAB_00b82030:
              piVar9 = (int *)(*plVar17 + (ulong)*(uint *)(plVar17 + 2) * 0x10);
              piVar19 = piVar9;
            }
            else {
              iVar16 = ((*(int *)plVar17[4] + 1) - (int)plVar17[3]) + local_80;
              if ((int)plVar17[1] == 0) {
                *(int *)(plVar17 + 7) = iVar16;
                bVar1 = true;
                goto LAB_00b82030;
              }
              *(int *)(plVar17 + 7) = iVar16;
LAB_00b821fc:
              piVar9 = (int *)*plVar17;
              piVar19 = piVar9 + (ulong)*(uint *)(plVar17 + 2) * 4;
              if (piVar9 == piVar19) {
                piVar9 = piVar19;
LAB_00b82224:
                bVar1 = false;
              }
              else {
                if (1 < *piVar9 + 2U) goto LAB_00b82224;
                do {
                  piVar9 = piVar9 + 4;
                  if (piVar19 == piVar9) goto LAB_00b82224;
                } while (*piVar9 + 2U < 2);
                bVar1 = false;
              }
            }
LAB_00b82084:
            if (piVar19 != piVar9) {
              lVar12 = *(long *)(piVar9 + 2);
              if (*(int *)(lVar12 + 0x18) == -1) {
                iVar14 = 0;
              }
              else {
                iVar14 = (**(int **)(lVar12 + 0x20) + 1) - *(int *)(lVar12 + 0x18);
              }
              FUN_00b81dd4(param_1,lVar12,iVar14 + iVar16);
              do {
                piVar9 = piVar9 + 4;
                if (piVar19 == piVar9) break;
              } while (*piVar9 + 2U < 2);
              goto LAB_00b82084;
            }
            if (bVar1) {
              *(int *)(plVar17 + 5) = (int)*(undefined8 *)(param_1 + 8) - iVar16;
            }
            do {
              piVar13 = piVar13 + 4;
              piVar9 = piVar15;
              if (piVar13 == piVar15) break;
              piVar9 = piVar13;
            } while (*piVar13 + 2U < 2);
            goto joined_r0x00b81ff4;
          }
          if (bVar3) {
            *(int *)(plVar20 + 5) = (int)*(undefined8 *)(param_1 + 8) - local_80;
          }
          do {
            piVar10 = piVar10 + 4;
            if (local_28 == piVar10) break;
          } while (*piVar10 + 2U < 2);
          goto joined_r0x00b81f98;
        }
        if (bVar4) {
          *(int *)(plVar18 + 5) = (int)*(undefined8 *)(param_1 + 8) - local_74;
        }
        do {
          piVar11 = piVar11 + 4;
          if (local_30 == piVar11) break;
        } while (*piVar11 + 2U < 2);
        goto joined_r0x00b81f30;
      }
      if (bVar2) {
        *(int *)(plVar8 + 5) = (int)*(undefined8 *)(param_1 + 8) - local_78;
      }
      do {
        local_58 = local_58 + 4;
        if (local_38 == local_58) break;
      } while (*local_58 + 2U < 2);
      goto LAB_00b81eb8;
    }
    if (bVar5) {
      *(int *)(plVar7 + 5) = (int)*(undefined8 *)(param_1 + 8) - local_7c;
    }
    do {
      local_50 = local_50 + 4;
      if (local_40 == local_50) break;
    } while (*local_50 + 2U < 2);
  } while( true );
}

