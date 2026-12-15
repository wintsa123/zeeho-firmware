// 功能：功能未能确认；可见将 0 写入 plVar10 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00d60468
// address: 0xd60468
// body: available
// range: 0xd60468-0xd60d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d60468(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  size_t sVar13;
  undefined8 *__ptr;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  uint uVar18;
  long lVar19;
  undefined1 auVar20 [12];
  undefined4 local_1a8;
  long *local_190;
  long *local_188;
  uint local_180;
  uint local_17c;
  int local_178;
  long local_170 [8];
  long *local_130;
  long *local_128;
  uint local_120;
  uint local_11c;
  int local_118;
  long local_110;
  long local_108 [7];
  long *local_d0;
  uint local_c8;
  uint local_c4;
  long local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  
  if (*(long *)(param_1 + 0x50) == 0) {
    lVar19 = 0;
  }
  else {
    lVar19 = *(long *)(param_1 + 0x50) + -0x18;
  }
  lVar6 = FUN_00e7d0bc(lVar19);
  if ((lVar6 == 0) || (iVar4 = FUN_00ecef9c(), iVar4 == 0)) {
    return;
  }
  local_190 = local_170;
  local_d0 = &local_c0;
  local_130 = &local_110;
  local_180 = 8;
  local_c4 = 8;
  local_120 = 8;
  local_178 = 0;
  local_c8 = 0;
  local_11c = 0;
  local_118 = 0;
  local_17c = 1;
  local_188 = local_190;
  local_170[0] = lVar19;
  local_128 = local_130;
  local_b8 = FUN_00e7d0bc(lVar19);
  local_c0 = lVar19;
  local_b0 = 0;
  local_c8 = 1;
  local_11c = 1;
  local_110 = lVar19;
  if (lVar19 + 2U < 2) {
    plVar10 = local_108;
    do {
      if (plVar10 == local_108) break;
      lVar19 = *plVar10;
      plVar10 = plVar10 + 1;
    } while (lVar19 + 2U < 2);
  }
