// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00d6dd08
// address: 0xd6dd08
// body: available
// range: 0xd6dd08-0xd6e223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6dd08(long *param_1,long *param_2)

{
  long *plVar1;
  int *piVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  undefined8 *puVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  int iVar15;
  void *pvVar16;
  long *plVar17;
  undefined8 *puVar18;
  int *piVar19;
  int *piVar20;
  undefined8 *puVar21;
  int local_28;
  int local_24;
  int *local_20;
  void *local_18;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  puVar21 = (undefined8 *)param_1[4];
  local_18 = (void *)0x0;
  local_10 = 0;
  local_c = 0;
  piVar20 = (int *)param_2[1];
  if ((undefined8 *)param_1[3] != puVar21) {
    puVar18 = (undefined8 *)param_1[3] + 1;
    do {
      if (*(int *)(puVar18 + 2) == -1) {
        local_28 = *(int *)(puVar18 + -1);
        local_24 = (int)((long)piVar20 - *param_2 >> 4);
        cVar8 = FUN_00670a48(&local_18,&local_28,&local_20);
        if (cVar8 == '\0') {
          iVar4 = local_10 + 1;
          if ((uint)(iVar4 * 4) < local_8 * 3) {
            uVar6 = local_8;
            if ((local_8 - local_c) - iVar4 <= local_8 >> 3) goto LAB_00d6e1dc;
            local_10 = iVar4;
            if (*local_20 != -1) goto LAB_00d6e124;
LAB_00d6e210:
            *local_20 = local_28;
            local_20[1] = local_24;
          }
          else {
            uVar6 = local_8 * 2;
LAB_00d6e1dc:
            FUN_00670be8(&local_18,uVar6);
            FUN_00670a48(&local_18,&local_28,&local_20);
            local_10 = local_10 + 1;
            if (*local_20 == -1) goto LAB_00d6e210;
LAB_00d6e124:
            local_c = local_c + -1;
            *local_20 = local_28;
            local_20[1] = local_24;
          }
          puVar9 = (undefined8 *)param_2[1];
          if (puVar9 == (undefined8 *)param_2[2]) goto LAB_00d6e150;
        }
        else {
          puVar9 = (undefined8 *)param_2[1];
          if (puVar9 == (undefined8 *)param_2[2]) {
LAB_00d6e150:
            FUN_00d6bb44(param_2,puVar18);
            piVar20 = (int *)param_2[1];
            goto joined_r0x00d6dd68;
          }
        }
        lVar10 = 0;
        if (puVar9 != (undefined8 *)0x0) {
          uVar3 = puVar18[1];
          *puVar9 = *puVar18;
          puVar9[1] = uVar3;
          lVar10 = param_2[1];
        }
        piVar20 = (int *)(lVar10 + 0x10);
        param_2[1] = (long)piVar20;
      }
joined_r0x00d6dd68:
      if (puVar21 == puVar18 + 3) break;
      puVar18 = puVar18 + 4;
    } while( true );
  }
  for (piVar19 = (int *)*param_2; piVar19 != piVar20; piVar19 = piVar19 + 4) {
    if (*piVar19 != -1) {
      piVar11 = (int *)FUN_00d6b2c0(param_1);
      if (local_8 == 0) {
LAB_00d6e088:
        pvVar16 = (void *)((long)local_18 + (ulong)local_8 * 8);
      }
      else {
        iVar4 = *piVar11;
        uVar12 = (ulong)(iVar4 * 0x25 & local_8 - 1);
        pvVar16 = (void *)((long)local_18 + uVar12 * 8);
        iVar15 = *(int *)((long)local_18 + uVar12 * 8);
        if (iVar4 != iVar15) {
          if (iVar15 != -1) {
            iVar15 = 1;
            do {
              uVar6 = (int)uVar12 + iVar15;
              iVar15 = iVar15 + 1;
              uVar12 = (ulong)(uVar6 & local_8 - 1);
              pvVar16 = (void *)((long)local_18 + uVar12 * 8);
              iVar7 = *(int *)((long)local_18 + uVar12 * 8);
              if (iVar4 == iVar7) goto LAB_00d6de3c;
            } while (iVar7 != -1);
          }
          goto LAB_00d6e088;
        }
      }
LAB_00d6de3c:
      *piVar19 = *(int *)((long)pvVar16 + 4);
    }
    if (piVar19[1] != 0xffffffff) {
      lVar10 = param_1[3];
      piVar11 = (int *)(lVar10 + (ulong)(uint)piVar19[1] * 0x20);
      uVar5 = piVar11[6];
      uVar6 = uVar5;
      if (uVar5 != 0xffffffff) {
        do {
          piVar2 = (int *)(lVar10 + (ulong)uVar6 * 0x20);
          uVar6 = piVar2[6];
        } while (uVar6 != 0xffffffff);
        iVar4 = *piVar2;
        while( true ) {
          piVar11[6] = iVar4;
          piVar11 = (int *)(lVar10 + (ulong)uVar5 * 0x20);
          uVar5 = piVar11[6];
          if (uVar5 == 0xffffffff) break;
          lVar10 = param_1[3];
        }
      }
      if (local_8 == 0) {
LAB_00d6e0c8:
        pvVar16 = (void *)((long)local_18 + (ulong)local_8 * 8);
      }
      else {
        iVar4 = *piVar11;
        uVar12 = (ulong)(iVar4 * 0x25 & local_8 - 1);
        pvVar16 = (void *)((long)local_18 + uVar12 * 8);
        iVar15 = *(int *)((long)local_18 + uVar12 * 8);
        if (iVar4 != iVar15) {
          if (iVar15 != -1) {
            iVar15 = 1;
            do {
              uVar6 = (int)uVar12 + iVar15;
              iVar15 = iVar15 + 1;
              uVar12 = (ulong)(uVar6 & local_8 - 1);
              pvVar16 = (void *)((long)local_18 + uVar12 * 8);
              iVar7 = *(int *)((long)local_18 + uVar12 * 8);
              if (iVar4 == iVar7) goto LAB_00d6ded8;
            } while (iVar7 != -1);
          }
          goto LAB_00d6e0c8;
        }
      }
LAB_00d6ded8:
      piVar19[1] = *(int *)((long)pvVar16 + 4);
    }
  }
  if ((int)param_1[1] == 0) {
    plVar17 = (long *)(*param_1 + (ulong)*(uint *)(param_1 + 2) * 0x18);
    plVar13 = plVar17;
  }
  else {
    plVar14 = (long *)*param_1;
    plVar17 = plVar14 + (ulong)*(uint *)(param_1 + 2) * 3;
    plVar13 = plVar14;
    if (plVar14 != plVar17) {
      lVar10 = *plVar14;
      do {
        plVar13 = plVar14;
        if (lVar10 == -8) {
          if ((int)plVar14[1] != -1) break;
        }
        else if ((lVar10 != -0x10) || ((int)plVar14[1] != -2)) break;
        plVar13 = plVar14 + 3;
        if (plVar17 == plVar14 + 3) break;
        plVar14 = plVar14 + 3;
        lVar10 = *plVar14;
      } while( true );
    }
  }
joined_r0x00d6df18:
  do {
    if (plVar17 == plVar13) {
      operator_delete(local_18);
      return;
    }
    lVar10 = param_1[3];
    piVar20 = (int *)(lVar10 + (ulong)*(uint *)(plVar13 + 2) * 0x20);
    uVar5 = piVar20[6];
    uVar6 = uVar5;
    if (uVar5 != 0xffffffff) {
      do {
        piVar19 = (int *)(lVar10 + (ulong)uVar6 * 0x20);
        uVar6 = piVar19[6];
      } while (uVar6 != 0xffffffff);
      iVar4 = *piVar19;
      while( true ) {
        piVar20[6] = iVar4;
        piVar20 = (int *)(lVar10 + (ulong)uVar5 * 0x20);
        uVar5 = piVar20[6];
        if (uVar5 == 0xffffffff) break;
        lVar10 = param_1[3];
      }
    }
    if (local_8 == 0) {
LAB_00d6e048:
      pvVar16 = (void *)((long)local_18 + (ulong)local_8 * 8);
    }
    else {
      iVar4 = *piVar20;
      uVar12 = (ulong)(iVar4 * 0x25 & local_8 - 1);
      pvVar16 = (void *)((long)local_18 + uVar12 * 8);
      iVar15 = *(int *)((long)local_18 + uVar12 * 8);
      if (iVar4 != iVar15) {
        if (iVar15 != -1) {
          iVar15 = 1;
          do {
            uVar6 = (int)uVar12 + iVar15;
            iVar15 = iVar15 + 1;
            uVar12 = (ulong)(uVar6 & local_8 - 1);
            pvVar16 = (void *)((long)local_18 + uVar12 * 8);
            iVar7 = *(int *)((long)local_18 + uVar12 * 8);
            if (iVar4 == iVar7) goto LAB_00d6dfa0;
          } while (iVar7 != -1);
        }
        goto LAB_00d6e048;
      }
    }
LAB_00d6dfa0:
    *(undefined4 *)(plVar13 + 2) = *(undefined4 *)((long)pvVar16 + 4);
    plVar14 = plVar13;
    do {
      while( true ) {
        plVar13 = plVar14 + 3;
        if (plVar17 == plVar13) goto joined_r0x00d6df18;
        if (*plVar13 == -8) break;
        if (*plVar13 != -0x10) goto joined_r0x00d6df18;
        plVar1 = plVar14 + 4;
        plVar14 = plVar13;
        if ((int)*plVar1 != -2) goto joined_r0x00d6df18;
      }
      plVar1 = plVar14 + 4;
      plVar14 = plVar13;
    } while ((int)*plVar1 == -1);
  } while( true );
}

