// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0067adcc
// address: 0x67adcc
// body: available
// range: 0x67adcc-0x67af9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0067adcc(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long *__src;
  ulong uVar3;
  long lVar4;
  long lVar5;
  size_t __n;
  long *plVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  uVar1 = *(uint *)(param_1 + 1);
  plVar7 = (long *)*param_1;
  plVar6 = plVar7 + uVar1;
  lVar2 = (long)((ulong)uVar1 * 8) >> 3;
  __src = plVar7;
  while (0 < lVar2) {
    lVar4 = lVar2 >> 1;
    lVar5 = lVar4;
    if (*(uint *)(__src[lVar4] + 0x10) < *(uint *)(*param_2 + 0x10)) {
      lVar5 = lVar2;
    }
    else {
      while( true ) {
        lVar4 = lVar5 >> 1;
        if (lVar5 == 0) goto LAB_0067ae40;
        if (*(uint *)(__src[lVar4] + 0x10) < *(uint *)(*param_2 + 0x10)) break;
        lVar5 = lVar4;
      }
    }
    __src = __src + lVar4 + 1;
    lVar2 = (lVar5 - lVar4) + -1;
  }
LAB_0067ae40:
  if (plVar6 == __src) {
    if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
      FUN_00ffe354(param_1,param_1 + 2,0,8);
      plVar6 = (long *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 8);
    }
    *plVar6 = *param_2;
    uVar1 = *(uint *)(param_1 + 1);
    *(int *)(param_1 + 1) = (int)((ulong)uVar1 + 1);
    __src = (long *)(*param_1 + ((((ulong)uVar1 + 1) * 8 & 0x7fffffff8) - 8));
  }
  else {
    if (*(int *)(*__src + 0x10) == *(int *)(*param_2 + 0x10)) {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = __src;
      return auVar8;
    }
    if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
      FUN_00ffe354(param_1,param_1 + 2,0,8);
      __src = (long *)((long)__src + (*param_1 - (long)plVar7));
      plVar6 = (long *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 8);
    }
    *plVar6 = plVar6[-1];
    uVar3 = (ulong)*(uint *)(param_1 + 1);
    lVar2 = *param_1 + uVar3 * 8;
    __n = (lVar2 + -8) - (long)__src;
    if ((long)__n >> 3 != 0) {
      memmove((void *)(lVar2 - __n),__src,__n);
      uVar3 = (ulong)*(uint *)(param_1 + 1);
    }
    *(int *)(param_1 + 1) = (int)(uVar3 + 1);
    if (__src <= param_2) {
      if (param_2 < (long *)(*param_1 + (uVar3 + 1 & 0xffffffff) * 8)) {
        param_2 = param_2 + 1;
      }
    }
    *__src = *param_2;
  }
  auVar9._8_8_ = 1;
  auVar9._0_8_ = __src;
  return auVar9;
}

