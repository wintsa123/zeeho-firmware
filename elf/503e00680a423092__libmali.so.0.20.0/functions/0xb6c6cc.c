// 功能：功能未能确认；可见将 0x7f800000 写入 lVar13 偏移 0x74 处的操作。
// rea decompile_all
// name: FUN_00b6c6cc
// address: 0xb6c6cc
// body: available
// range: 0xb6c6cc-0xb6c923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00b6c6cc(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  
  uVar4 = FUN_00a828cc(*(long *)(param_1 + 0x18),
                       *(ulong *)(*(long *)(*(long *)(param_1 + 0x18) + 0x18) +
                                 (ulong)(param_2 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8,"",0);
  if (*(long *)(param_1 + 0x28) != 0) {
    lVar10 = *(long *)(*(long *)(param_1 + 0x28) + 0xc0);
    uVar3 = *(uint *)(lVar10 + (ulong)(param_2 & 0x7fffffff) * 4);
    if (uVar3 == 0) {
      uVar3 = param_2;
    }
    *(uint *)(lVar10 + (ulong)(uVar4 & 0x7fffffff) * 4) = uVar3;
  }
  if (*(long *)(param_1 + 8) == 0) {
    return uVar4;
  }
  if (*(float *)(*(long *)(param_1 + 8) + 0x74) != INFINITY) {
    return uVar4;
  }
  lVar10 = *(long *)(param_1 + 0x20);
  uVar3 = uVar4 & 0x7fffffff;
  uVar2 = *(uint *)(lVar10 + 0x120);
  uVar9 = (ulong)uVar2;
  if ((uVar3 < uVar2) &&
     (lVar13 = *(long *)(*(long *)(lVar10 + 0x118) + (ulong)uVar3 * 8), lVar13 != 0)) {
    *(undefined4 *)(lVar13 + 0x74) = 0x7f800000;
    return uVar4;
  }
  uVar1 = uVar3 + 1;
  if (uVar1 <= uVar2) {
LAB_00b6c77c:
    lVar13 = *(long *)(lVar10 + 0x118);
    goto LAB_00b6c780;
  }
  uVar14 = (ulong)uVar1;
  if (uVar14 < uVar9) {
    *(uint *)(lVar10 + 0x120) = uVar1;
    lVar13 = *(long *)(lVar10 + 0x118);
    goto LAB_00b6c780;
  }
  if (uVar14 <= uVar9) goto LAB_00b6c77c;
  if (*(uint *)(lVar10 + 0x124) < uVar14) {
    FUN_00ffe354(lVar10 + 0x118,lVar10 + 0x128,uVar14,8);
    uVar9 = (ulong)*(uint *)(lVar10 + 0x120);
  }
  lVar13 = *(long *)(lVar10 + 0x118);
  uVar5 = *(undefined8 *)(lVar10 + 0x128);
  puVar12 = (undefined8 *)(lVar13 + uVar9 * 8);
  puVar8 = (undefined8 *)(lVar13 + uVar14 * 8);
  if (puVar12 != puVar8) {
    uVar6 = (ulong)puVar12 >> 3 & 1;
    uVar11 = (ulong)((long)puVar8 - (long)(puVar12 + 1)) >> 3;
    uVar14 = uVar11 + 1;
    uVar7 = uVar14;
    if (uVar6 < uVar14) {
      uVar7 = uVar6;
    }
    if (uVar14 < 7) {
      uVar7 = uVar14;
LAB_00b6c820:
      *puVar12 = uVar5;
      puVar8 = puVar12 + 1;
      if (uVar7 == 1) {
LAB_00b6c8f8:
        puVar12 = puVar8;
      }
      else {
        puVar12[1] = uVar5;
        puVar8 = puVar12 + 2;
        if (uVar7 == 2) goto LAB_00b6c8f8;
        puVar12[2] = uVar5;
        puVar8 = puVar12 + 3;
        if (uVar7 == 3) goto LAB_00b6c8f8;
        puVar12[3] = uVar5;
        puVar8 = puVar12 + 4;
        if (uVar7 == 4) goto LAB_00b6c8f8;
        puVar12[4] = uVar5;
        puVar8 = puVar12 + 5;
        if (uVar7 != 6) goto LAB_00b6c8f8;
        puVar12[5] = uVar5;
        puVar12 = puVar12 + 6;
      }
      if (uVar7 != uVar14) goto LAB_00b6c87c;
    }
    else {
      if (uVar7 != 0) goto LAB_00b6c820;
LAB_00b6c87c:
      uVar6 = ((uVar14 - uVar7) - 2 >> 1) + 1;
      if (uVar7 != uVar11) {
        uVar11 = 0;
        puVar8 = (undefined8 *)(lVar13 + (uVar7 + uVar9) * 8);
        do {
          puVar8[1] = uVar5;
          *puVar8 = uVar5;
          uVar11 = uVar11 + 1;
          puVar8 = puVar8 + 2;
        } while (uVar11 < uVar6);
        puVar12 = puVar12 + uVar6 * 2;
        if (uVar14 - uVar7 == uVar6 * 2) goto LAB_00b6c8c8;
      }
      *puVar12 = uVar5;
    }
LAB_00b6c8c8:
    lVar13 = *(long *)(lVar10 + 0x118);
  }
  *(uint *)(lVar10 + 0x120) = uVar1;
LAB_00b6c780:
  uVar5 = FUN_00a016b8(uVar4);
  *(undefined8 *)(lVar13 + (ulong)uVar3 * 8) = uVar5;
  lVar13 = *(long *)(*(long *)(lVar10 + 0x118) + (ulong)uVar3 * 8);
  FUN_00a01eb0(lVar10,lVar13);
  *(undefined4 *)(lVar13 + 0x74) = 0x7f800000;
  return uVar4;
}

