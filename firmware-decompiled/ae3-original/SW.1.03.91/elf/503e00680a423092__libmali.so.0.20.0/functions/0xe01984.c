// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e01984
// address: 0xe01984
// body: available
// range: 0xe01984-0xe01e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e01984(long param_1,long *param_2,long *param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  undefined8 *local_30;
  uint local_28;
  undefined4 local_24;
  undefined8 local_20 [4];
  
  uVar3 = *(uint *)(param_2 + 1);
  if (uVar3 == 1) {
    return *(undefined8 *)*param_2;
  }
  cVar2 = FUN_00de2710(*(undefined8 *)(*param_2 + (ulong)uVar3 * 8 + -8));
  if (cVar2 != '\0') {
    *(uint *)(param_2 + 1) = uVar3 - 1;
    uVar5 = FUN_00e01984(param_1,param_2,param_3,0);
    return uVar5;
  }
  uVar3 = FUN_00e015e0(param_1,7,param_2,param_4);
  lVar11 = *(long *)*param_2;
  if (*(short *)(lVar11 + 0x18) != 7) goto LAB_00e01a00;
  plVar10 = *(long **)(lVar11 + 0x30);
  if (plVar10 == param_3) {
LAB_00e01bf8:
    plVar8 = (long *)*param_3;
    uVar6 = 1;
    if (plVar8 == (long *)0x0) {
      plVar8 = (long *)*plVar10;
      if (plVar8 == (long *)0x0) goto LAB_00e01a00;
LAB_00e01c18:
      uVar7 = 1;
      do {
        plVar8 = (long *)*plVar8;
        uVar7 = uVar7 + 1;
      } while (plVar8 != (long *)0x0);
    }
    else {
      do {
        plVar8 = (long *)*plVar8;
        uVar6 = uVar6 + 1;
      } while (plVar8 != (long *)0x0);
      plVar8 = (long *)*plVar10;
      if (plVar8 != (long *)0x0) goto LAB_00e01c18;
      uVar7 = 1;
    }
    if (uVar7 <= uVar6) goto LAB_00e01a00;
  }
  else {
    if (plVar10 != (long *)0x0) {
      plVar8 = plVar10;
      do {
        plVar8 = (long *)*plVar8;
        if (param_3 == plVar8) goto LAB_00e01bf8;
      } while (plVar8 != (long *)0x0);
    }
    if (param_3 == plVar10) goto LAB_00e01a00;
    if (param_3 != (long *)0x0) {
      plVar8 = param_3;
      do {
        plVar8 = (long *)*plVar8;
        if (plVar10 == plVar8) goto LAB_00e01a00;
      } while (plVar8 != (long *)0x0);
    }
    cVar2 = FUN_00eb6d5c(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)param_3[4],
                         *(undefined8 *)plVar10[4]);
    if (cVar2 == '\0') goto LAB_00e01a00;
  }
  local_30 = local_20;
  local_28 = 0;
  local_24 = 4;
  FUN_00be3d2c(&local_30,*(long *)(lVar11 + 0x20),
               *(long *)(lVar11 + 0x20) + *(long *)(lVar11 + 0x28) * 8);
  *(undefined8 *)*param_2 = **(undefined8 **)(lVar11 + 0x20);
  puVar9 = (undefined8 *)*param_2;
  puVar1 = puVar9 + *(uint *)(param_2 + 1);
  for (lVar12 = (long)((ulong)*(uint *)(param_2 + 1) * 8) >> 5; lVar12 != 0; lVar12 = lVar12 + -1) {
    iVar4 = FUN_00df2a74(param_1,*puVar9,param_3);
    if (iVar4 != 1) goto LAB_00e01bd0;
    iVar4 = FUN_00df2a74(param_1,puVar9[1],param_3);
    if (iVar4 != 1) {
      puVar9 = puVar9 + 1;
      goto LAB_00e01bd0;
    }
    iVar4 = FUN_00df2a74(param_1,puVar9[2],param_3);
    if (iVar4 != 1) {
      puVar9 = puVar9 + 2;
      goto LAB_00e01bd0;
    }
    iVar4 = FUN_00df2a74(param_1,puVar9[3],param_3);
    if (iVar4 != 1) {
      puVar9 = puVar9 + 3;
      goto LAB_00e01bd0;
    }
    puVar9 = puVar9 + 4;
  }
  lVar12 = (long)puVar1 - (long)puVar9 >> 3;
  if (lVar12 == 2) {
LAB_00e01db0:
    iVar4 = FUN_00df2a74(param_1,*puVar9,param_3);
    if (iVar4 == 1) {
      puVar9 = puVar9 + 1;
LAB_00e01c5c:
      iVar4 = FUN_00df2a74(param_1,*puVar9,param_3);
      if (iVar4 == 1) goto LAB_00e01c74;
    }
LAB_00e01bd0:
    if (puVar1 == puVar9) goto LAB_00e01c74;
  }
  else {
    if (lVar12 == 3) {
      iVar4 = FUN_00df2a74(param_1,*puVar9,param_3);
      if (iVar4 == 1) {
        puVar9 = puVar9 + 1;
        goto LAB_00e01db0;
      }
      goto LAB_00e01bd0;
    }
    if (lVar12 == 1) goto LAB_00e01c5c;
LAB_00e01c74:
    puVar9 = local_30;
    uVar5 = FUN_00e01984(param_1,param_2,param_3,uVar3 & (*(ushort *)(lVar11 + 0x1c) & 7 | 1));
    *puVar9 = uVar5;
    puVar1 = local_30 + local_28;
    puVar9 = local_30;
    for (lVar12 = (long)((ulong)local_28 * 8) >> 5; lVar12 != 0; lVar12 = lVar12 + -1) {
      iVar4 = FUN_00df2a74(param_1,*puVar9,plVar10);
      if (iVar4 != 1) goto LAB_00e01d28;
      iVar4 = FUN_00df2a74(param_1,puVar9[1],plVar10);
      if (iVar4 != 1) {
        puVar9 = puVar9 + 1;
        goto LAB_00e01d28;
      }
      iVar4 = FUN_00df2a74(param_1,puVar9[2],plVar10);
      if (iVar4 != 1) {
        puVar9 = puVar9 + 2;
        goto LAB_00e01d28;
      }
      iVar4 = FUN_00df2a74(param_1,puVar9[3],plVar10);
      if (iVar4 != 1) {
        puVar9 = puVar9 + 3;
        goto LAB_00e01d28;
      }
      puVar9 = puVar9 + 4;
    }
    lVar12 = (long)puVar1 - (long)puVar9 >> 3;
    if (lVar12 == 2) {
LAB_00e01e48:
      iVar4 = FUN_00df2a74(param_1,*puVar9,plVar10);
      if (iVar4 == 1) {
        puVar9 = puVar9 + 1;
LAB_00e01df4:
        iVar4 = FUN_00df2a74(param_1,*puVar9,plVar10);
        if (iVar4 == 1) goto LAB_00e01d30;
      }
    }
    else {
      if (lVar12 != 3) {
        if (lVar12 != 1) goto LAB_00e01d30;
        goto LAB_00e01df4;
      }
      iVar4 = FUN_00df2a74(param_1,*puVar9,plVar10);
      if (iVar4 == 1) {
        puVar9 = puVar9 + 1;
        goto LAB_00e01e48;
      }
    }
LAB_00e01d28:
    if (puVar1 == puVar9) {
LAB_00e01d30:
      uVar5 = FUN_00e01984(param_1,&local_30,plVar10,(uVar3 | 1) & *(ushort *)(lVar11 + 0x1c) & 7);
      if (local_30 == local_20) {
        return uVar5;
      }
      free(local_30);
      return uVar5;
    }
  }
  *(long *)*param_2 = lVar11;
  if (local_30 != local_20) {
    free(local_30);
  }
LAB_00e01a00:
  uVar5 = FUN_00df3e9c(param_1,param_2,param_3,uVar3);
  return uVar5;
}

