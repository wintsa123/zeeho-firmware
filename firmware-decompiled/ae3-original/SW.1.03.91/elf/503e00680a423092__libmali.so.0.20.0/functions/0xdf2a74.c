// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00df2a74
// address: 0xdf2a74
// body: available
// range: 0xdf2a74-0xdf2e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00df2a74(long param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  ulong *puVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  ulong *puVar6;
  uint uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong local_18 [2];
  ulong *local_8;
  
  lVar3 = param_1 + 0x220;
  uVar7 = *(uint *)(param_1 + 0x230);
  lVar5 = *(long *)(param_1 + 0x220);
  local_18[0] = param_2;
  if (uVar7 == 0) {
LAB_00df2d30:
    uVar7 = uVar7 * 2;
LAB_00df2d34:
    FUN_00df27d0(lVar3,uVar7);
    FUN_00de91d0(lVar3,local_18,&local_8);
    iVar4 = *(int *)(param_1 + 0x228) + 1;
    puVar6 = local_8;
LAB_00df2c84:
    *(int *)(param_1 + 0x228) = iVar4;
    if (*puVar6 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x22c) = *(int *)(param_1 + 0x22c) + -1;
    }
    *puVar6 = local_18[0];
    puVar2 = puVar6 + 3;
    puVar6[1] = (ulong)puVar2;
    lVar5 = 0;
    *(undefined4 *)(puVar6 + 2) = 0;
    uVar7 = 0;
    *(undefined4 *)((long)puVar6 + 0x14) = 2;
  }
  else {
    uVar1 = uVar7 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    puVar2 = (ulong *)(lVar5 + (ulong)uVar1 * 0x28);
    uVar8 = *(ulong *)(lVar5 + (ulong)uVar1 * 0x28);
    puVar6 = puVar2;
    if (param_2 != uVar8) {
      if (uVar8 != 0xfffffffffffffff8) {
        iVar4 = 1;
        puVar2 = (ulong *)0x0;
        do {
          uVar1 = uVar1 + iVar4 & uVar7 - 1;
          if ((puVar2 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
            puVar2 = puVar6;
          }
          iVar4 = iVar4 + 1;
          puVar6 = (ulong *)(lVar5 + (ulong)uVar1 * 0x28);
          uVar8 = *(ulong *)(lVar5 + (ulong)uVar1 * 0x28);
          if (param_2 == uVar8) goto LAB_00df2ac4;
        } while (uVar8 != 0xfffffffffffffff8);
        if (puVar2 == (ulong *)0x0) {
          puVar2 = puVar6;
        }
      }
      iVar4 = *(int *)(param_1 + 0x228) + 1;
      if (uVar7 * 3 <= (uint)(iVar4 * 4)) goto LAB_00df2d30;
      puVar6 = puVar2;
      if ((uVar7 - *(int *)(param_1 + 0x22c)) - iVar4 <= uVar7 >> 3) goto LAB_00df2d34;
      goto LAB_00df2c84;
    }
LAB_00df2ac4:
    uVar7 = (uint)puVar6[2];
    puVar2 = (ulong *)puVar6[1];
    lVar5 = (ulong)uVar7 << 3;
  }
  puVar9 = (ulong *)((long)puVar2 + lVar5);
  if (puVar9 != puVar2) {
    uVar8 = *puVar2;
    while( true ) {
      if (param_3 == (uVar8 & 0xfffffffffffffff8)) {
        return uVar8 >> 1 & 3;
      }
      puVar2 = puVar2 + 1;
      if (puVar2 == puVar9) break;
      uVar8 = *puVar2;
    }
  }
  if (*(uint *)((long)puVar6 + 0x14) <= uVar7) {
    FUN_00ffe354(puVar6 + 1,puVar6 + 3,0);
    uVar7 = (uint)puVar6[2];
    puVar9 = (ulong *)(puVar6[1] + (ulong)uVar7 * 8);
  }
  if (puVar9 != (ulong *)0x0) {
    *puVar9 = param_3 & 0xfffffffffffffff9;
    uVar7 = (uint)puVar6[2];
  }
  *(uint *)(puVar6 + 2) = uVar7 + 1;
  uVar8 = FUN_00df2e4c(param_1,local_18[0],param_3);
  uVar8 = uVar8 & 0xffffffff;
  uVar7 = *(uint *)(param_1 + 0x230);
  lVar5 = *(long *)(param_1 + 0x220);
  if (uVar7 == 0) {
LAB_00df2cc8:
    uVar7 = uVar7 * 2;
LAB_00df2ccc:
    FUN_00df27d0(lVar3,uVar7);
    FUN_00de91d0(lVar3,local_18,&local_8);
    iVar4 = *(int *)(param_1 + 0x228) + 1;
    puVar2 = local_8;
  }
  else {
    uVar1 = uVar7 - 1 & ((uint)(local_18[0] >> 4) & 0xfffffff ^ (uint)local_18[0] >> 9);
    puVar2 = (ulong *)(lVar5 + (ulong)uVar1 * 0x28);
    uVar10 = *(ulong *)(lVar5 + (ulong)uVar1 * 0x28);
    puVar6 = puVar2;
    if (local_18[0] == uVar10) {
LAB_00df2b80:
      puVar9 = (ulong *)puVar6[1];
      lVar3 = (ulong)(uint)puVar6[2] << 3;
      goto LAB_00df2b8c;
    }
    if (uVar10 != 0xfffffffffffffff8) {
      iVar4 = 1;
      puVar2 = (ulong *)0x0;
      do {
        uVar1 = uVar1 + iVar4 & uVar7 - 1;
        if ((puVar2 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar2 = puVar6;
        }
        iVar4 = iVar4 + 1;
        puVar6 = (ulong *)(lVar5 + (ulong)uVar1 * 0x28);
        uVar10 = *(ulong *)(lVar5 + (ulong)uVar1 * 0x28);
        if (local_18[0] == uVar10) goto LAB_00df2b80;
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar2 == (ulong *)0x0) {
        puVar2 = puVar6;
      }
    }
    iVar4 = *(int *)(param_1 + 0x228) + 1;
    if (uVar7 * 3 <= (uint)(iVar4 * 4)) goto LAB_00df2cc8;
    if ((uVar7 - *(int *)(param_1 + 0x22c)) - iVar4 <= uVar7 >> 3) goto LAB_00df2ccc;
  }
  *(int *)(param_1 + 0x228) = iVar4;
  if (*puVar2 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x22c) = *(int *)(param_1 + 0x22c) + -1;
  }
  *puVar2 = local_18[0];
  puVar9 = puVar2 + 3;
  puVar2[1] = (ulong)puVar9;
  lVar3 = 0;
  *(undefined4 *)(puVar2 + 2) = 0;
  *(undefined4 *)((long)puVar2 + 0x14) = 2;
LAB_00df2b8c:
  puVar2 = (ulong *)((long)puVar9 + lVar3);
  if (puVar2 == puVar9) {
    return uVar8;
  }
  uVar10 = puVar2[-1];
  puVar6 = puVar2;
  if (param_3 != (uVar10 & 0xfffffffffffffff8)) {
    do {
      puVar2 = puVar6 + -1;
      if (puVar2 == puVar9) {
        return uVar8;
      }
      uVar10 = puVar6[-2];
      puVar6 = puVar2;
    } while (param_3 != (uVar10 & 0xfffffffffffffff8));
  }
  puVar2[-1] = uVar10 & 0xfffffffffffffff9 | uVar8 * 2;
  return uVar8;
}

