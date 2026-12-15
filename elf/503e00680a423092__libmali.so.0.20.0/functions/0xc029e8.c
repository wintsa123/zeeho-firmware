// 功能：功能未能确认；函数体调用了 FUN_00c02790、FUN_00c0290c。
// rea decompile_all
// name: FUN_00c029e8
// address: 0xc029e8
// body: available
// range: 0xc029e8-0xc02ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c029e8(long *param_1,undefined8 param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  long lVar11;
  ulong *puVar12;
  undefined8 local_10;
  long *local_8;
  
  puVar9 = (ulong *)param_1[3];
  puVar1 = puVar9 + *(uint *)(param_1 + 4);
  local_8 = param_1;
  local_10 = param_2;
  for (lVar11 = (long)((ulong)*(uint *)(param_1 + 4) * 8) >> 5; lVar11 != 0; lVar11 = lVar11 + -1) {
    iVar5 = FUN_00c02790(local_10,*puVar9);
    if (iVar5 != 0) {
      lVar11 = *local_8;
      if ((int)local_8[2] == 0) goto LAB_00c02acc;
      uVar7 = *puVar9;
      uVar3 = (int)local_8[2] - 1;
      uVar2 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3;
      uVar6 = (ulong)uVar2;
      uVar8 = *(ulong *)(lVar11 + uVar6 * 8);
      if (uVar7 == uVar8) goto LAB_00c02aac;
      if (uVar8 == 0xfffffffffffffff8) goto LAB_00c02acc;
      iVar5 = 2;
      uVar2 = uVar2 + 1 & uVar3;
      uVar8 = *(ulong *)(lVar11 + (ulong)uVar2 * 8);
      goto joined_r0x00c02ce4;
    }
    iVar5 = FUN_00c02790(local_10,puVar9[1]);
    if (iVar5 != 0) {
      lVar11 = *local_8;
      if ((int)local_8[2] == 0) goto LAB_00c02bf8;
      uVar7 = puVar9[1];
      uVar3 = (int)local_8[2] - 1;
      uVar2 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3;
      uVar6 = (ulong)uVar2;
      uVar8 = *(ulong *)(lVar11 + uVar6 * 8);
      if (uVar7 == uVar8) goto LAB_00c02bd8;
      if (uVar8 == 0xfffffffffffffff8) goto LAB_00c02bf8;
      iVar5 = 2;
      uVar2 = uVar2 + 1 & uVar3;
      uVar8 = *(ulong *)(lVar11 + (ulong)uVar2 * 8);
      goto joined_r0x00c02d38;
    }
    iVar5 = FUN_00c02790(local_10,puVar9[2]);
    if (iVar5 != 0) {
      lVar11 = *local_8;
      if ((int)local_8[2] == 0) goto LAB_00c02c58;
      uVar7 = puVar9[2];
      uVar2 = (int)local_8[2] - 1;
      uVar6 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2);
      uVar8 = *(ulong *)(lVar11 + uVar6 * 8);
      if (uVar7 == uVar8) goto LAB_00c02c38;
      if (uVar8 == 0xfffffffffffffff8) goto LAB_00c02c58;
      iVar5 = 1;
      goto LAB_00c02d74;
    }
    iVar5 = FUN_00c02790(local_10,puVar9[3]);
    if (iVar5 != 0) {
      lVar11 = *local_8;
      if ((int)local_8[2] == 0) goto LAB_00c02cb8;
      uVar7 = puVar9[3];
      uVar2 = (int)local_8[2] - 1;
      uVar6 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2);
      uVar8 = *(ulong *)(lVar11 + uVar6 * 8);
      if (uVar7 == uVar8) goto LAB_00c02c98;
      if (uVar8 == 0xfffffffffffffff8) goto LAB_00c02cb8;
      iVar5 = 1;
      goto LAB_00c02db0;
    }
    puVar9 = puVar9 + 4;
  }
  lVar11 = (long)puVar1 - (long)puVar9 >> 3;
  if (lVar11 == 2) {
LAB_00c02e98:
    cVar4 = FUN_00c0290c(&local_10,puVar9);
    if (cVar4 != '\0') goto LAB_00c02acc;
    puVar9 = puVar9 + 1;
  }
  else {
    if (lVar11 == 3) {
      cVar4 = FUN_00c0290c(&local_10,puVar9);
      if (cVar4 != '\0') goto LAB_00c02acc;
      puVar9 = puVar9 + 1;
      goto LAB_00c02e98;
    }
    if (lVar11 != 1) {
      puVar9 = puVar1;
      goto LAB_00c02b68;
    }
  }
  cVar4 = FUN_00c0290c(&local_10,puVar9);
  if (cVar4 == '\0') {
    puVar9 = puVar1;
    goto LAB_00c02b68;
  }
  goto LAB_00c02acc;
joined_r0x00c02ce4:
  uVar6 = (ulong)uVar2;
  if (uVar7 == uVar8) goto LAB_00c02aac;
  if (uVar8 == 0xfffffffffffffff8) goto LAB_00c02acc;
  uVar2 = uVar2 + iVar5;
  iVar5 = iVar5 + 1;
  uVar2 = uVar2 & uVar3;
  uVar8 = *(ulong *)(lVar11 + (ulong)uVar2 * 8);
  goto joined_r0x00c02ce4;
