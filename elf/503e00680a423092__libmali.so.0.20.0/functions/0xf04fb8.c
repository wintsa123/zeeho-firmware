// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f04fb8
// address: 0xf04fb8
// body: available
// range: 0xf04fb8-0xf0542f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f04fb8(undefined8 *param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  size_t *__dest;
  ulong *puVar7;
  ulong *__dest_00;
  long *plVar8;
  size_t *psVar9;
  ulong __n;
  long lVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined **local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 **local_58;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  psVar9 = (size_t *)param_1[3];
  if (psVar9 == (size_t *)0x0) {
    if (param_3 == 0) {
      return;
    }
  }
  else {
    if ((*psVar9 == param_3) &&
       ((param_3 == 0 || (iVar3 = memcmp(param_2,psVar9 + 2,param_3), iVar3 == 0)))) {
      return;
    }
    FUN_01005824(*(long *)*param_1 + 0x8c8,psVar9);
    if (param_3 == 0) {
      if ((void *)param_1[3] == (void *)0x0) {
        return;
      }
      free((void *)param_1[3]);
      param_1[3] = 0;
      return;
    }
  }
  lVar10 = *(long *)*param_1;
  uVar4 = FUN_010054c4(lVar10 + 0x8c8,param_2,param_3);
  lVar11 = *(long *)(lVar10 + 0x8c8);
  lVar5 = *(long *)(lVar11 + (uVar4 & 0xffffffff) * 8);
  if ((lVar5 == 0) || (lVar5 == -8)) {
    if (lVar5 == -8) {
      *(int *)(lVar10 + 0x8d8) = *(int *)(lVar10 + 0x8d8) + -1;
    }
    psVar9 = malloc(param_3 + 0x11);
    if (psVar9 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar9 = param_3;
      psVar9[1] = (size_t)param_1;
    }
    __dest = psVar9 + 2;
    if (param_3 != 0) {
      __dest = memcpy(__dest,param_2,param_3);
    }
    *(undefined1 *)((long)__dest + param_3) = 0;
    *(size_t **)(lVar11 + (uVar4 & 0xffffffff) * 8) = psVar9;
    *(int *)(lVar10 + 0x8d4) = *(int *)(lVar10 + 0x8d4) + 1;
    uVar4 = FUN_01005994(lVar10 + 0x8c8,uVar4 & 0xffffffff);
    plVar8 = (long *)(*(long *)(lVar10 + 0x8c8) + (uVar4 & 0xffffffff) * 8);
    lVar5 = *(long *)(*(long *)(lVar10 + 0x8c8) + (uVar4 & 0xffffffff) * 8);
    if ((lVar5 == 0) || (lVar5 == -8)) {
      plVar2 = plVar8 + 1;
      do {
        do {
          plVar8 = plVar2;
          plVar2 = plVar8 + 1;
        } while (*plVar8 == 0);
      } while (*plVar8 == -8);
    }
    goto LAB_00f05258;
  }
  local_48 = 0;
  puVar12 = auStack_40;
  local_44 = 0x40;
  local_50 = puVar12;
  if (param_3 < 0x41) {
    uVar4 = 0;
    if (param_3 != 0) goto LAB_00f050a8;
  }
  else {
    FUN_00ffe354(&local_50,puVar12,param_3,1);
    puVar12 = local_50 + local_48;
LAB_00f050a8:
    memcpy(puVar12,param_2,param_3);
    uVar4 = (ulong)local_48;
  }
  local_48 = (uint)(uVar4 + param_3);
  uVar4 = uVar4 + param_3 & 0xffffffff;
  if (local_44 <= local_48) {
    FUN_00ffe354(&local_50,auStack_40,0,1);
    uVar4 = (ulong)local_48;
  }
  local_50[uVar4] = 0x2e;
  uVar1 = (int)param_3 + 1;
  uVar4 = (ulong)uVar1;
  local_48 = local_48 + 1;
  local_68 = 0;
  local_60 = 1;
  local_70 = 0;
  local_78 = 0;
  local_80 = &PTR_LAB_013968c0;
  local_58 = &local_50;
  FUN_0101efd8(&local_80,0,0,0);
  do {
    uVar6 = (ulong)local_48;
    if (uVar4 < uVar6) {
LAB_00f051b4:
      local_48 = uVar1;
    }
    else if (uVar6 < uVar4) {
      if (local_44 < uVar4) {
        FUN_00ffe354(&local_50,auStack_40,uVar4,1);
        uVar6 = (ulong)local_48;
      }
      puVar12 = local_50 + uVar6;
      if (puVar12 == local_50 + uVar4) goto LAB_00f051b4;
      do {
        if (puVar12 != (undefined1 *)0x0) {
          *puVar12 = 0;
        }
        puVar12 = puVar12 + 1;
      } while (puVar12 != local_50 + uVar4);
      local_48 = uVar1;
    }
    iVar3 = *(int *)(*(long *)*param_1 + 0x8e8);
    *(int *)(*(long *)*param_1 + 0x8e8) = iVar3 + 1;
    FUN_0101f034(&local_80,iVar3);
    lVar11 = *(long *)*param_1;
    puVar12 = *local_58;
    __n = (ulong)*(uint *)(local_58 + 1);
    uVar6 = FUN_010054c4(lVar11 + 0x8c8,puVar12,__n);
    uVar6 = uVar6 & 0xffffffff;
    lVar5 = *(long *)(lVar11 + 0x8c8);
    lVar10 = *(long *)(lVar5 + uVar6 * 8);
  } while ((lVar10 != 0) && (lVar10 != -8));
  if (lVar10 == -8) {
    *(int *)(lVar11 + 0x8d8) = *(int *)(lVar11 + 0x8d8) + -1;
  }
  puVar7 = malloc(__n + 0x11);
  if (puVar7 == (ulong *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  else {
    *puVar7 = __n;
    puVar7[1] = (ulong)param_1;
  }
  __dest_00 = puVar7 + 2;
  if (__n != 0) {
    __dest_00 = memcpy(__dest_00,puVar12,__n);
  }
  *(undefined1 *)((long)__dest_00 + __n) = 0;
  *(ulong **)(lVar5 + uVar6 * 8) = puVar7;
  *(int *)(lVar11 + 0x8d4) = *(int *)(lVar11 + 0x8d4) + 1;
  uVar4 = FUN_01005994(lVar11 + 0x8c8,uVar6);
  plVar8 = (long *)(*(long *)(lVar11 + 0x8c8) + (uVar4 & 0xffffffff) * 8);
  lVar5 = *(long *)(*(long *)(lVar11 + 0x8c8) + (uVar4 & 0xffffffff) * 8);
  if ((lVar5 == 0) || (lVar5 == -8)) {
    do {
      do {
        plVar8 = plVar8 + 1;
      } while (*plVar8 == 0);
    } while (*plVar8 == -8);
  }
  local_80 = (undefined **)&DAT_013b0710;
  FUN_0101eec8(&local_80);
  if (local_50 != auStack_40) {
    free(local_50);
  }
LAB_00f05258:
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  param_1[3] = *plVar8;
  return;
}

