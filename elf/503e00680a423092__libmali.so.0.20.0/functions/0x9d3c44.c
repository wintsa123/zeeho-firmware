// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x70 处的操作。
// rea decompile_all
// name: FUN_009d3c44
// address: 0x9d3c44
// body: available
// range: 0x9d3c44-0x9d3eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_009d3c44(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  int local_4;
  
  lVar7 = param_1 + 0x78;
  *(long *)(param_1 + 0x70) = param_2;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  FUN_00ff1c1c(lVar7,(int)(*(long *)(param_2 + 0x68) - *(long *)(param_2 + 0x60) >> 3) * 2);
  lVar6 = *(long *)(param_1 + 0x70);
  for (lVar14 = *(long *)(lVar6 + 0x148); lVar6 + 0x140 != lVar14; lVar14 = *(long *)(lVar14 + 8)) {
    plVar12 = *(long **)(lVar14 + 0x60);
    iVar2 = *(int *)(lVar14 + 0x30);
    for (plVar8 = *(long **)(lVar14 + 0x58); plVar12 != plVar8; plVar8 = plVar8 + 1) {
      FUN_00ff1ce0(lVar7,iVar2 * 2 + 1,*(int *)(*plVar8 + 0x30) * 2);
    }
  }
  FUN_00ff1d38(lVar7);
  if (DAT_013e9678 != '\0') {
    FUN_009d3aa0(param_1);
  }
  puVar11 = *(undefined8 **)(param_1 + 0xb0);
  puVar9 = puVar11 + (ulong)*(uint *)(param_1 + 0xb8) * 6;
  while (puVar10 = puVar9, puVar11 != puVar9) {
    while( true ) {
      puVar9 = puVar10 + -6;
      if ((undefined8 *)*puVar9 == puVar10 + -4) break;
      free((undefined8 *)*puVar9);
      puVar10 = puVar9;
      if (puVar11 == puVar9) goto LAB_009d3d38;
    }
  }
LAB_009d3d38:
  *(undefined4 *)(param_1 + 0xb8) = 0;
  uVar5 = *(uint *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    lVar7 = 0;
    if (*(uint *)(param_1 + 0xbc) < uVar5) {
      FUN_009d3344();
      lVar7 = (ulong)*(uint *)(param_1 + 0xb8) * 0x30;
    }
    lVar14 = *(long *)(param_1 + 0xb0);
    for (plVar8 = (long *)(lVar14 + lVar7); plVar8 != (long *)(lVar14 + (ulong)uVar5 * 0x30);
        plVar8 = plVar8 + 6) {
      if (plVar8 != (long *)0x0) {
        *plVar8 = (long)(plVar8 + 2);
        *(undefined4 *)(plVar8 + 1) = 0;
        *(undefined4 *)((long)plVar8 + 0xc) = 8;
      }
    }
    *(uint *)(param_1 + 0xb8) = uVar5;
  }
  local_4 = 0;
  iVar2 = (int)(*(long *)(*(long *)(param_1 + 0x70) + 0x68) -
                *(long *)(*(long *)(param_1 + 0x70) + 0x60) >> 3);
  if (iVar2 != 0) {
    uVar13 = 1;
    do {
      lVar6 = *(long *)(param_1 + 0xb0);
      iVar1 = local_4 + 1;
      uVar3 = *(uint *)(*(long *)(param_1 + 0x78) + (ulong)(uint)(local_4 * 2) * 4);
      uVar4 = *(uint *)(*(long *)(param_1 + 0x78) + uVar13 * 4);
      uVar13 = (ulong)((int)uVar13 + 2);
      lVar14 = (ulong)uVar3 * 0x30;
      lVar15 = (ulong)uVar4 * 0x30;
      lVar7 = lVar6 + lVar14;
      uVar5 = *(uint *)(lVar7 + 8);
      if (*(uint *)(lVar7 + 0xc) <= uVar5) {
        FUN_00ffe354(lVar7,lVar7 + 0x10,0,4);
        uVar5 = *(uint *)(lVar7 + 8);
      }
      *(int *)(*(long *)(lVar6 + lVar14) + (ulong)uVar5 * 4) = local_4;
      *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
      if (uVar3 != uVar4) {
        lVar14 = *(long *)(param_1 + 0xb0);
        lVar7 = lVar14 + lVar15;
        uVar5 = *(uint *)(lVar7 + 8);
        if (*(uint *)(lVar7 + 0xc) <= uVar5) {
          FUN_00ffe354(lVar7,lVar7 + 0x10,0,4);
          uVar5 = *(uint *)(lVar7 + 8);
        }
        *(int *)(*(long *)(lVar14 + lVar15) + (ulong)uVar5 * 4) = local_4;
        *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
      }
      local_4 = iVar1;
    } while (iVar1 != iVar2);
  }
  return 0;
}

