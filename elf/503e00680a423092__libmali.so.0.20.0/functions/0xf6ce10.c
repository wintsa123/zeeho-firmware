// 功能：功能未能确认；通过 *local_10 + 0x430 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f6ce10
// address: 0xf6ce10
// body: available
// range: 0xf6ce10-0xf6d34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f6ce10(long param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  long *local_10;
  long *local_8;
  
  local_8 = (long *)(param_1 + 0x458);
  puVar9 = *(ulong **)(param_1 + 0x470);
  puVar12 = *(ulong **)(param_1 + 0x478);
  lVar5 = (long)puVar12 - (long)puVar9;
  local_10 = param_2;
  if (0 < lVar5 >> 5) {
    puVar11 = puVar9 + (lVar5 >> 5) * 4;
    do {
      cVar4 = (**(code **)(*local_10 + 0x430))(local_10,*puVar9);
      if (cVar4 == '\0') {
        lVar5 = *local_8;
        if ((int)local_8[2] == 0) goto LAB_00f6cf3c;
        uVar7 = *puVar9;
        uVar3 = (int)local_8[2] - 1;
        uVar2 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3;
        uVar6 = (ulong)uVar2;
        uVar8 = *(ulong *)(lVar5 + uVar6 * 8);
        if (uVar7 == uVar8) goto LAB_00f6cf1c;
        if (uVar8 == 0xfffffffffffffff8) goto LAB_00f6cf3c;
        iVar1 = 2;
        uVar2 = uVar2 + 1 & uVar3;
        uVar8 = *(ulong *)(lVar5 + (ulong)uVar2 * 8);
        goto joined_r0x00f6d14c;
      }
      cVar4 = (**(code **)(*local_10 + 0x430))(local_10,puVar9[1]);
      if (cVar4 == '\0') {
        lVar5 = *local_8;
        if ((int)local_8[2] == 0) goto LAB_00f6d060;
        uVar7 = puVar9[1];
        uVar3 = (int)local_8[2] - 1;
        uVar2 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3;
        uVar6 = (ulong)uVar2;
        uVar8 = *(ulong *)(lVar5 + uVar6 * 8);
        if (uVar7 == uVar8) goto LAB_00f6d040;
        if (uVar8 == 0xfffffffffffffff8) goto LAB_00f6d060;
        iVar1 = 2;
        uVar2 = uVar2 + 1 & uVar3;
        uVar8 = *(ulong *)(lVar5 + (ulong)uVar2 * 8);
        goto joined_r0x00f6d1a0;
      }
      cVar4 = (**(code **)(*local_10 + 0x430))(local_10,puVar9[2]);
      if (cVar4 == '\0') {
        lVar5 = *local_8;
        if ((int)local_8[2] == 0) goto LAB_00f6d0c0;
        uVar7 = puVar9[2];
        uVar3 = (int)local_8[2] - 1;
        uVar2 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3;
        uVar6 = (ulong)uVar2;
        uVar8 = *(ulong *)(lVar5 + uVar6 * 8);
        if (uVar7 == uVar8) goto LAB_00f6d0a0;
        if (uVar8 == 0xfffffffffffffff8) goto LAB_00f6d0c0;
        iVar1 = 2;
        uVar2 = uVar2 + 1 & uVar3;
        uVar8 = *(ulong *)(lVar5 + (ulong)uVar2 * 8);
        goto joined_r0x00f6d1f4;
      }
      cVar4 = (**(code **)(*local_10 + 0x430))(local_10,puVar9[3]);
      if (cVar4 == '\0') {
        lVar5 = *local_8;
        if ((int)local_8[2] == 0) goto LAB_00f6d120;
        uVar7 = puVar9[3];
        uVar3 = (int)local_8[2] - 1;
        uVar2 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3;
        uVar6 = (ulong)uVar2;
        uVar8 = *(ulong *)(lVar5 + uVar6 * 8);
        if (uVar7 == uVar8) goto LAB_00f6d100;
        if (uVar8 == 0xfffffffffffffff8) goto LAB_00f6d120;
        iVar1 = 2;
        uVar2 = uVar2 + 1 & uVar3;
        uVar8 = *(ulong *)(lVar5 + (ulong)uVar2 * 8);
        goto joined_r0x00f6d248;
      }
      puVar9 = puVar9 + 4;
    } while (puVar9 != puVar11);
    lVar5 = (long)puVar12 - (long)puVar9;
  }
  lVar5 = lVar5 >> 3;
  if (lVar5 == 2) {
LAB_00f6d318:
    cVar4 = FUN_00f6b798(&local_10,puVar9);
    if (cVar4 != '\0') goto LAB_00f6cf3c;
    puVar9 = puVar9 + 1;
  }
  else {
    if (lVar5 == 3) {
      cVar4 = FUN_00f6b798(&local_10,puVar9);
      if (cVar4 != '\0') goto LAB_00f6cf3c;
      puVar9 = puVar9 + 1;
      goto LAB_00f6d318;
    }
    if (lVar5 != 1) {
      puVar9 = puVar12;
      goto LAB_00f6cfe4;
    }
  }
  cVar4 = FUN_00f6b798(&local_10,puVar9);
  if (cVar4 == '\0') {
    puVar9 = puVar12;
    goto LAB_00f6cfe4;
  }
  goto LAB_00f6cf3c;
joined_r0x00f6d14c:
  uVar6 = (ulong)uVar2;
  if (uVar7 == uVar8) goto LAB_00f6cf1c;
  if (uVar8 == 0xfffffffffffffff8) goto LAB_00f6cf3c;
  uVar2 = uVar2 + iVar1;
  iVar1 = iVar1 + 1;
  uVar2 = uVar2 & uVar3;
  uVar8 = *(ulong *)(lVar5 + (ulong)uVar2 * 8);
  goto joined_r0x00f6d14c;
