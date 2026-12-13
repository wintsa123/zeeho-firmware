// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_005c90c4
// address: 0x5c90c4
// body: available
// range: 0x5c90c4-0x5c935f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_005c90c4(long *param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong __size;
  long *plVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  ulong uVar6;
  long *__ptr;
  long lVar7;
  long lVar8;
  ulong uVar9;
  size_t sVar10;
  uint uVar11;
  undefined4 uVar12;
  
  uVar9 = -param_3;
  lVar8 = *param_1;
  lVar7 = (uVar9 & lVar8 + -1 + param_3) - lVar8;
  param_1[10] = param_1[10] + param_2;
  if ((ulong)(lVar7 + param_2) <= (ulong)(param_1[1] - lVar8)) {
    uVar9 = lVar8 + lVar7;
    *param_1 = uVar9 + param_2;
    return uVar9;
  }
  param_3 = param_3 + -1;
  __size = param_3 + param_2;
  if (__size < 0x1001) {
    uVar11 = *(uint *)(param_1 + 3);
    sVar10 = 0x40000000000;
    if (uVar11 >> 7 < 0x1e) {
      sVar10 = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
    }
    pvVar4 = malloc(sVar10);
    if (pvVar4 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar11 = *(uint *)(param_1 + 3);
    }
    if (*(uint *)((long)param_1 + 0x1c) <= uVar11) {
      FUN_00ffe354(param_1 + 2,param_1 + 4,0,8);
      uVar11 = *(uint *)(param_1 + 3);
    }
    uVar9 = (long)pvVar4 + param_3 & uVar9;
    *(void **)(param_1[2] + (ulong)uVar11 * 8) = pvVar4;
    param_1[1] = (long)pvVar4 + sVar10;
    *param_1 = uVar9 + param_2;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
    return uVar9;
  }
  pvVar4 = malloc(__size);
  if (pvVar4 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  uVar11 = *(uint *)(param_1 + 9);
  if (uVar11 < *(uint *)((long)param_1 + 0x4c)) {
    plVar5 = (long *)param_1[8];
    lVar7 = (ulong)uVar11 << 4;
  }
  else {
    uVar1 = (ulong)*(uint *)((long)param_1 + 0x4c) + 2;
    uVar6 = uVar1 | uVar1 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar1 = (uVar6 | uVar6 >> 0x10 | uVar1 >> 0x20) + 1;
    if (uVar1 < 0x100000000) {
      sVar10 = uVar1 * 0x10;
      uVar12 = (undefined4)uVar1;
    }
    else {
      uVar12 = 0xffffffff;
      sVar10 = 0xffffffff0;
    }
    plVar5 = malloc(sVar10);
    if (plVar5 == (long *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar11 = *(uint *)(param_1 + 9);
    }
    __ptr = (long *)param_1[8];
    lVar7 = (ulong)uVar11 * 0x10;
    plVar3 = plVar5;
    for (plVar2 = __ptr; plVar2 != __ptr + (ulong)uVar11 * 2; plVar2 = plVar2 + 2) {
      if (plVar3 != (long *)0x0) {
        lVar8 = plVar2[1];
        *plVar3 = *plVar2;
        plVar3[1] = lVar8;
      }
      plVar3 = plVar3 + 2;
    }
    if (__ptr != param_1 + 10) {
      free(__ptr);
      uVar11 = *(uint *)(param_1 + 9);
      lVar7 = (ulong)uVar11 << 4;
    }
    param_1[8] = (long)plVar5;
    *(undefined4 *)((long)param_1 + 0x4c) = uVar12;
  }
  if ((long)plVar5 + lVar7 != 0) {
    *(void **)((long)plVar5 + lVar7) = pvVar4;
    *(ulong *)((long)plVar5 + lVar7 + 8) = __size;
    uVar11 = *(uint *)(param_1 + 9);
  }
  *(uint *)(param_1 + 9) = uVar11 + 1;
  return (long)pvVar4 + param_3 & uVar9;
}

