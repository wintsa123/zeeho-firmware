// 功能：功能未能确认；函数体调用了 FUN_00ffe354、FUN_00a016b8。
// rea decompile_all
// name: FUN_009ecf78
// address: 0x9ecf78
// body: available
// range: 0x9ecf78-0x9ed15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_009ecf78(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  uVar2 = param_2 & 0x7fffffff;
  uVar3 = *(uint *)(param_1 + 0x120);
  uVar8 = (ulong)uVar3;
  if ((uVar2 < uVar3) &&
     (lVar10 = *(long *)(*(long *)(param_1 + 0x118) + (ulong)uVar2 * 8), lVar10 != 0)) {
    return lVar10;
  }
  uVar1 = uVar2 + 1;
  if (uVar1 <= uVar3) {
LAB_009ecfd8:
    lVar10 = *(long *)(param_1 + 0x118);
    goto LAB_009ecfdc;
  }
  uVar11 = (ulong)uVar1;
  if (uVar11 < uVar8) {
    *(uint *)(param_1 + 0x120) = uVar1;
    lVar10 = *(long *)(param_1 + 0x118);
    goto LAB_009ecfdc;
  }
  if (uVar11 <= uVar8) goto LAB_009ecfd8;
  if (*(uint *)(param_1 + 0x124) < uVar11) {
    FUN_00ffe354(param_1 + 0x118,param_1 + 0x128,uVar11,8);
    uVar8 = (ulong)*(uint *)(param_1 + 0x120);
  }
  lVar10 = *(long *)(param_1 + 0x118);
  uVar4 = *(undefined8 *)(param_1 + 0x128);
  puVar5 = (undefined8 *)(lVar10 + uVar8 * 8);
  puVar9 = (undefined8 *)(lVar10 + uVar11 * 8);
  if (puVar5 != puVar9) {
    uVar6 = (ulong)puVar5 >> 3 & 1;
    uVar12 = (ulong)((long)puVar9 - (long)(puVar5 + 1)) >> 3;
    uVar11 = uVar12 + 1;
    uVar7 = uVar11;
    if (uVar6 < uVar11) {
      uVar7 = uVar6;
    }
    if (uVar11 < 7) {
      uVar7 = uVar11;
LAB_009ed074:
      *puVar5 = uVar4;
      puVar9 = puVar5 + 1;
      if (uVar7 == 1) {
LAB_009ed130:
        puVar5 = puVar9;
      }
      else {
        puVar5[1] = uVar4;
        puVar9 = puVar5 + 2;
        if (uVar7 == 2) goto LAB_009ed130;
        puVar5[2] = uVar4;
        puVar9 = puVar5 + 3;
        if (uVar7 == 3) goto LAB_009ed130;
        puVar5[3] = uVar4;
        puVar9 = puVar5 + 4;
        if (uVar7 == 4) goto LAB_009ed130;
        puVar5[4] = uVar4;
        puVar9 = puVar5 + 5;
        if (uVar7 != 6) goto LAB_009ed130;
        puVar5[5] = uVar4;
        puVar5 = puVar5 + 6;
      }
      if (uVar11 != uVar7) goto LAB_009ed0d0;
    }
    else {
      if (uVar7 != 0) goto LAB_009ed074;
LAB_009ed0d0:
      uVar6 = ((uVar11 - uVar7) - 2 >> 1) + 1;
      if (uVar12 != uVar7) {
        uVar12 = 0;
        puVar9 = (undefined8 *)(lVar10 + (uVar7 + uVar8) * 8);
        do {
          puVar9[1] = uVar4;
          *puVar9 = uVar4;
          uVar12 = uVar12 + 1;
          puVar9 = puVar9 + 2;
        } while (uVar12 < uVar6);
        puVar5 = puVar5 + uVar6 * 2;
        if (uVar11 - uVar7 == uVar6 * 2) goto LAB_009ed11c;
      }
      *puVar5 = uVar4;
    }
LAB_009ed11c:
    lVar10 = *(long *)(param_1 + 0x118);
  }
  *(uint *)(param_1 + 0x120) = uVar1;
LAB_009ecfdc:
  uVar4 = FUN_00a016b8(param_2);
  *(undefined8 *)(lVar10 + (ulong)uVar2 * 8) = uVar4;
  lVar10 = *(long *)(*(long *)(param_1 + 0x118) + (ulong)uVar2 * 8);
  FUN_00a01eb0(param_1,lVar10);
  return lVar10;
}

