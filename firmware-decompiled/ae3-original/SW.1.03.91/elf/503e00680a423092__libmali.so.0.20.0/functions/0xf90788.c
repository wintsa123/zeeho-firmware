// 功能：功能未能确认；可见将 0 写入 plVar3 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00f90788
// address: 0xf90788
// body: available
// range: 0xf90788-0xf909eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f90788(long param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  long *plVar3;
  uint *puVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  ulong uVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  long *plVar11;
  uint in_stack_00000000;
  long *in_stack_00000008;
  uint local_10;
  undefined4 uStack_c;
  long *local_8;
  
  uVar1 = *(uint *)(param_1 + 0x78);
  if ((param_2 == 0) && (uVar1 == 0)) {
    return (long *)(param_1 + 0x60);
  }
  puVar10 = *(uint **)(param_1 + 0x70);
  for (lVar9 = (long)((ulong)uVar1 * 0x10) >> 4; 0 < lVar9; lVar9 = (lVar9 - lVar8) + -1) {
    while (lVar8 = lVar9 >> 1, param_2 <= puVar10[lVar8 * 4]) {
      lVar9 = lVar8;
      if (lVar8 == 0) goto LAB_00f907f8;
    }
    puVar10 = puVar10 + lVar8 * 4 + 4;
  }
LAB_00f907f8:
  puVar4 = *(uint **)(param_1 + 0x70) + (ulong)uVar1 * 4;
  if (puVar4 == puVar10) {
    bVar2 = false;
  }
  else {
    bVar2 = *puVar10 == param_2;
    if (bVar2) {
      puVar10 = puVar10 + 4;
    }
    if (puVar10 != puVar4) {
      plVar11 = *(long **)(puVar10 + 2);
      goto LAB_00f9082c;
    }
  }
  plVar11 = (long *)(param_1 + 0x60);
LAB_00f9082c:
  if (bVar2 < (param_2 != 0)) {
    plVar3 = operator_new(0xe0);
    FUN_00f83f88(plVar3,1,0,0);
    *(undefined1 *)(plVar3 + 6) = 0;
    plVar3[8] = (long)(plVar3 + 10);
    *(undefined4 *)((long)plVar3 + 0x4c) = 0x20;
    *(undefined1 *)((long)plVar3 + 0x31) = 0;
    *(undefined4 *)((long)plVar3 + 0x7c) = 4;
    plVar3[7] = 0;
    *(undefined4 *)(plVar3 + 9) = 0;
    *(undefined4 *)(plVar3 + 0xf) = 0;
    plVar3[0xe] = (long)(plVar3 + 0x10);
    uVar1 = *(uint *)(param_1 + 0x78);
    lVar9 = *(long *)(param_1 + 0x70);
    uVar7 = (ulong)uVar1;
    puVar4 = (uint *)(lVar9 + uVar7 * 0x10);
    local_10 = param_2;
    local_8 = plVar3;
    if (puVar10 == puVar4) {
      if (*(uint *)(param_1 + 0x7c) <= uVar1) {
        FUN_00f90678(param_1 + 0x70,0);
        puVar10 = (uint *)(*(long *)(param_1 + 0x70) + (ulong)*(uint *)(param_1 + 0x78) * 0x10);
      }
      if (puVar10 != (uint *)0x0) {
        *(ulong *)puVar10 = CONCAT44(uStack_c,local_10);
        *(long **)(puVar10 + 2) = local_8;
      }
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
    }
    else {
      if (*(uint *)(param_1 + 0x7c) <= uVar1) {
        FUN_00f90678(param_1 + 0x70,0);
        uVar7 = (ulong)*(uint *)(param_1 + 0x78);
        puVar10 = (uint *)((long)puVar10 + (*(long *)(param_1 + 0x70) - lVar9));
        puVar4 = (uint *)(*(long *)(param_1 + 0x70) + uVar7 * 0x10);
      }
      lVar9 = 0;
      if (puVar4 != (uint *)0x0) {
        *(undefined8 *)puVar4 = *(undefined8 *)(puVar4 + -4);
        *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar4 + -2);
        uVar7 = (ulong)*(uint *)(param_1 + 0x78);
        lVar9 = *(long *)(param_1 + 0x70) + uVar7 * 0x10;
      }
      lVar8 = (lVar9 + -0x10) - (long)puVar10;
      if (0xf < lVar8) {
        puVar5 = (undefined4 *)(lVar9 + -0x10);
        do {
          puVar6 = puVar5 + -4;
          *puVar5 = *puVar6;
          *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + -2);
          puVar5 = puVar6;
        } while (puVar6 != (undefined4 *)((lVar9 - lVar8) + -0x10));
        uVar7 = (ulong)*(uint *)(param_1 + 0x78);
      }
      *(int *)(param_1 + 0x78) = (int)(uVar7 + 1);
      if ((&local_10 < puVar10) ||
         ((uint *)(*(long *)(param_1 + 0x70) + ((uVar7 + 1) * 0x10 & 0xffffffff0)) <= &local_10)) {
        in_stack_00000008 = plVar3;
      }
      else {
        param_2 = in_stack_00000000;
      }
      *puVar10 = param_2;
      *(long **)(puVar10 + 2) = in_stack_00000008;
    }
    lVar9 = *plVar11;
    *plVar3 = lVar9;
    plVar3[1] = (long)plVar11;
    *(long **)(lVar9 + 8) = plVar3;
    *plVar11 = (long)plVar3;
    plVar3[3] = param_1;
  }
  return plVar11;
}