LAB_00c02aac:
  *(undefined8 *)(lVar11 + uVar6 * 8) = 0xfffffffffffffff0;
  *(int *)(local_8 + 1) = (int)local_8[1] + -1;
  *(int *)((long)local_8 + 0xc) = *(int *)((long)local_8 + 0xc) + 1;
  goto LAB_00c02acc;
joined_r0x00c02d38:
  uVar6 = (ulong)uVar2;
  if (uVar7 == uVar8) goto LAB_00c02bd8;
  if (uVar8 == 0xfffffffffffffff8) goto LAB_00c02bf8;
  uVar2 = uVar2 + iVar5;
  iVar5 = iVar5 + 1;
  uVar2 = uVar2 & uVar3;
  uVar8 = *(ulong *)(lVar11 + (ulong)uVar2 * 8);
  goto joined_r0x00c02d38;
LAB_00c02bd8:
  *(undefined8 *)(lVar11 + uVar6 * 8) = 0xfffffffffffffff0;
  *(int *)(local_8 + 1) = (int)local_8[1] + -1;
  *(int *)((long)local_8 + 0xc) = *(int *)((long)local_8 + 0xc) + 1;
LAB_00c02bf8:
  puVar9 = puVar9 + 1;
  goto LAB_00c02acc;
  while (uVar8 != 0xfffffffffffffff8) {
LAB_00c02d74:
    uVar3 = (int)uVar6 + iVar5;
    iVar5 = iVar5 + 1;
    uVar6 = (ulong)(uVar3 & uVar2);
    uVar8 = *(ulong *)(lVar11 + uVar6 * 8);
    if (uVar7 == uVar8) goto LAB_00c02c38;
  }
  puVar9 = puVar9 + 2;
  goto LAB_00c02acc;
LAB_00c02c38:
  *(undefined8 *)(lVar11 + uVar6 * 8) = 0xfffffffffffffff0;
  *(int *)(local_8 + 1) = (int)local_8[1] + -1;
  *(int *)((long)local_8 + 0xc) = *(int *)((long)local_8 + 0xc) + 1;
LAB_00c02c58:
  puVar9 = puVar9 + 2;
  goto LAB_00c02acc;
LAB_00c02c98:
  *(undefined8 *)(lVar11 + uVar6 * 8) = 0xfffffffffffffff0;
  *(int *)(local_8 + 1) = (int)local_8[1] + -1;
  *(int *)((long)local_8 + 0xc) = *(int *)((long)local_8 + 0xc) + 1;
LAB_00c02cb8:
  puVar9 = puVar9 + 3;
  goto LAB_00c02acc;
LAB_00c02b40:
  *(undefined8 *)(lVar11 + uVar6 * 8) = 0xfffffffffffffff0;
  *(int *)(param_1 + 1) = (int)param_1[1] + -1;
  *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
  goto joined_r0x00c02adc;
  while (uVar8 != 0xfffffffffffffff8) {
LAB_00c02db0:
    uVar3 = (int)uVar6 + iVar5;
    iVar5 = iVar5 + 1;
    uVar6 = (ulong)(uVar3 & uVar2);
    uVar8 = *(ulong *)(lVar11 + uVar6 * 8);
    if (uVar7 == uVar8) goto LAB_00c02c98;
  }
  puVar9 = puVar9 + 3;
LAB_00c02acc:
  puVar12 = puVar9;
  if (puVar1 != puVar9) {
joined_r0x00c02adc:
    puVar12 = puVar12 + 1;
    if (puVar1 != puVar12) {
      do {
        iVar5 = FUN_00c02790(param_2,*puVar12);
        if (iVar5 == 0) {
          puVar10 = puVar9 + 1;
          *puVar9 = *puVar12;
        }
        else {
          lVar11 = *param_1;
          puVar10 = puVar9;
          if ((int)param_1[2] != 0) {
            uVar7 = *puVar12;
            uVar3 = (int)param_1[2] - 1;
            uVar2 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3;
            uVar6 = (ulong)uVar2;
            uVar8 = *(ulong *)(lVar11 + uVar6 * 8);
            if (uVar7 == uVar8) goto LAB_00c02b40;
            if (uVar8 != 0xfffffffffffffff8) {
              iVar5 = 2;
              uVar2 = uVar2 + 1 & uVar3;
              uVar8 = *(ulong *)(lVar11 + (ulong)uVar2 * 8);
              while( true ) {
                uVar6 = (ulong)uVar2;
                if (uVar7 == uVar8) goto LAB_00c02b40;
                if (uVar8 == 0xfffffffffffffff8) break;
                uVar2 = uVar2 + iVar5;
                iVar5 = iVar5 + 1;
                uVar2 = uVar2 & uVar3;
                uVar8 = *(ulong *)(lVar11 + (ulong)uVar2 * 8);
              }
            }
          }
        }
        puVar12 = puVar12 + 1;
        puVar9 = puVar10;
        if (puVar1 == puVar12) break;
      } while( true );
    }
  }
LAB_00c02b68:
  if (puVar9 == (ulong *)(param_1[3] + (ulong)*(uint *)(param_1 + 4) * 8)) {
    return 0;
  }
  *(int *)(param_1 + 4) = (int)((long)puVar9 - param_1[3] >> 3);
  return 1;
}

