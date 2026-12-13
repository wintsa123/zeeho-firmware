// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00e10d10
// address: 0xe10d10
// body: available
// range: 0xe10d10-0xe110bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e10d10(long param_1,ulong param_2,ulong param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  int iVar6;
  long lVar7;
  ulong *puVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong local_18 [2];
  ulong *local_8;
  
  lVar4 = param_1 + 0x208;
  uVar9 = *(uint *)(param_1 + 0x218);
  lVar7 = *(long *)(param_1 + 0x208);
  local_18[0] = param_2;
  if (uVar9 == 0) {
LAB_00e10fb8:
    uVar9 = uVar9 * 2;
LAB_00e10fbc:
    FUN_00df251c(lVar4,uVar9);
    FUN_00de9120(lVar4,local_18,&local_8);
    iVar6 = *(int *)(param_1 + 0x210) + 1;
    puVar5 = local_8;
LAB_00e10f08:
    *(int *)(param_1 + 0x210) = iVar6;
    if (*puVar5 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + -1;
    }
    *puVar5 = local_18[0];
    puVar8 = puVar5 + 3;
    puVar5[1] = (ulong)puVar8;
    *(undefined4 *)(puVar5 + 2) = 0;
    *(undefined4 *)((long)puVar5 + 0x14) = 2;
    lVar7 = 0;
    uVar9 = 0;
  }
  else {
    uVar3 = uVar9 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    puVar5 = (ulong *)(lVar7 + (ulong)uVar3 * 0x38);
    uVar10 = *(ulong *)(lVar7 + (ulong)uVar3 * 0x38);
    if (param_2 != uVar10) {
      if (uVar10 != 0xfffffffffffffff8) {
        iVar6 = 1;
        puVar8 = (ulong *)0x0;
        do {
          uVar3 = uVar3 + iVar6 & uVar9 - 1;
          if ((puVar8 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
            puVar8 = puVar5;
          }
          iVar6 = iVar6 + 1;
          puVar5 = (ulong *)(lVar7 + (ulong)uVar3 * 0x38);
          uVar10 = *(ulong *)(lVar7 + (ulong)uVar3 * 0x38);
          if (param_2 == uVar10) goto LAB_00e10d60;
        } while (uVar10 != 0xfffffffffffffff8);
        if (puVar8 != (ulong *)0x0) {
          puVar5 = puVar8;
        }
      }
      iVar6 = *(int *)(param_1 + 0x210) + 1;
      if (uVar9 * 3 <= (uint)(iVar6 * 4)) goto LAB_00e10fb8;
      if ((uVar9 - *(int *)(param_1 + 0x214)) - iVar6 <= uVar9 >> 3) goto LAB_00e10fbc;
      goto LAB_00e10f08;
    }
LAB_00e10d60:
    uVar9 = (uint)puVar5[2];
    puVar8 = (ulong *)puVar5[1];
    lVar7 = (ulong)uVar9 << 4;
  }
  puVar2 = (ulong *)((long)puVar8 + lVar7);
  if (puVar2 != puVar8) {
    uVar10 = *puVar8;
    while( true ) {
      if (uVar10 == param_3) {
        if (puVar8[1] != 0) {
          local_18[0] = puVar8[1];
        }
        return local_18[0];
      }
      puVar8 = puVar8 + 2;
      if (puVar8 == puVar2) break;
      uVar10 = *puVar8;
    }
  }
  if (*(uint *)((long)puVar5 + 0x14) <= uVar9) {
    FUN_00de6dec(puVar5 + 1,0);
    uVar9 = (uint)puVar5[2];
    puVar2 = (ulong *)(puVar5[1] + (ulong)uVar9 * 0x10);
  }
  if (puVar2 != (ulong *)0x0) {
    *puVar2 = param_3;
    puVar2[1] = 0;
    uVar9 = (uint)puVar5[2];
  }
  *(uint *)(puVar5 + 2) = uVar9 + 1;
  uVar10 = FUN_00e104e8(param_1,local_18[0],param_3);
  uVar9 = *(uint *)(param_1 + 0x218);
  lVar7 = *(long *)(param_1 + 0x208);
  if (uVar9 == 0) {
LAB_00e10f4c:
    uVar9 = uVar9 * 2;
LAB_00e10f50:
    FUN_00df251c(lVar4,uVar9);
    FUN_00de9120(lVar4,local_18,&local_8);
    iVar6 = *(int *)(param_1 + 0x210) + 1;
    puVar5 = local_8;
  }
  else {
    uVar3 = uVar9 - 1 & ((uint)(local_18[0] >> 4) & 0xfffffff ^ (uint)local_18[0] >> 9);
    puVar5 = (ulong *)(lVar7 + (ulong)uVar3 * 0x38);
    uVar11 = *(ulong *)(lVar7 + (ulong)uVar3 * 0x38);
    if (local_18[0] == uVar11) {
LAB_00e10e18:
      puVar8 = (ulong *)puVar5[1];
      lVar4 = (ulong)(uint)puVar5[2] << 4;
      goto LAB_00e10e24;
    }
    if (uVar11 != 0xfffffffffffffff8) {
      iVar6 = 1;
      puVar8 = (ulong *)0x0;
      do {
        uVar3 = uVar3 + iVar6 & uVar9 - 1;
        if ((puVar8 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar8 = puVar5;
        }
        iVar6 = iVar6 + 1;
        puVar5 = (ulong *)(lVar7 + (ulong)uVar3 * 0x38);
        uVar11 = *(ulong *)(lVar7 + (ulong)uVar3 * 0x38);
        if (local_18[0] == uVar11) goto LAB_00e10e18;
      } while (uVar11 != 0xfffffffffffffff8);
      if (puVar8 != (ulong *)0x0) {
        puVar5 = puVar8;
      }
    }
    iVar6 = *(int *)(param_1 + 0x210) + 1;
    if (uVar9 * 3 <= (uint)(iVar6 * 4)) goto LAB_00e10f4c;
    if ((uVar9 - *(int *)(param_1 + 0x214)) - iVar6 <= uVar9 >> 3) goto LAB_00e10f50;
  }
  *(int *)(param_1 + 0x210) = iVar6;
  if (*puVar5 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + -1;
  }
  *puVar5 = local_18[0];
  puVar8 = puVar5 + 3;
  puVar5[1] = (ulong)puVar8;
  lVar4 = 0;
  *(undefined4 *)(puVar5 + 2) = 0;
  *(undefined4 *)((long)puVar5 + 0x14) = 2;
LAB_00e10e24:
  puVar5 = (ulong *)((long)puVar8 + lVar4);
  if (puVar5 == puVar8) {
    return uVar10;
  }
  puVar2 = puVar5;
  if (param_3 != puVar5[-2]) {
    do {
      puVar5 = puVar2 + -2;
      if (puVar5 == puVar8) {
        return uVar10;
      }
      puVar1 = puVar2 + -4;
      puVar2 = puVar5;
    } while (param_3 != *puVar1);
  }
  puVar5[-1] = uVar10;
  return uVar10;
}

