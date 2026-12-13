// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00c0231c
// address: 0xc0231c
// body: available
// range: 0xc0231c-0xc0267b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c0231c(undefined8 *param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  void *__s1;
  long *plVar5;
  uint uVar6;
  uint *puVar7;
  void *__s2;
  size_t __n;
  uint *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  uint *puVar12;
  long *plVar13;
  uint *puVar14;
  ulong local_10;
  ulong *local_8;
  
  uVar11 = *(ulong *)(param_2 - 0x30);
  iVar1 = FUN_00c021a0(*param_1,uVar11);
  if (iVar1 != 0) {
    return 1;
  }
  puVar12 = (uint *)param_1[1];
  puVar8 = puVar12 + 2;
  uVar6 = *puVar12;
  if ((uVar6 & 1) == 0) {
    uVar4 = 0;
    puVar7 = *(uint **)(puVar12 + 2);
    if (puVar12[4] != 0) {
      uVar3 = puVar12[4] - 1;
      goto LAB_00c02468;
    }
LAB_00c02384:
    puVar14 = puVar7 + uVar4 * 10;
LAB_00c02390:
    puVar7 = puVar7 + (ulong)puVar12[4] * 10;
  }
  else {
    uVar3 = 7;
    puVar7 = puVar8;
LAB_00c02468:
    uVar2 = uVar3 & ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9);
    puVar14 = puVar7 + (ulong)uVar2 * 10;
    if (uVar11 != *(ulong *)(puVar7 + (ulong)uVar2 * 10)) {
      if (*(ulong *)(puVar7 + (ulong)uVar2 * 10) != 0xfffffffffffffff8) {
        iVar1 = 1;
        do {
          uVar2 = uVar2 + iVar1;
          iVar1 = iVar1 + 1;
          uVar2 = uVar2 & uVar3;
          puVar14 = puVar7 + (ulong)uVar2 * 10;
          if (uVar11 == *(ulong *)(puVar7 + (ulong)uVar2 * 10)) goto LAB_00c0248c;
        } while (*(ulong *)(puVar7 + (ulong)uVar2 * 10) != 0xfffffffffffffff8);
      }
      puVar14 = puVar12 + 0x52;
      if ((uVar6 & 1) == 0) {
        puVar7 = *(uint **)(puVar12 + 2);
        uVar4 = (ulong)puVar12[4];
        goto LAB_00c02384;
      }
    }
LAB_00c0248c:
    puVar7 = puVar12 + 0x52;
    if ((uVar6 & 1) == 0) {
      puVar7 = *(uint **)(puVar12 + 2);
      goto LAB_00c02390;
    }
  }
  if (puVar7 == puVar14) {
    return 0;
  }
  local_10 = param_2;
  if ((*puVar12 & 1) == 0) {
    puVar8 = *(uint **)(puVar12 + 2);
    if (puVar12[4] != 0) {
      uVar6 = puVar12[4] - 1;
      goto LAB_00c023c0;
    }
    uVar4 = (ulong)*puVar12;
    uVar6 = 0;
    puVar10 = (ulong *)0x0;
    iVar1 = (*puVar12 >> 1) + 1;
LAB_00c024d0:
    uVar3 = uVar6 * 3;
LAB_00c024dc:
    if ((uint)(iVar1 * 4) < uVar3) {
      if ((uVar6 - puVar12[1]) - iVar1 <= uVar6 >> 3) goto LAB_00c025a8;
    }
    else {
      uVar6 = uVar6 * 2;
LAB_00c025a8:
      FUN_00bfa97c(puVar12,uVar6);
      FUN_00bf9208(puVar12,&local_10,&local_8);
      uVar4 = (ulong)*puVar12;
      puVar10 = local_8;
    }
    *puVar12 = (uint)uVar4 & 1 | ((int)(uVar4 >> 1) + 1) * 2;
    if (*puVar10 != 0xfffffffffffffff8) {
      puVar12[1] = puVar12[1] - 1;
    }
    __s2 = (void *)0x0;
    *puVar10 = local_10;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar10[4] = 0;
    __s1 = *(void **)(puVar14 + 4);
    __n = *(long *)(puVar14 + 6) - (long)__s1;
    if ((long)__n >> 3 != 0) goto LAB_00c02408;
  }
  else {
    uVar6 = 7;
LAB_00c023c0:
    uVar3 = uVar6 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    puVar10 = (ulong *)(puVar8 + (ulong)uVar3 * 10);
    uVar4 = *(ulong *)(puVar8 + (ulong)uVar3 * 10);
    puVar9 = puVar10;
    if (param_2 != uVar4) {
      if (uVar4 != 0xfffffffffffffff8) {
        iVar1 = 1;
        puVar10 = (ulong *)0x0;
        do {
          uVar3 = uVar3 + iVar1 & uVar6;
          if ((puVar10 == (ulong *)0x0) && (uVar4 == 0xfffffffffffffff0)) {
            puVar10 = puVar9;
          }
          iVar1 = iVar1 + 1;
          puVar9 = (ulong *)(puVar8 + (ulong)uVar3 * 10);
          uVar4 = *(ulong *)(puVar8 + (ulong)uVar3 * 10);
          if (param_2 == uVar4) goto LAB_00c023e4;
        } while (uVar4 != 0xfffffffffffffff8);
        if (puVar10 == (ulong *)0x0) {
          puVar10 = puVar9;
        }
      }
      uVar4 = (ulong)*puVar12;
      iVar1 = (*puVar12 >> 1) + 1;
      if ((*puVar12 & 1) == 0) {
        uVar6 = puVar12[4];
        goto LAB_00c024d0;
      }
      uVar3 = 0x18;
      uVar6 = 8;
      goto LAB_00c024dc;
    }
LAB_00c023e4:
    __s2 = (void *)puVar9[2];
    __s1 = *(void **)(puVar14 + 4);
    __n = *(long *)(puVar14 + 6) - (long)__s1;
    if ((long)(puVar9[3] - (long)__s2) >> 3 != (long)__n >> 3) goto LAB_00c02408;
  }
  iVar1 = memcmp(__s1,__s2,__n);
  if (iVar1 == 0) {
    return 0;
  }
LAB_00c02408:
  plVar13 = (long *)*param_1;
  plVar5 = (long *)FUN_005deaf0(plVar13,uVar11);
  if (*plVar13 == plVar13[1]) {
    plVar13 = (long *)(*plVar13 + (ulong)*(uint *)((long)plVar13 + 0x14) * 8);
  }
  else {
    plVar13 = (long *)(plVar13[1] + (ulong)*(uint *)(plVar13 + 2) * 8);
  }
  for (; (plVar5 != plVar13 && (*plVar5 + 2U < 2)); plVar5 = plVar5 + 1) {
  }
  return 1;
}

