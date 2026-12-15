// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00e9e3b0
// address: 0xe9e3b0
// body: available
// range: 0xe9e3b0-0xe9e5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe9e5f8 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9e3b0(long param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint *puVar3;
  size_t __n;
  long lVar4;
  uint *puVar5;
  long lVar6;
  uint *__src;
  uint *puVar7;
  uint uVar8;
  uint local_18;
  uint uStack_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint uStack_4;
  
  if (param_4 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Preferred alignment cannot be less than the ABI alignment",1);
  }
  uVar8 = *(uint *)(param_1 + 0xd0);
  puVar7 = *(uint **)(param_1 + 200);
  puVar3 = puVar7 + (ulong)uVar8 * 5;
  __src = puVar7;
  for (lVar6 = ((long)((ulong)uVar8 * 0x14) >> 2) * -0x3333333333333333; 0 < lVar6;
      lVar6 = (lVar6 - lVar4) + -1) {
    lVar4 = lVar6 >> 1;
    puVar5 = __src + lVar4 * 5;
    if (param_2 <= puVar5[3]) {
      do {
        lVar6 = lVar4;
        if (lVar6 == 0) goto LAB_00e9e430;
        lVar4 = lVar6 >> 1;
        puVar5 = __src + lVar4 * 5;
      } while (param_2 <= puVar5[3]);
    }
    __src = puVar5 + 5;
  }
LAB_00e9e430:
  if (puVar3 == __src) {
    local_18 = param_3;
    uStack_14 = param_4;
    local_10 = param_5;
    local_c = param_2;
    local_8 = param_6;
    if (*(uint *)(param_1 + 0xd4) <= uVar8) {
      FUN_00ffe354(param_1 + 200,param_1 + 0xd8,0,0x14);
      puVar3 = (uint *)(*(long *)(param_1 + 200) + (ulong)*(uint *)(param_1 + 0xd0) * 0x14);
    }
    puVar3[4] = local_8;
    *(ulong *)puVar3 = CONCAT44(uStack_14,local_18);
    *(ulong *)(puVar3 + 2) = CONCAT44(local_c,local_10);
    *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
  }
  else {
    if (__src[3] != param_2) {
      local_c = param_2;
      local_18 = param_3;
      uStack_14 = param_4;
      local_10 = param_5;
      local_8 = param_6;
      if (*(uint *)(param_1 + 0xd4) <= uVar8) {
        FUN_00ffe354(param_1 + 200,param_1 + 0xd8,0,0x14);
        uVar8 = *(uint *)(param_1 + 0xd0);
        __src = (uint *)((long)__src + (*(long *)(param_1 + 200) - (long)puVar7));
        puVar3 = (uint *)(*(long *)(param_1 + 200) + (ulong)uVar8 * 0x14);
      }
      lVar6 = 0;
      if (puVar3 != (uint *)0x0) {
        *(undefined8 *)puVar3 = *(undefined8 *)(puVar3 + -5);
        *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar3 + -3);
        puVar3[4] = puVar3[-1];
        uVar8 = *(uint *)(param_1 + 0xd0);
        lVar6 = *(long *)(param_1 + 200) + (ulong)uVar8 * 0x14;
      }
      __n = (lVar6 + -0x14) - (long)__src;
      if (((long)__n >> 2) * -0x3333333333333333 != 0) {
        memmove((void *)(lVar6 - __n),__src,__n);
        uVar8 = *(uint *)(param_1 + 0xd0);
      }
      puVar3 = &local_18;
      *(uint *)(param_1 + 0xd0) = uVar8 + 1;
      if (__src <= puVar3) {
        if (puVar3 < (uint *)(*(long *)(param_1 + 200) + (ulong)(uVar8 + 1) * 0x14)) {
          puVar3 = &uStack_4;
        }
      }
      uVar1 = *(undefined8 *)puVar3;
      uVar2 = *(undefined8 *)(puVar3 + 2);
      __src[4] = puVar3[4];
      *(undefined8 *)__src = uVar1;
      *(undefined8 *)(__src + 2) = uVar2;
      return;
    }
    *__src = param_3;
    __src[1] = param_4;
    __src[2] = param_5;
    __src[4] = param_6;
  }
  return;
}

