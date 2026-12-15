// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00f4cce8
// address: 0xf4cce8
// body: available
// range: 0xf4cce8-0xf4d173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f4cce8(long param_1)

{
  char *pcVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  ulong uVar13;
  size_t __size;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int iVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 local_3c;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar7 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar7 + 8) != 3) {
    local_18[0] = "unexpected token in \'.version\' directive";
    local_7 = 1;
    local_8 = 3;
    uVar5 = FUN_00f50948(*(undefined8 *)(param_1 + 8),local_18,0,0);
    return uVar5;
  }
  piVar8 = (int *)FUN_00f50040(*(undefined8 *)(param_1 + 8));
  if (*piVar8 == 2) {
    lVar7 = *(long *)(piVar8 + 2);
    lVar19 = *(long *)(piVar8 + 4);
    goto LAB_00f4cdb8;
  }
  uVar14 = *(ulong *)(piVar8 + 4);
  if (uVar14 == 0) {
    lVar19 = 0;
LAB_00f4d044:
    uVar15 = uVar14 - 1;
  }
  else {
    lVar19 = 1;
    uVar15 = 1;
    if (1 < uVar14 - 1) goto LAB_00f4d044;
  }
  if (uVar14 < uVar15) {
    uVar15 = uVar14;
  }
  lVar7 = *(long *)(piVar8 + 2) + lVar19;
  lVar19 = uVar15 - lVar19;
LAB_00f4cdb8:
  (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  uVar9 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
  local_30[0] = ".note";
  local_1f = 1;
  local_8 = 1;
  local_20 = 3;
  local_7 = 1;
  uVar9 = FUN_00f73be4(uVar9,local_30,7,0,0,local_18,0xffffffff,0);
  lVar10 = (**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
  uVar6 = *(uint *)(lVar10 + 0x70);
  uVar14 = (ulong)uVar6;
  if (uVar6 == 0) {
    uVar22 = 0;
    uVar23 = 0;
    uVar20 = 0;
    uVar21 = 0;
  }
  else {
    lVar2 = *(long *)(lVar10 + 0x68) + uVar14 * 0x20;
    uVar22 = *(undefined8 *)(lVar2 + -0x20);
    uVar23 = *(undefined8 *)(lVar2 + -0x18);
    uVar21 = *(undefined8 *)(lVar2 + -0x10);
    uVar20 = *(undefined8 *)(lVar2 + -8);
  }
  if (uVar6 < *(uint *)(lVar10 + 0x74)) {
    puVar11 = *(undefined8 **)(lVar10 + 0x68);
  }
  else {
    local_18[0] = (char *)0xffffffff;
    uVar15 = (ulong)*(uint *)(lVar10 + 0x74) + 2;
    uVar13 = uVar15 | uVar15 >> 1;
    uVar13 = uVar13 | uVar13 >> 2;
    uVar13 = uVar13 | uVar13 >> 4;
    uVar13 = uVar13 | uVar13 >> 8;
    pcVar1 = (char *)((uVar13 | uVar13 >> 0x10 | uVar15 >> 0x20) + 1);
    if (pcVar1 < (char *)0x100000000) {
      __size = (long)pcVar1 * 0x20;
      local_3c = SUB84(pcVar1,0);
      local_18[0] = pcVar1;
    }
    else {
      local_3c = 0xffffffff;
      __size = 0x1fffffffe0;
    }
    puVar11 = malloc(__size);
    if (puVar11 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar14 = (ulong)*(uint *)(lVar10 + 0x70);
    }
    puVar16 = *(undefined8 **)(lVar10 + 0x68);
    puVar3 = puVar16 + uVar14 * 4;
    if (puVar16 != puVar3) {
      puVar17 = puVar11;
      do {
        if (puVar17 != (undefined8 *)0x0) {
          uVar4 = puVar16[1];
          *puVar17 = *puVar16;
          puVar17[1] = uVar4;
          uVar4 = puVar16[3];
          puVar17[2] = puVar16[2];
          puVar17[3] = uVar4;
        }
        puVar16 = puVar16 + 4;
        puVar17 = puVar17 + 4;
      } while (puVar3 != puVar16);
      puVar16 = *(undefined8 **)(lVar10 + 0x68);
    }
    if (puVar16 != (undefined8 *)(lVar10 + 0x78)) {
      free(puVar16);
    }
    *(undefined4 *)(lVar10 + 0x74) = local_3c;
    uVar14 = (ulong)*(uint *)(lVar10 + 0x70);
    *(undefined8 **)(lVar10 + 0x68) = puVar11;
  }
  iVar18 = (int)uVar14;
  puVar16 = puVar11 + uVar14 * 4;
  if (puVar16 != (undefined8 *)0x0) {
    puVar11[uVar14 * 4] = uVar22;
    puVar16[1] = uVar23;
    puVar16[2] = uVar21;
    puVar16[3] = uVar20;
    iVar18 = *(int *)(lVar10 + 0x70);
  }
  *(int *)(lVar10 + 0x70) = iVar18 + 1;
  plVar12 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
  (**(code **)(*plVar12 + 0xa0))(plVar12,uVar9,0);
  plVar12 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
  (**(code **)(*plVar12 + 0x1a8))(plVar12,lVar19 + 1,4);
  plVar12 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
  (**(code **)(*plVar12 + 0x1a8))(plVar12,0,4);
  plVar12 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
  (**(code **)(*plVar12 + 0x1a8))(plVar12,1,4);
  plVar12 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
  (**(code **)(*plVar12 + 400))(plVar12,lVar7,lVar19);
  plVar12 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
  (**(code **)(*plVar12 + 0x1a8))(plVar12,0,1);
  plVar12 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
  (**(code **)(*plVar12 + 0x200))(plVar12,4,0,1,0);
  plVar12 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
  uVar6 = *(uint *)(plVar12 + 0xe);
  if (uVar6 < 2) {
    return 0;
  }
  lVar7 = plVar12[0xd] + (ulong)uVar6 * 0x20;
  if ((*(long *)(lVar7 + -0x20) != *(long *)(lVar7 + -0x40)) ||
     (*(long *)(lVar7 + -0x18) != *(long *)(lVar7 + -0x38))) {
    (**(code **)(*plVar12 + 0x98))(plVar12);
    uVar6 = *(uint *)(plVar12 + 0xe);
  }
  *(uint *)(plVar12 + 0xe) = uVar6 - 1;
  return 0;
}

