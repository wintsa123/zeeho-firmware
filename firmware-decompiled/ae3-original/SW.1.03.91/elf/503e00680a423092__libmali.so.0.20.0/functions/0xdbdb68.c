// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00dbdb68
// address: 0xdbdb68
// body: available
// range: 0xdbdb68-0xdbdd5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dbdb68(long *param_1,ulong param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  uVar1 = *(uint *)(param_1 + 2);
  lVar5 = *param_1;
  if (uVar1 == 0) {
LAB_00dbdc64:
    puVar8 = (undefined8 *)(lVar5 + (ulong)uVar1 * 0x48);
    puVar9 = puVar8 + 1;
    plVar3 = (long *)puVar8[1];
    if (plVar3 != (long *)puVar8[2]) goto LAB_00dbdbc4;
LAB_00dbdc84:
    plVar4 = plVar3 + *(uint *)((long)puVar9 + 0x14);
    if (plVar3 == plVar4) {
      plVar4 = plVar3;
    }
    else {
      lVar5 = *plVar3;
      while (param_3 != lVar5) {
        plVar3 = plVar3 + 1;
        if (plVar4 == plVar3) goto LAB_00dbdcc8;
        lVar5 = *plVar3;
      }
    }
LAB_00dbdbf8:
    if (plVar4 != plVar3) {
      *plVar3 = -2;
      iVar6 = *(int *)(puVar9 + 3);
      *(int *)(puVar9 + 3) = iVar6 + 1;
      if (*(int *)((long)puVar8 + 0x1c) != iVar6 + 1) {
        return;
      }
      goto LAB_00dbdcd8;
    }
  }
  else {
    uVar2 = ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar1 - 1;
    lVar7 = (ulong)uVar2 * 0x48;
    if (param_2 != *(ulong *)(lVar5 + lVar7)) {
      if (*(ulong *)(lVar5 + lVar7) != 0xfffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar2 = uVar2 + iVar6;
          iVar6 = iVar6 + 1;
          uVar2 = uVar2 & uVar1 - 1;
          lVar7 = (ulong)uVar2 * 0x48;
          if (param_2 == *(ulong *)(lVar5 + lVar7)) goto LAB_00dbdbb0;
        } while (*(ulong *)(lVar5 + lVar7) != 0xfffffffffffffff8);
      }
      goto LAB_00dbdc64;
    }
LAB_00dbdbb0:
    puVar8 = (undefined8 *)(lVar5 + lVar7);
    plVar3 = (long *)puVar8[1];
    puVar9 = puVar8 + 1;
    if (plVar3 == (long *)puVar8[2]) goto LAB_00dbdc84;
LAB_00dbdbc4:
    plVar3 = (long *)FUN_00ffdd34(puVar9,param_3);
    if (param_3 == *plVar3) {
      if (puVar8[1] == puVar8[2]) {
        plVar4 = (long *)(puVar8[1] + (ulong)*(uint *)((long)puVar9 + 0x14) * 8);
      }
      else {
        plVar4 = (long *)(puVar8[2] + (ulong)*(uint *)(puVar9 + 2) * 8);
      }
      goto LAB_00dbdbf8;
    }
    if (puVar8[1] != puVar8[2]) {
      plVar3 = (long *)(puVar8[2] + (ulong)*(uint *)(puVar9 + 2) * 8);
      plVar4 = plVar3;
      goto LAB_00dbdbf8;
    }
  }
LAB_00dbdcc8:
  if (*(int *)((long)puVar8 + 0x1c) != *(int *)(puVar8 + 4)) {
    return;
  }
LAB_00dbdcd8:
  if ((void *)puVar8[1] != (void *)puVar8[2]) {
    free((void *)puVar8[2]);
  }
  *puVar8 = 0xfffffffffffffff0;
  *(int *)(param_1 + 1) = (int)param_1[1] + -1;
  *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
  return;
}

