// 功能：功能未能确认；通过 *plVar14 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0094dfe8
// address: 0x94dfe8
// body: available
// range: 0x94dfe8-0x94e2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094dfe8(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  size_t __size;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long *plVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 local_14;
  
  lVar7 = 0;
  pcVar10 = *(code **)(**(long **)(param_1 + 0x70) + 0x18);
  if (pcVar10 != (code *)&LAB_0094c914) {
    lVar7 = (*pcVar10)(*(long **)(param_1 + 0x70));
  }
  uVar11 = 0;
  uVar6 = *(uint *)(*(long *)(param_1 + 0x88) + 0x70);
  if (uVar6 != 0) {
    uVar11 = *(undefined8 *)
              (*(long *)(*(long *)(param_1 + 0x88) + 0x68) + (ulong)uVar6 * 0x20 + -0x20);
  }
  lVar7 = FUN_00f8ab14(lVar7 + 8,uVar11);
  if ((lVar7 != 0) && (lVar18 = *(long *)(param_2 + 0x38), *(char *)(lVar18 + 0x24) == '\0')) {
    lVar17 = *(long *)(param_1 + 0x88);
    uVar6 = *(uint *)(lVar17 + 0x70);
    uVar16 = (ulong)uVar6;
    if (uVar6 == 0) {
      uVar11 = 0;
      uVar21 = 0;
      uVar19 = 0;
      uVar20 = 0;
    }
    else {
      lVar2 = *(long *)(lVar17 + 0x68) + uVar16 * 0x20;
      uVar11 = *(undefined8 *)(lVar2 + -0x20);
      uVar21 = *(undefined8 *)(lVar2 + -0x18);
      uVar20 = *(undefined8 *)(lVar2 + -0x10);
      uVar19 = *(undefined8 *)(lVar2 + -8);
    }
    if (uVar6 < *(uint *)(lVar17 + 0x74)) {
      puVar8 = *(undefined8 **)(lVar17 + 0x68);
    }
    else {
      uVar1 = (ulong)*(uint *)(lVar17 + 0x74) + 2;
      uVar9 = uVar1 | uVar1 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      uVar1 = (uVar9 | uVar9 >> 0x10 | uVar1 >> 0x20) + 1;
      if (uVar1 < 0x100000000) {
        __size = uVar1 * 0x20;
        local_14 = (undefined4)uVar1;
      }
      else {
        local_14 = 0xffffffff;
        __size = 0x1fffffffe0;
      }
      puVar8 = malloc(__size);
      if (puVar8 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar16 = (ulong)*(uint *)(lVar17 + 0x70);
      }
      puVar12 = *(undefined8 **)(lVar17 + 0x68);
      puVar3 = puVar12 + uVar16 * 4;
      if (puVar12 != puVar3) {
        puVar13 = puVar8;
        do {
          if (puVar13 != (undefined8 *)0x0) {
            uVar4 = puVar12[1];
            *puVar13 = *puVar12;
            puVar13[1] = uVar4;
            uVar4 = puVar12[3];
            puVar13[2] = puVar12[2];
            puVar13[3] = uVar4;
          }
          puVar12 = puVar12 + 4;
          puVar13 = puVar13 + 4;
        } while (puVar3 != puVar12);
        puVar12 = *(undefined8 **)(lVar17 + 0x68);
      }
      if (puVar12 != (undefined8 *)(lVar17 + 0x78)) {
        free(puVar12);
      }
      *(undefined4 *)(lVar17 + 0x74) = local_14;
      uVar16 = (ulong)*(uint *)(lVar17 + 0x70);
      *(undefined8 **)(lVar17 + 0x68) = puVar8;
    }
    iVar15 = (int)uVar16;
    puVar12 = puVar8 + uVar16 * 4;
    if (puVar12 != (undefined8 *)0x0) {
      puVar8[uVar16 * 4] = uVar11;
      puVar12[1] = uVar21;
      puVar12[2] = uVar20;
      puVar12[3] = uVar19;
      iVar15 = *(int *)(lVar17 + 0x70);
    }
    *(int *)(lVar17 + 0x70) = iVar15 + 1;
    (**(code **)(**(long **)(param_1 + 0x88) + 0xa0))(*(long **)(param_1 + 0x88),lVar7,0);
    uVar19 = *(undefined8 *)(param_1 + 0x100);
    uVar20 = *(undefined8 *)(param_1 + 0x88);
    uVar11 = *(undefined8 *)(lVar18 + 0x30);
    uVar5 = FUN_00e9f3a8(*(long *)(param_1 + 0x70) + 0x10,
                         *(undefined4 *)(*(long *)(param_1 + 0x70) + 0x1c));
    FUN_00f95860(uVar20,uVar19,uVar5,0);
    FUN_00f95614(*(undefined8 *)(param_1 + 0x88),uVar11);
    plVar14 = *(long **)(param_1 + 0x88);
    uVar6 = *(uint *)(plVar14 + 0xe);
    if (1 < uVar6) {
      lVar7 = plVar14[0xd] + (ulong)uVar6 * 0x20;
      if ((*(long *)(lVar7 + -0x20) != *(long *)(lVar7 + -0x40)) ||
         (*(long *)(lVar7 + -0x18) != *(long *)(lVar7 + -0x38))) {
        (**(code **)(*plVar14 + 0x98))(plVar14);
        uVar6 = *(uint *)(plVar14 + 0xe);
      }
      *(uint *)(plVar14 + 0xe) = uVar6 - 1;
      return;
    }
  }
  return;
}

