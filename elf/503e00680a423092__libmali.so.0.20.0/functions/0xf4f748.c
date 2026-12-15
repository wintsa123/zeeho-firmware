// 功能：功能未能确认；通过 *plVar12 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f4f748
// address: 0xf4f748
// body: available
// range: 0xf4f748-0xf4f997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f4f748(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  size_t __size;
  undefined8 *puVar11;
  long *plVar12;
  undefined8 *puVar13;
  int iVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  lVar8 = (**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
  uVar7 = *(uint *)(lVar8 + 0x70);
  uVar15 = (ulong)uVar7;
  if (uVar7 == 0) {
    uVar20 = 0;
    uVar19 = 0;
    uVar16 = 0;
    uVar18 = 0;
    uVar6 = 0;
    if (*(int *)(lVar8 + 0x74) == 0) {
LAB_00f4f838:
      uVar1 = (ulong)uVar6 + 2;
      uVar10 = uVar1 | uVar1 >> 1;
      uVar10 = uVar10 | uVar10 >> 2;
      uVar10 = uVar10 | uVar10 >> 4;
      uVar10 = uVar10 | uVar10 >> 8;
      uVar1 = (uVar10 | uVar10 >> 0x10 | uVar1 >> 0x20) + 1;
      if (uVar1 < 0x100000000) {
        __size = uVar1 * 0x20;
        uVar17 = (undefined4)uVar1;
      }
      else {
        uVar17 = 0xffffffff;
        __size = 0x1fffffffe0;
      }
      puVar9 = malloc(__size);
      if (puVar9 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar15 = (ulong)*(uint *)(lVar8 + 0x70);
      }
      puVar11 = *(undefined8 **)(lVar8 + 0x68);
      puVar3 = puVar11 + uVar15 * 4;
      if (puVar11 != puVar3) {
        puVar13 = puVar9;
        do {
          if (puVar13 != (undefined8 *)0x0) {
            uVar4 = puVar11[1];
            *puVar13 = *puVar11;
            puVar13[1] = uVar4;
            uVar4 = puVar11[3];
            puVar13[2] = puVar11[2];
            puVar13[3] = uVar4;
          }
          puVar11 = puVar11 + 4;
          puVar13 = puVar13 + 4;
        } while (puVar3 != puVar11);
        puVar11 = *(undefined8 **)(lVar8 + 0x68);
      }
      if (puVar11 != (undefined8 *)(lVar8 + 0x78)) {
        free(puVar11);
      }
      uVar15 = (ulong)*(uint *)(lVar8 + 0x70);
      *(undefined8 **)(lVar8 + 0x68) = puVar9;
      *(undefined4 *)(lVar8 + 0x74) = uVar17;
      goto LAB_00f4f7a8;
    }
  }
  else {
    lVar2 = *(long *)(lVar8 + 0x68) + uVar15 * 0x20;
    uVar20 = *(undefined8 *)(lVar2 + -0x20);
    uVar19 = *(undefined8 *)(lVar2 + -0x18);
    uVar18 = *(undefined8 *)(lVar2 + -0x10);
    uVar16 = *(undefined8 *)(lVar2 + -8);
    uVar6 = *(uint *)(lVar8 + 0x74);
    if (uVar6 <= uVar7) goto LAB_00f4f838;
  }
  puVar9 = *(undefined8 **)(lVar8 + 0x68);
LAB_00f4f7a8:
  iVar14 = (int)uVar15;
  puVar11 = puVar9 + uVar15 * 4;
  if (puVar11 != (undefined8 *)0x0) {
    puVar9[uVar15 * 4] = uVar20;
    puVar11[1] = uVar19;
    puVar11[2] = uVar18;
    puVar11[3] = uVar16;
    iVar14 = *(int *)(lVar8 + 0x70);
  }
  *(int *)(lVar8 + 0x70) = iVar14 + 1;
  cVar5 = FUN_00f4d9cc(param_1,1,param_4);
  if (cVar5 != '\0') {
    plVar12 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
    uVar7 = *(uint *)(plVar12 + 0xe);
    if (1 < uVar7) {
      lVar8 = plVar12[0xd] + (ulong)uVar7 * 0x20;
      if ((*(long *)(lVar8 + -0x20) != *(long *)(lVar8 + -0x40)) ||
         (*(long *)(lVar8 + -0x18) != *(long *)(lVar8 + -0x38))) {
        (**(code **)(*plVar12 + 0x98))(plVar12);
        uVar7 = *(uint *)(plVar12 + 0xe);
      }
      *(uint *)(plVar12 + 0xe) = uVar7 - 1;
      return cVar5;
    }
  }
  return cVar5;
}

