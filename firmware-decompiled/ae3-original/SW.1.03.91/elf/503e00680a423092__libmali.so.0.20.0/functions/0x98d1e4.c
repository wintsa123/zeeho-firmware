// 功能：功能未能确认；通过 *param_1 + 0x50 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0098d1e4
// address: 0x98d1e4
// body: available
// range: 0x98d1e4-0x98d563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098d1e4(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  ulong uVar9;
  size_t __size;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long *plVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 local_14;
  
  if (((char)param_1[3] == '\0') && (*(char *)((long)param_1 + 0x1a) == '\0')) {
    if (*(char *)((long)param_1 + 0x19) == '\0') {
      return;
    }
    uVar5 = *(ushort *)(*param_2 + 0x12);
  }
  else {
    uVar5 = *(ushort *)(*param_2 + 0x12);
  }
  iVar7 = 0;
  if ((uVar5 >> 3 & 1) != 0) {
    FUN_00ec7548();
    FUN_00f0cba0();
    iVar7 = FUN_00d89610();
    if (iVar7 - 7U < 4) {
      (**(code **)(*param_1 + 0x50))(param_1);
      goto joined_r0x0098d3e4;
    }
  }
  FUN_00a54204(param_2,0,1);
  (**(code **)(*param_1 + 0x50))(param_1);
joined_r0x0098d3e4:
  if ((iVar7 == 8) && (*(char *)((long)param_2 + 0x213) != '\0')) {
    return;
  }
  if (((char)param_1[3] != '\0') || (*(char *)((long)param_1 + 0x19) != '\0')) {
    lVar15 = *(long *)(param_1[1] + 0x88);
    uVar14 = (ulong)*(uint *)(lVar15 + 0x70);
    if (*(uint *)(lVar15 + 0x70) == 0) {
      uVar14 = 0;
      uVar18 = 0;
      uVar16 = 0;
      uVar19 = 0;
      uVar17 = 0;
    }
    else {
      lVar2 = *(long *)(lVar15 + 0x68) + uVar14 * 0x20;
      uVar18 = *(undefined8 *)(lVar2 + -0x20);
      uVar16 = *(undefined8 *)(lVar2 + -0x18);
      uVar17 = *(undefined8 *)(lVar2 + -0x10);
      uVar19 = *(undefined8 *)(lVar2 + -8);
    }
    if ((uint)uVar14 < *(uint *)(lVar15 + 0x74)) {
      puVar8 = *(undefined8 **)(lVar15 + 0x68);
    }
    else {
      uVar1 = (ulong)*(uint *)(lVar15 + 0x74) + 2;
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
        uVar14 = (ulong)*(uint *)(lVar15 + 0x70);
      }
      puVar10 = *(undefined8 **)(lVar15 + 0x68);
      puVar3 = puVar10 + uVar14 * 4;
      if (puVar10 != puVar3) {
        puVar11 = puVar8;
        do {
          if (puVar11 != (undefined8 *)0x0) {
            uVar4 = puVar10[1];
            *puVar11 = *puVar10;
            puVar11[1] = uVar4;
            uVar4 = puVar10[3];
            puVar11[2] = puVar10[2];
            puVar11[3] = uVar4;
          }
          puVar10 = puVar10 + 4;
          puVar11 = puVar11 + 4;
        } while (puVar3 != puVar10);
        puVar10 = *(undefined8 **)(lVar15 + 0x68);
      }
      if (puVar10 != (undefined8 *)(lVar15 + 0x78)) {
        free(puVar10);
      }
      *(undefined4 *)(lVar15 + 0x74) = local_14;
      uVar14 = (ulong)*(uint *)(lVar15 + 0x70);
      *(undefined8 **)(lVar15 + 0x68) = puVar8;
    }
    iVar13 = (int)uVar14;
    puVar10 = puVar8 + uVar14 * 4;
    if (puVar10 != (undefined8 *)0x0) {
      puVar8[uVar14 * 4] = uVar18;
      puVar10[1] = uVar16;
      puVar10[2] = uVar17;
      puVar10[3] = uVar19;
      iVar13 = *(int *)(lVar15 + 0x70);
    }
    *(int *)(lVar15 + 0x70) = iVar13 + 1;
    uVar16 = 0;
    lVar15 = *(long *)(param_1[1] + 0x88);
    if (*(uint *)(lVar15 + 0x70) != 0) {
      uVar16 = *(undefined8 *)
                (*(long *)(lVar15 + 0x68) + (ulong)*(uint *)(lVar15 + 0x70) * 0x20 + -0x20);
    }
    uVar16 = FUN_00f96040(lVar15,uVar16);
    (**(code **)(**(long **)(param_1[1] + 0x88) + 0xa0))(*(long **)(param_1[1] + 0x88),uVar16,0);
    if (iVar7 == 8) {
      FUN_009890d4(param_1,param_2);
    }
    else if (iVar7 == 7) {
      FUN_009897cc(param_1,param_2);
    }
    else if (iVar7 == 9) {
      FUN_0098bf88(param_1,param_2);
    }
    else if (iVar7 == 10) {
      FUN_00989ea8(param_1,param_2);
    }
    else {
      FUN_00986f70(param_1);
    }
    plVar12 = *(long **)(param_1[1] + 0x88);
    uVar6 = *(uint *)(plVar12 + 0xe);
    if (1 < uVar6) {
      lVar15 = plVar12[0xd] + (ulong)uVar6 * 0x20;
      if ((*(long *)(lVar15 + -0x20) != *(long *)(lVar15 + -0x40)) ||
         (*(long *)(lVar15 + -0x18) != *(long *)(lVar15 + -0x38))) {
        (**(code **)(*plVar12 + 0x98))(plVar12);
        uVar6 = *(uint *)(plVar12 + 0xe);
      }
      *(uint *)(plVar12 + 0xe) = uVar6 - 1;
    }
  }
  return;
}

