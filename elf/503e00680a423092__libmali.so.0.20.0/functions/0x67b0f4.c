// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0067b0f4
// address: 0x67b0f4
// body: available
// range: 0x67b0f4-0x67b2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0067b0f4(long *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  long lVar4;
  long lVar5;
  size_t __n;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  uVar1 = *(uint *)(param_1 + 1);
  puVar8 = (uint *)*param_1;
  uVar7 = (ulong)uVar1;
  puVar2 = puVar8 + uVar7;
  lVar6 = (long)(uVar7 * 4) >> 2;
  puVar3 = puVar8;
  while (0 < lVar6) {
    lVar4 = lVar6 >> 1;
    lVar5 = lVar4;
    if (puVar3[lVar4] < *param_2) {
      lVar5 = lVar6;
    }
    else {
      while( true ) {
        lVar4 = lVar5 >> 1;
        if (lVar5 == 0) goto LAB_0067b160;
        if (puVar3[lVar4] < *param_2) break;
        lVar5 = lVar4;
      }
    }
    puVar3 = puVar3 + lVar4 + 1;
    lVar6 = (lVar5 - lVar4) + -1;
  }
LAB_0067b160:
  if (puVar2 == puVar3) {
    if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
      FUN_00ffe354(param_1,param_1 + 2,0,4);
      puVar2 = (uint *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 4);
    }
    *puVar2 = *param_2;
    uVar1 = *(uint *)(param_1 + 1);
    *(int *)(param_1 + 1) = (int)((ulong)uVar1 + 1);
    puVar3 = (uint *)(*param_1 + ((((ulong)uVar1 + 1) * 4 & 0x3fffffffc) - 4));
  }
  else {
    if (*puVar3 == *param_2) {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = puVar3;
      return auVar9;
    }
    if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
      FUN_00ffe354(param_1,param_1 + 2,0,4);
      uVar7 = (ulong)*(uint *)(param_1 + 1);
      puVar3 = (uint *)((long)puVar3 + (*param_1 - (long)puVar8));
      puVar2 = (uint *)(*param_1 + uVar7 * 4);
    }
    lVar6 = 0;
    if (puVar2 != (uint *)0x0) {
      *puVar2 = puVar2[-1];
      uVar7 = (ulong)*(uint *)(param_1 + 1);
      lVar6 = *param_1 + uVar7 * 4;
    }
    __n = (lVar6 + -4) - (long)puVar3;
    if (3 < (long)__n) {
      memmove((void *)(lVar6 - __n),(void *)((lVar6 - __n) + -4),__n);
      uVar7 = (ulong)*(uint *)(param_1 + 1);
    }
    *(int *)(param_1 + 1) = (int)(uVar7 + 1);
    if (puVar3 <= param_2) {
      if (param_2 < (uint *)(*param_1 + (uVar7 + 1 & 0xffffffff) * 4)) {
        param_2 = param_2 + 1;
      }
    }
    *puVar3 = *param_2;
  }
  auVar10._8_8_ = 1;
  auVar10._0_8_ = puVar3;
  return auVar10;
}