LAB_00d60570:
  do {
    uVar18 = local_c8;
    plVar10 = local_d0;
    lVar19 = local_d0[(ulong)local_c8 * 3 + -3];
LAB_00d60584:
    lVar6 = FUN_00e7d0bc(lVar19);
    if (lVar6 == 0) goto LAB_00d60698;
LAB_00d60590:
    iVar5 = FUN_00ecef9c();
    iVar4 = (int)plVar10[(ulong)uVar18 * 3 + -1];
    if (iVar4 != iVar5) {
      do {
        lVar6 = plVar10[(ulong)uVar18 * 3 + -2];
        *(int *)(plVar10 + (ulong)uVar18 * 3 + -1) = iVar4 + 1;
        lVar6 = FUN_00ecf01c(lVar6);
        if (local_190 == local_188) {
          plVar8 = local_190 + local_17c;
          if (local_190 == plVar8) {
LAB_00d60ae4:
            if (local_180 <= local_17c) goto LAB_00d605c4;
            *plVar8 = lVar6;
            uVar14 = 1;
            plVar7 = local_190 + local_17c;
            local_17c = local_17c + 1;
            goto LAB_00d605d8;
          }
          plVar7 = (long *)0x0;
          lVar16 = *local_190;
          plVar11 = local_190;
          while (lVar6 != lVar16) {
            if (lVar16 == -2) {
              plVar7 = plVar11;
            }
            plVar11 = plVar11 + 1;
            if (plVar8 == plVar11) {
              if (plVar7 == (long *)0x0) goto LAB_00d60ae4;
              *plVar7 = lVar6;
              uVar14 = 1;
              local_178 = local_178 + -1;
              goto LAB_00d605d8;
            }
            lVar16 = *plVar11;
          }
          uVar14 = 0;
        }
        else {
LAB_00d605c4:
          auVar20 = FUN_00ffdf30(&local_190,lVar6);
          plVar7 = auVar20._0_8_;
          uVar14 = auVar20._8_4_ & 0xff;
LAB_00d605d8:
          plVar11 = plVar7;
          if (local_188 == local_190) {
            plVar8 = local_190 + local_17c;
          }
          else {
            plVar8 = local_188 + local_180;
          }
        }
        if (plVar11 != plVar8) {
          lVar16 = *plVar11;
          while ((lVar16 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar8))) {
            lVar16 = *plVar11;
          }
        }
        if (uVar14 != 0) {
          if (local_130 != local_128) goto LAB_00d607c4;
          plVar10 = local_130 + local_11c;
          if (local_130 == plVar10) goto LAB_00d60d04;
          lVar19 = *local_130;
          plVar11 = (long *)0x0;
          plVar8 = local_130;
          goto joined_r0x00d60c2c;
        }
        if (local_130 == local_128) {
          plVar11 = local_130 + local_11c;
          plVar8 = local_130;
          if (local_130 == plVar11) {
            plVar11 = local_130;
          }
          else {
            lVar16 = *local_130;
            while (lVar6 != lVar16) {
              plVar8 = plVar8 + 1;
              if (plVar11 == plVar8) {
                plVar8 = plVar11;
                goto LAB_00d60900;
              }
              lVar16 = *plVar8;
            }
          }
LAB_00d60900:
          if (plVar8 != plVar11) {
            plVar17 = local_130;
            plVar7 = plVar8;
            if (*plVar8 + 2U < 2) {
LAB_00d6095c:
              do {
                plVar8 = plVar7 + 1;
                if (plVar8 == plVar11) goto LAB_00d60918;
                plVar7 = plVar8;
              } while (*plVar8 + 2U < 2);
              if (local_130 == plVar17) goto LAB_00d60984;
            }
            else {
LAB_00d60918:
              if (local_130 == plVar17) {
LAB_00d60984:
                plVar11 = local_130 + local_11c;
                goto LAB_00d6064c;
              }
            }
            uVar15 = (ulong)local_120;
            plVar7 = plVar8;
LAB_00d60924:
            plVar8 = plVar7;
            plVar11 = plVar17 + uVar15;
          }
        }
        else {
          plVar7 = (long *)FUN_00ffdd34(&local_130,lVar6);
          if (lVar6 == *plVar7) {
            if (local_130 == local_128) {
              plVar8 = plVar7;
              plVar11 = local_130 + local_11c;
              goto LAB_00d60900;
            }
            uVar15 = (ulong)local_120;
            plVar8 = local_128 + uVar15;
            plVar11 = plVar8;
            if (plVar7 == plVar8) goto LAB_00d6064c;
            plVar17 = local_128;
            if (lVar6 + 2U < 2) goto LAB_00d6095c;
            goto LAB_00d60924;
          }
          if (local_130 == local_128) {
            plVar8 = local_130 + local_11c;
            plVar11 = local_130 + local_11c;
            goto LAB_00d60900;
          }
          plVar8 = local_128 + local_120;
          plVar11 = plVar8;
        }
LAB_00d6064c:
        if (plVar11 == plVar8) goto LAB_00d60584;
        uVar14 = *(uint *)(param_2 + 1);
        if (uVar14 < *(uint *)((long)param_2 + 0xc)) {
          puVar9 = (undefined8 *)*param_2;
          lVar16 = (ulong)uVar14 << 4;
        }
        else {
          uVar15 = (ulong)*(uint *)((long)param_2 + 0xc) + 2;
          uVar12 = uVar15 | uVar15 >> 1;
          uVar12 = uVar12 | uVar12 >> 2;
          uVar12 = uVar12 | uVar12 >> 4;
          uVar12 = uVar12 | uVar12 >> 8;
          uVar15 = (uVar12 | uVar12 >> 0x10 | uVar15 >> 0x20) + 1;
          if (uVar15 < 0x100000000) {
            sVar13 = uVar15 * 0x10;
            local_1a8 = (undefined4)uVar15;
          }
          else {
            local_1a8 = 0xffffffff;
            sVar13 = 0xffffffff0;
          }
          puVar9 = malloc(sVar13);
          if (puVar9 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar14 = *(uint *)(param_2 + 1);
          }
          __ptr = (undefined8 *)*param_2;
          lVar16 = (ulong)uVar14 * 0x10;
          puVar3 = puVar9;
          for (puVar2 = __ptr; puVar2 != __ptr + (ulong)uVar14 * 2; puVar2 = puVar2 + 2) {
            if (puVar3 != (undefined8 *)0x0) {
              uVar1 = puVar2[1];
              *puVar3 = *puVar2;
              puVar3[1] = uVar1;
            }
            puVar3 = puVar3 + 2;
          }
          if (__ptr != param_2 + 2) {
            free(__ptr);
            uVar14 = *(uint *)(param_2 + 1);
            lVar16 = (ulong)uVar14 << 4;
          }
          *(undefined4 *)((long)param_2 + 0xc) = local_1a8;
          *param_2 = puVar9;
        }
        if ((long)puVar9 + lVar16 != 0) {
          *(long *)((long)puVar9 + lVar16) = lVar19;
          *(long *)((long)puVar9 + lVar16 + 8) = lVar6;
          uVar14 = *(uint *)(param_2 + 1);
        }
        *(uint *)(param_2 + 1) = uVar14 + 1;
        lVar6 = FUN_00e7d0bc(lVar19);
        if (lVar6 != 0) goto LAB_00d60590;
LAB_00d60698:
        iVar4 = (int)plVar10[(ulong)uVar18 * 3 + -1];
        if (iVar4 == 0) break;
      } while( true );
    }
    uVar15 = (ulong)local_c8;
    local_c8 = local_c8 - 1;
    lVar19 = local_d0[uVar15 * 3 + -3];
    if (local_130 == local_128) {
      plVar8 = local_130 + local_11c;
      plVar10 = local_130;
      if (local_130 == plVar8) {
        plVar8 = local_130;
      }
      else {
        do {
          if (lVar19 == *plVar10) goto LAB_00d6070c;
          plVar10 = plVar10 + 1;
        } while (plVar8 != plVar10);
        plVar10 = plVar8;
      }
    }
    else {
      plVar10 = (long *)FUN_00ffdd34(&local_130,lVar19);
      if (lVar19 == *plVar10) {
        if (local_130 == local_128) {
          plVar8 = local_130 + local_11c;
        }
        else {
          plVar8 = local_128 + local_120;
        }
      }
      else if (local_130 == local_128) {
        plVar10 = local_130 + local_11c;
        plVar8 = local_130 + local_11c;
      }
      else {
        plVar10 = local_128 + local_120;
        plVar8 = local_128 + local_120;
      }
    }
