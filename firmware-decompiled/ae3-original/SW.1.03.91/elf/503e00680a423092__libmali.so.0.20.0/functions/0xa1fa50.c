// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00a1fa50
// address: 0xa1fa50
// body: available
// range: 0xa1fa50-0xa1fdf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1fa50(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0x197 < lVar3) {
    if (param_3 != 0) {
      puVar9 = param_1 + 3;
      puVar4 = param_2;
LAB_00a1fa88:
      lVar5 = param_1[4];
      param_3 = param_3 + -1;
      puVar8 = param_1 + ((lVar3 >> 3) * -0x5555555555555555 >> 1) * 3;
      lVar3 = puVar8[1];
      if (lVar5 < lVar3) {
LAB_00a1fc34:
        lVar6 = puVar4[-2];
        if (lVar3 < lVar6) {
LAB_00a1fcc8:
          local_8 = param_1[2];
          uVar1 = puVar8[1];
          local_18 = *param_1;
          uStack_10 = param_1[1];
          *param_1 = *puVar8;
          param_1[1] = uVar1;
          param_1[2] = puVar8[2];
          puVar8[2] = local_8;
          *puVar8 = local_18;
          puVar8[1] = uStack_10;
          goto LAB_00a1fb48;
        }
        if (lVar3 <= lVar6) {
          if ((*(int *)(puVar8 + 2) < *(int *)(puVar4 + -1)) ||
             ((*(int *)(puVar8 + 2) <= *(int *)(puVar4 + -1) &&
              (*(uint *)((long)puVar8 + 0x14) < *(uint *)((long)puVar4 + -4))))) goto LAB_00a1fcc8;
        }
        if (lVar6 <= lVar5) {
          if (lVar5 <= lVar6) {
            if ((*(int *)(param_1 + 5) < *(int *)(puVar4 + -1)) ||
               ((*(int *)(param_1 + 5) <= *(int *)(puVar4 + -1) &&
                (*(uint *)((long)param_1 + 0x2c) < *(uint *)((long)puVar4 + -4)))))
            goto LAB_00a1fb1c;
          }
LAB_00a1fc88:
          local_8 = param_1[2];
          local_18 = *param_1;
          uStack_10 = param_1[1];
          *param_1 = *puVar9;
          param_1[1] = param_1[4];
          param_1[2] = param_1[5];
          param_1[5] = local_8;
          *puVar9 = local_18;
          param_1[4] = uStack_10;
          goto LAB_00a1fb48;
        }
      }
      else {
        if (lVar5 <= lVar3) {
          if ((*(int *)(param_1 + 5) < *(int *)(puVar8 + 2)) ||
             ((*(int *)(param_1 + 5) <= *(int *)(puVar8 + 2) &&
              (*(uint *)((long)param_1 + 0x2c) < *(uint *)((long)puVar8 + 0x14)))))
          goto LAB_00a1fc34;
        }
        lVar6 = puVar4[-2];
        if (lVar5 < lVar6) goto LAB_00a1fc88;
        if (lVar5 <= lVar6) {
          if ((*(int *)(param_1 + 5) < *(int *)(puVar4 + -1)) ||
             ((*(int *)(param_1 + 5) <= *(int *)(puVar4 + -1) &&
              (*(uint *)((long)param_1 + 0x2c) < *(uint *)((long)puVar4 + -4))))) goto LAB_00a1fc88;
        }
        if (lVar6 <= lVar3) {
          if (lVar3 <= lVar6) {
            if ((*(int *)(puVar8 + 2) < *(int *)(puVar4 + -1)) ||
               ((*(int *)(puVar8 + 2) <= *(int *)(puVar4 + -1) &&
                (*(uint *)((long)puVar8 + 0x14) < *(uint *)((long)puVar4 + -4)))))
            goto LAB_00a1fb1c;
          }
          goto LAB_00a1fcc8;
        }
      }
LAB_00a1fb1c:
      local_8 = param_1[2];
      local_18 = *param_1;
      uStack_10 = param_1[1];
      uVar1 = puVar4[-2];
      *param_1 = puVar4[-3];
      param_1[1] = uVar1;
      param_1[2] = puVar4[-1];
      puVar4[-3] = local_18;
      puVar4[-2] = uStack_10;
      puVar4[-1] = local_8;
LAB_00a1fb48:
      puVar7 = puVar4;
      puVar8 = puVar9;
LAB_00a1fb50:
      lVar3 = param_1[1];
      param_2 = puVar8;
      do {
        if (lVar3 <= (long)param_2[1]) {
          if (lVar3 < (long)param_2[1]) goto LAB_00a1fb90;
          if ((*(int *)(param_1 + 2) <= *(int *)(param_2 + 2)) &&
             ((*(int *)(param_1 + 2) < *(int *)(param_2 + 2) ||
              (*(uint *)((long)param_1 + 0x14) <= *(uint *)((long)param_2 + 0x14)))))
          goto LAB_00a1fb90;
        }
        param_2 = param_2 + 3;
      } while( true );
    }
LAB_00a1fcfc:
    lVar3 = (lVar3 >> 3) * -0x5555555555555555;
    lVar5 = lVar3 + -2 >> 1;
    puVar9 = param_1 + lVar5 * 3;
    while( true ) {
      local_40 = *puVar9;
      uStack_38 = puVar9[1];
      local_30 = puVar9[2];
      puVar9 = puVar9 + -3;
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_00a1f800(param_1,lVar5,lVar3,&local_40);
      if (lVar5 == 0) break;
      lVar5 = lVar5 + -1;
    }
    do {
      puVar9 = param_2 + -3;
      local_30 = param_2[-1];
      uVar1 = param_1[1];
      local_40 = *puVar9;
      uStack_38 = param_2[-2];
      *puVar9 = *param_1;
      param_2[-2] = uVar1;
      param_2[-1] = param_1[2];
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_00a1f800(param_1,0,((long)puVar9 - (long)param_1 >> 3) * -0x5555555555555555,&local_40);
      param_2 = puVar9;
    } while (0x2f < (long)puVar9 - (long)param_1);
  }
  return;
  while( true ) {
    if ((*(int *)(puVar2 + -1) <= *(int *)(param_1 + 2)) &&
       ((*(int *)(puVar2 + -1) < *(int *)(param_1 + 2) ||
        (*(uint *)((long)puVar2 + -4) <= *(uint *)((long)param_1 + 0x14))))) break;
LAB_00a1fb90:
    do {
      puVar2 = puVar7;
      puVar7 = puVar2 + -3;
    } while (lVar3 < (long)puVar2[-2]);
    if ((long)puVar2[-2] < lVar3) break;
  }
  if (puVar7 <= param_2) goto LAB_00a1fc10;
  uVar1 = puVar2[-2];
  local_18 = *param_2;
  uStack_10 = param_2[1];
  *param_2 = *puVar7;
  param_2[1] = uVar1;
  local_8 = param_2[2];
  puVar8 = param_2 + 3;
  param_2[2] = puVar2[-1];
  puVar2[-1] = local_8;
  *puVar7 = local_18;
  puVar2[-2] = uStack_10;
  goto LAB_00a1fb50;
LAB_00a1fc10:
  FUN_00a1fa50(param_2,puVar4,param_3);
  lVar3 = (long)param_2 - (long)param_1;
  if (lVar3 < 0x198) {
    return;
  }
  if (param_3 == 0) goto LAB_00a1fcfc;
  puVar4 = param_2;
  goto LAB_00a1fa88;
}

