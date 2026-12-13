// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 10 处的操作。
// rea decompile_all
// name: FUN_00a6dd20
// address: 0xa6dd20
// body: available
// range: 0xa6dd20-0xa6e1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa6e0c0 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a6dd20(undefined8 *param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar9;
  undefined8 *puVar8;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_20 = (undefined8 *)param_1[2];
  local_10 = (undefined8 *)param_1[1];
  if (local_20 != local_10) {
    do {
      puVar13 = (undefined8 *)*local_10;
      puVar3 = (undefined8 *)puVar13[2];
      local_8 = (undefined8 *)puVar13[1];
      if (local_8 != puVar3) {
        do {
          puVar14 = (undefined8 *)*local_8;
          local_28 = (undefined8 *)puVar14[2];
          puVar12 = (undefined8 *)puVar14[1];
          if (puVar12 != local_28) {
            do {
              puVar10 = (undefined8 *)*puVar12;
              puVar7 = (undefined8 *)puVar10[1];
              puVar11 = (undefined8 *)puVar10[2];
              if (puVar7 != puVar11) {
                do {
                  puVar5 = (undefined8 *)*puVar7;
                  puVar6 = (undefined8 *)puVar5[2];
                  puVar8 = (undefined8 *)puVar5[1];
                  if ((undefined8 *)puVar5[1] != puVar6) {
                    do {
                      puVar9 = puVar8 + 1;
                      FUN_00a6dd20(*puVar8);
                      puVar8 = puVar9;
                    } while (puVar6 != puVar9);
                    puVar6 = (undefined8 *)puVar5[1];
                  }
                  pvVar2 = (void *)puVar5[8];
                  puVar5[2] = puVar6;
                  puVar5[5] = puVar5[4];
                  if ((void *)puVar5[7] == pvVar2) {
                    pvVar4 = pvVar2;
LAB_00a6e0d8:
                    *(undefined4 *)((long)puVar5 + 0x4c) = 0;
                    *(undefined4 *)(puVar5 + 10) = 0;
                  }
                  else {
                    uVar1 = *(uint *)(puVar5 + 9);
                    if ((uVar1 <= (uint)((*(int *)((long)puVar5 + 0x4c) - *(int *)(puVar5 + 10)) * 4
                                        )) || (uVar1 < 0x21)) {
                      memset(pvVar2,-1,(ulong)uVar1 << 3);
                      pvVar2 = (void *)puVar5[8];
                      pvVar4 = (void *)puVar5[7];
                      goto LAB_00a6e0d8;
                    }
                    FUN_00ffdc60(puVar5 + 7);
                    pvVar4 = (void *)puVar5[7];
                    pvVar2 = (void *)puVar5[8];
                  }
                  *puVar5 = 0;
                  if (pvVar2 != pvVar4) {
                    free(pvVar2);
                  }
                  if ((void *)puVar5[4] != (void *)0x0) {
                    operator_delete((void *)puVar5[4]);
                  }
                  if ((void *)puVar5[1] != (void *)0x0) {
                    operator_delete((void *)puVar5[1]);
                  }
                  puVar7 = puVar7 + 1;
                } while (puVar11 != puVar7);
                puVar11 = (undefined8 *)puVar10[1];
              }
              pvVar2 = (void *)puVar10[8];
              puVar10[2] = puVar11;
              puVar10[5] = puVar10[4];
              if ((void *)puVar10[7] == pvVar2) {
                pvVar4 = pvVar2;
LAB_00a6e104:
                *(undefined4 *)((long)puVar10 + 0x4c) = 0;
                *(undefined4 *)(puVar10 + 10) = 0;
              }
              else {
                uVar1 = *(uint *)(puVar10 + 9);
                if ((uVar1 <= (uint)((*(int *)((long)puVar10 + 0x4c) - *(int *)(puVar10 + 10)) * 4))
                   || (uVar1 < 0x21)) {
                  memset(pvVar2,-1,(ulong)uVar1 << 3);
                  pvVar2 = (void *)puVar10[8];
                  pvVar4 = (void *)puVar10[7];
                  goto LAB_00a6e104;
                }
                FUN_00ffdc60(puVar10 + 7);
                pvVar4 = (void *)puVar10[7];
                pvVar2 = (void *)puVar10[8];
              }
              *puVar10 = 0;
              if (pvVar2 != pvVar4) {
                free(pvVar2);
              }
              if ((void *)puVar10[4] != (void *)0x0) {
                operator_delete((void *)puVar10[4]);
              }
              if ((void *)puVar10[1] != (void *)0x0) {
                operator_delete((void *)puVar10[1]);
              }
              puVar12 = puVar12 + 1;
            } while (local_28 != puVar12);
            local_28 = (undefined8 *)puVar14[1];
          }
          pvVar2 = (void *)puVar14[8];
          puVar14[2] = local_28;
          puVar14[5] = puVar14[4];
          if ((void *)puVar14[7] == pvVar2) {
            pvVar4 = pvVar2;
LAB_00a6e130:
            *(undefined4 *)((long)puVar14 + 0x4c) = 0;
            *(undefined4 *)(puVar14 + 10) = 0;
          }
          else {
            uVar1 = *(uint *)(puVar14 + 9);
            if ((uVar1 <= (uint)((*(int *)((long)puVar14 + 0x4c) - *(int *)(puVar14 + 10)) * 4)) ||
               (uVar1 < 0x21)) {
              memset(pvVar2,-1,(ulong)uVar1 << 3);
              pvVar2 = (void *)puVar14[7];
              pvVar4 = (void *)puVar14[8];
              goto LAB_00a6e130;
            }
            FUN_00ffdc60(puVar14 + 7);
            pvVar2 = (void *)puVar14[7];
            pvVar4 = (void *)puVar14[8];
          }
          *puVar14 = 0;
          if (pvVar4 != pvVar2) {
            free(pvVar4);
          }
          if ((void *)puVar14[4] != (void *)0x0) {
            operator_delete((void *)puVar14[4]);
          }
          if ((void *)puVar14[1] != (void *)0x0) {
            operator_delete((void *)puVar14[1]);
          }
          local_8 = local_8 + 1;
        } while (puVar3 != local_8);
        puVar3 = (undefined8 *)puVar13[1];
      }
      pvVar2 = (void *)puVar13[8];
      puVar13[2] = puVar3;
      puVar13[5] = puVar13[4];
      if ((void *)puVar13[7] == pvVar2) {
        pvVar4 = pvVar2;
LAB_00a6e168:
        *(undefined4 *)((long)puVar13 + 0x4c) = 0;
        *(undefined4 *)(puVar13 + 10) = 0;
      }
      else {
        uVar1 = *(uint *)(puVar13 + 9);
        if ((uVar1 <= (uint)((*(int *)((long)puVar13 + 0x4c) - *(int *)(puVar13 + 10)) * 4)) ||
           (uVar1 < 0x21)) {
          memset(pvVar2,-1,(ulong)uVar1 << 3);
          pvVar2 = (void *)puVar13[7];
          pvVar4 = (void *)puVar13[8];
          goto LAB_00a6e168;
        }
        FUN_00ffdc60(puVar13 + 7);
        pvVar2 = (void *)puVar13[7];
        pvVar4 = (void *)puVar13[8];
      }
      *puVar13 = 0;
      if (pvVar4 != pvVar2) {
        free(pvVar4);
      }
      if ((void *)puVar13[4] != (void *)0x0) {
        operator_delete((void *)puVar13[4]);
      }
      if ((void *)puVar13[1] != (void *)0x0) {
        operator_delete((void *)puVar13[1]);
      }
      local_10 = local_10 + 1;
    } while (local_20 != local_10);
    local_20 = (undefined8 *)param_1[1];
  }
  pvVar2 = (void *)param_1[8];
  param_1[2] = local_20;
  param_1[5] = param_1[4];
  if ((void *)param_1[7] == pvVar2) {
    pvVar4 = pvVar2;
  }
  else {
    uVar1 = *(uint *)(param_1 + 9);
    if (((uint)((*(int *)((long)param_1 + 0x4c) - *(int *)(param_1 + 10)) * 4) < uVar1) &&
       (0x20 < uVar1)) {
      FUN_00ffdc60(param_1 + 7);
      pvVar2 = (void *)param_1[7];
      pvVar4 = (void *)param_1[8];
      goto LAB_00a6e080;
    }
    memset(pvVar2,-1,(ulong)uVar1 << 3);
    pvVar2 = (void *)param_1[7];
    pvVar4 = (void *)param_1[8];
  }
  *(undefined4 *)((long)param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
LAB_00a6e080:
  *param_1 = 0;
  if (pvVar4 != pvVar2) {
    free(pvVar4);
  }
  if ((void *)param_1[4] != (void *)0x0) {
    operator_delete((void *)param_1[4]);
  }
  if ((void *)param_1[1] == (void *)0x0) {
    return;
  }
  operator_delete((void *)param_1[1]);
  return;
}