LAB_00d6070c:
    if (plVar8 != plVar10) {
      *plVar10 = -2;
      local_118 = local_118 + 1;
    }
    if (local_c8 == 0) {
LAB_00d60730:
      if (local_130 != local_128) {
        free(local_128);
      }
      if (local_d0 != &local_c0) {
        free(local_d0);
      }
      if (local_190 == local_188) {
        return;
      }
      free(local_188);
      return;
    }
  } while( true );
joined_r0x00d60c2c:
  if (lVar6 == lVar19) goto LAB_00d607e8;
  if (lVar19 == -2) {
    plVar11 = plVar8;
  }
  plVar8 = plVar8 + 1;
  if (plVar10 != plVar8) {
    lVar19 = *plVar8;
    goto joined_r0x00d60c2c;
  }
  if (plVar11 == (long *)0x0) {
LAB_00d60d04:
    if (local_11c < local_120) {
      *plVar10 = lVar6;
      plVar11 = local_130 + local_11c;
      local_11c = local_11c + 1;
    }
    else {
LAB_00d607c4:
      plVar11 = (long *)FUN_00ffdf30(&local_130,lVar6);
    }
  }
  else {
    *plVar11 = lVar6;
    local_118 = local_118 + -1;
  }
  plVar8 = plVar11;
  if (local_128 == local_130) {
    plVar10 = local_130 + local_11c;
  }
  else {
    plVar10 = local_128 + local_120;
  }
LAB_00d607e8:
  if ((plVar8 == plVar10) || (1 < *plVar8 + 2U)) {
LAB_00d60800:
    lVar19 = FUN_00e7d0bc(lVar6);
    if (local_c8 < local_c4) goto LAB_00d6081c;
LAB_00d60a20:
    uVar18 = local_c8;
    uVar15 = (ulong)local_c4 + 2;
    uVar12 = uVar15 | uVar15 >> 1;
    uVar12 = uVar12 | uVar12 >> 2;
    uVar12 = uVar12 | uVar12 >> 4;
    uVar12 = uVar12 | uVar12 >> 8;
    uVar15 = (uVar12 | uVar12 >> 0x10 | uVar15 >> 0x20) + 1;
    if (uVar15 < 0x100000000) {
      uVar14 = (uint)uVar15;
      sVar13 = uVar15 * 0x18;
    }
    else {
      uVar14 = 0xffffffff;
      sVar13 = 0x17ffffffe8;
    }
    plVar10 = malloc(sVar13);
    if (plVar10 == (long *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar18 = local_c8;
    }
    uVar15 = (ulong)uVar18;
    plVar11 = plVar10;
    for (plVar8 = local_d0; plVar8 != local_d0 + uVar15 * 3; plVar8 = plVar8 + 3) {
      if (plVar11 != (long *)0x0) {
        lVar16 = plVar8[1];
        *plVar11 = *plVar8;
        plVar11[1] = lVar16;
        plVar11[2] = plVar8[2];
      }
      plVar11 = plVar11 + 3;
    }
    if (local_d0 != &local_c0) {
      free(local_d0);
      uVar15 = (ulong)local_c8;
      uVar18 = local_c8;
    }
    local_d0 = plVar10;
    local_c4 = uVar14;
  }
  else {
    do {
      plVar8 = plVar8 + 1;
      if (plVar8 == plVar10) goto LAB_00d60800;
    } while (*plVar8 + 2U < 2);
    lVar19 = FUN_00e7d0bc(lVar6);
    if (local_c4 <= local_c8) goto LAB_00d60a20;
LAB_00d6081c:
    uVar15 = (ulong)local_c8;
    uVar18 = local_c8;
  }
  plVar10 = local_d0 + uVar15 * 3;
  if (plVar10 != (long *)0x0) {
    local_d0[uVar15 * 3] = lVar6;
    plVar10[1] = lVar19;
    *(undefined4 *)(plVar10 + 2) = 0;
    uVar18 = local_c8;
  }
  local_c8 = uVar18 + 1;
  if (local_c8 == 0) {
    local_c8 = 0;
    goto LAB_00d60730;
  }
  goto LAB_00d60570;
}