LAB_00f6cf1c:
  *(undefined8 *)(lVar5 + uVar6 * 8) = 0xfffffffffffffff0;
  *(int *)(local_8 + 1) = (int)local_8[1] + -1;
  *(int *)((long)local_8 + 0xc) = *(int *)((long)local_8 + 0xc) + 1;
  goto LAB_00f6cf3c;
joined_r0x00f6d1a0:
  uVar6 = (ulong)uVar2;
  if (uVar7 == uVar8) goto LAB_00f6d040;
  if (uVar8 == 0xfffffffffffffff8) goto LAB_00f6d060;
  uVar2 = uVar2 + iVar1;
  iVar1 = iVar1 + 1;
  uVar2 = uVar2 & uVar3;
  uVar8 = *(ulong *)(lVar5 + (ulong)uVar2 * 8);
  goto joined_r0x00f6d1a0;
LAB_00f6d040:
  *(undefined8 *)(lVar5 + uVar6 * 8) = 0xfffffffffffffff0;
  *(int *)(local_8 + 1) = (int)local_8[1] + -1;
  *(int *)((long)local_8 + 0xc) = *(int *)((long)local_8 + 0xc) + 1;
LAB_00f6d060:
  puVar9 = puVar9 + 1;
  goto LAB_00f6cf3c;
joined_r0x00f6d1f4:
  uVar6 = (ulong)uVar2;
  if (uVar7 == uVar8) goto LAB_00f6d0a0;
  if (uVar8 == 0xfffffffffffffff8) goto LAB_00f6d0c0;
  uVar2 = uVar2 + iVar1;
  iVar1 = iVar1 + 1;
  uVar2 = uVar2 & uVar3;
  uVar8 = *(ulong *)(lVar5 + (ulong)uVar2 * 8);
  goto joined_r0x00f6d1f4;
LAB_00f6d0a0:
  *(undefined8 *)(lVar5 + uVar6 * 8) = 0xfffffffffffffff0;
  *(int *)(local_8 + 1) = (int)local_8[1] + -1;
  *(int *)((long)local_8 + 0xc) = *(int *)((long)local_8 + 0xc) + 1;
LAB_00f6d0c0:
  puVar9 = puVar9 + 2;
  goto LAB_00f6cf3c;
joined_r0x00f6d248:
  uVar6 = (ulong)uVar2;
  if (uVar7 == uVar8) goto LAB_00f6d100;
  if (uVar8 == 0xfffffffffffffff8) goto LAB_00f6d120;
  uVar2 = uVar2 + iVar1;
  iVar1 = iVar1 + 1;
  uVar2 = uVar2 & uVar3;
  uVar8 = *(ulong *)(lVar5 + (ulong)uVar2 * 8);
  goto joined_r0x00f6d248;
LAB_00f6cfbc:
  *(undefined8 *)(lVar5 + uVar6 * 8) = 0xfffffffffffffff0;
  *(int *)(param_1 + 0x460) = *(int *)(param_1 + 0x460) + -1;
  *(int *)(param_1 + 0x464) = *(int *)(param_1 + 0x464) + 1;
  goto joined_r0x00f6cf4c;
LAB_00f6d100:
  *(undefined8 *)(lVar5 + uVar6 * 8) = 0xfffffffffffffff0;
  *(int *)(local_8 + 1) = (int)local_8[1] + -1;
  *(int *)((long)local_8 + 0xc) = *(int *)((long)local_8 + 0xc) + 1;
LAB_00f6d120:
  puVar9 = puVar9 + 3;
LAB_00f6cf3c:
  puVar11 = puVar9;
  if (puVar12 != puVar9) {
joined_r0x00f6cf4c:
    puVar11 = puVar11 + 1;
    if (puVar12 != puVar11) {
      do {
        cVar4 = (**(code **)(*param_2 + 0x430))(param_2,*puVar11);
        if (cVar4 == '\0') {
          lVar5 = *(long *)(param_1 + 0x458);
          puVar10 = puVar9;
          if (*(int *)(param_1 + 0x468) != 0) {
            uVar7 = *puVar11;
            uVar3 = *(int *)(param_1 + 0x468) - 1;
            uVar2 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3;
            uVar6 = (ulong)uVar2;
            uVar8 = *(ulong *)(lVar5 + uVar6 * 8);
            if (uVar7 == uVar8) goto LAB_00f6cfbc;
            if (uVar8 != 0xfffffffffffffff8) {
              iVar1 = 2;
              uVar2 = uVar2 + 1 & uVar3;
              uVar8 = *(ulong *)(lVar5 + (ulong)uVar2 * 8);
              while( true ) {
                uVar6 = (ulong)uVar2;
                if (uVar7 == uVar8) goto LAB_00f6cfbc;
                if (uVar8 == 0xfffffffffffffff8) break;
                uVar2 = uVar2 + iVar1;
                iVar1 = iVar1 + 1;
                uVar2 = uVar2 & uVar3;
                uVar8 = *(ulong *)(lVar5 + (ulong)uVar2 * 8);
              }
            }
          }
        }
        else {
          puVar10 = puVar9 + 1;
          *puVar9 = *puVar11;
        }
        puVar11 = puVar11 + 1;
        puVar9 = puVar10;
        if (puVar12 == puVar11) break;
      } while( true );
    }
  }
LAB_00f6cfe4:
  if (*(ulong **)(param_1 + 0x478) != puVar9) {
    *(ulong **)(param_1 + 0x478) = puVar9;
  }
  return;
}

