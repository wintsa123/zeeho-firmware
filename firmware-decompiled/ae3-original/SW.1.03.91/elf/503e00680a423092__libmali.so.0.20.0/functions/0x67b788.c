// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0067b788
// address: 0x67b788
// body: available
// range: 0x67b788-0x67b99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067b788(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  size_t __n;
  long *__src;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long in_stack_00000000;
  long local_8;
  
  plVar3 = *(long **)(param_2 + 0x58);
  plVar1 = plVar3 + *(uint *)(param_2 + 0x60);
  if (plVar3 != plVar1) {
    do {
      lVar9 = *plVar3;
      lVar10 = *(long *)(lVar9 + 0x20);
      lVar5 = lVar10 + (ulong)*(uint *)(lVar9 + 0x28) * 4;
      for (; lVar10 != lVar5; lVar10 = lVar10 + 4) {
        FUN_0067b0f4(param_1 + 0x20,lVar10);
      }
      uVar2 = *(uint *)(param_1 + 0x60);
      plVar8 = *(long **)(param_1 + 0x58);
      plVar7 = plVar8 + uVar2;
      lVar10 = (long)((ulong)uVar2 * 8) >> 3;
      __src = plVar8;
      while (0 < lVar10) {
        lVar4 = lVar10 >> 1;
        lVar5 = lVar4;
        if (*(uint *)(__src[lVar4] + 8) < *(uint *)(lVar9 + 8)) {
          lVar5 = lVar10;
        }
        else {
          while( true ) {
            lVar4 = lVar5 >> 1;
            if (lVar5 == 0) goto LAB_0067b860;
            if (*(uint *)(__src[lVar4] + 8) < *(uint *)(lVar9 + 8)) break;
            lVar5 = lVar4;
          }
        }
        __src = __src + lVar4 + 1;
        lVar10 = (lVar5 - lVar4) + -1;
      }
LAB_0067b860:
      local_8 = lVar9;
      if (plVar7 == __src) {
        if (*(uint *)(param_1 + 100) <= uVar2) {
          FUN_00ffe354(param_1 + 0x58,param_1 + 0x68,0,8);
          plVar7 = (long *)(*(long *)(param_1 + 0x58) + (ulong)*(uint *)(param_1 + 0x60) * 8);
        }
        *plVar7 = local_8;
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
      }
      else if (*(int *)(*__src + 8) != *(int *)(lVar9 + 8)) {
        if (*(uint *)(param_1 + 100) <= uVar2) {
          FUN_00ffe354(param_1 + 0x58,param_1 + 0x68,0,8);
          __src = (long *)((long)__src + (*(long *)(param_1 + 0x58) - (long)plVar8));
          plVar7 = (long *)(*(long *)(param_1 + 0x58) + (ulong)*(uint *)(param_1 + 0x60) * 8);
        }
        *plVar7 = plVar7[-1];
        uVar6 = (ulong)*(uint *)(param_1 + 0x60);
        lVar10 = *(long *)(param_1 + 0x58) + uVar6 * 8;
        __n = (lVar10 + -8) - (long)__src;
        if ((long)__n >> 3 != 0) {
          memmove((void *)(lVar10 - __n),__src,__n);
          uVar6 = (ulong)*(uint *)(param_1 + 0x60);
        }
        *(int *)(param_1 + 0x60) = (int)(uVar6 + 1);
        if ((__src <= &local_8) &&
           (&local_8 < (long *)(*(long *)(param_1 + 0x58) + (uVar6 + 1 & 0xffffffff) * 8))) {
          lVar9 = in_stack_00000000;
        }
        *__src = lVar9;
      }
      plVar3 = plVar3 + 1;
    } while (plVar1 != plVar3);
  }
  return;
}

