// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00e9e064
// address: 0xe9e064
// body: available
// range: 0xe9e064-0xe9e333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe9e0b0 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe9e214 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe9e2dc to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe9e310 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe9e320 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe9e330 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bou
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00e9e064(long param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  size_t __n;
  uint *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint *__src;
  uint uVar8;
  ulong uVar9;
  uint *puVar10;
  uint local_8;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  if (0xffffff < param_5) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Invalid bit width, must be a 24bit integer",1);
  }
  if (param_3 != (param_3 & 0xffff)) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Invalid ABI alignment, must be a 16bit integer",1);
  }
  if (param_4 != (param_4 & 0xffff)) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Invalid preferred alignment, must be a 16bit integer",1);
  }
  if (param_3 != 0) {
    if ((param_3 - 1 & param_3) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Invalid ABI alignment, must be a power of 2",1);
    }
    if (param_4 != 0) {
      if ((param_4 - 1 & param_4) != 0) goto LAB_00e9e208;
      if (param_3 <= param_4) goto LAB_00e9e0b8;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Preferred alignment cannot be less than the ABI alignment",1);
  }
  if ((param_4 == 0) || ((param_4 - 1 & param_4) == 0)) {
LAB_00e9e0b8:
    uVar1 = *(uint *)(param_1 + 0x38);
    puVar10 = *(uint **)(param_1 + 0x30);
    uVar9 = (ulong)uVar1;
    puVar3 = puVar10 + uVar9 * 2;
    lVar5 = (long)(uVar9 * 8) >> 3;
    __src = puVar10;
    if (lVar5 != 0) {
      do {
        lVar6 = lVar5 >> 1;
        uVar8 = (uint)(byte)__src[lVar6 * 2];
        uVar2 = __src[lVar6 * 2];
        puVar4 = __src + lVar6 * 2;
        if (param_2 <= (byte)__src[lVar6 * 2]) {
          while( true ) {
            lVar7 = lVar6;
            if ((uVar8 <= param_2) && (uVar2 >> 8 < param_5)) break;
            if (lVar7 == 0) goto LAB_00e9e15c;
            lVar6 = lVar7 >> 1;
            uVar8 = (uint)(byte)__src[lVar6 * 2];
            uVar2 = __src[lVar6 * 2];
            puVar4 = __src + lVar6 * 2;
            lVar5 = lVar7;
            if (uVar8 < param_2) goto LAB_00e9e148;
          }
          lVar6 = lVar7;
        }
LAB_00e9e148:
        __src = puVar4 + 2;
        lVar5 = (lVar5 - lVar6) + -1;
      } while (0 < lVar5);
    }
LAB_00e9e15c:
    uStack_4 = (undefined2)param_3;
    uStack_2 = (undefined2)param_4;
    if (puVar3 == __src) {
      local_8 = param_2 & 0xff;
      local_8 = local_8 | param_5 << 8;
      if (*(uint *)(param_1 + 0x3c) <= uVar1) {
        FUN_00ffe354(param_1 + 0x30,param_1 + 0x40,0,8);
        puVar3 = (uint *)(*(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x38) * 8);
      }
      *(ulong *)puVar3 = CONCAT26(uStack_2,CONCAT24(uStack_4,local_8));
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    }
    else if (((byte)*__src == param_2) && (*__src >> 8 == param_5)) {
      *(undefined2 *)(__src + 1) = uStack_4;
      *(undefined2 *)((long)__src + 6) = uStack_2;
    }
    else {
      local_8 = param_2 & 0xff;
      local_8 = local_8 | param_5 << 8;
      if (*(uint *)(param_1 + 0x3c) <= uVar1) {
        FUN_00ffe354(param_1 + 0x30,param_1 + 0x40,0,8);
        uVar9 = (ulong)*(uint *)(param_1 + 0x38);
        __src = (uint *)((long)__src + (*(long *)(param_1 + 0x30) - (long)puVar10));
        puVar3 = (uint *)(*(long *)(param_1 + 0x30) + uVar9 * 8);
      }
      lVar5 = 0;
      if (puVar3 != (uint *)0x0) {
        *(undefined8 *)puVar3 = *(undefined8 *)(puVar3 + -2);
        uVar9 = (ulong)*(uint *)(param_1 + 0x38);
        lVar5 = *(long *)(param_1 + 0x30) + uVar9 * 8;
      }
      __n = (lVar5 + -8) - (long)__src;
      if ((long)__n >> 3 != 0) {
        memmove((void *)(lVar5 - __n),__src,__n);
        uVar9 = (ulong)*(uint *)(param_1 + 0x38);
      }
      puVar3 = &local_8;
      *(int *)(param_1 + 0x38) = (int)(uVar9 + 1);
      if ((__src <= puVar3) &&
         (puVar3 < (uint *)(*(long *)(param_1 + 0x30) + (uVar9 + 1 & 0xffffffff) * 8))) {
        puVar3 = (uint *)register0x00000008;
      }
      *(undefined8 *)__src = *(undefined8 *)puVar3;
    }
    return;
  }
LAB_00e9e208:
                    /* WARNING: Subroutine does not return */
  FUN_00fec334("Invalid preferred alignment, must be a power of 2",1);
}

