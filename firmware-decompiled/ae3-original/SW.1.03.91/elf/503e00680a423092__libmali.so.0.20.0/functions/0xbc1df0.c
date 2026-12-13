// 功能：功能未能确认；可见对 std::__throw_length_error、memmove 的调用。
// rea decompile_all
// name: FUN_00bc1df0
// address: 0xbc1df0
// body: available
// range: 0xbc1df0-0xbc2113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xbc2108 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00bc1df0(long param_1,int *param_2)

{
  ulong uVar1;
  uint uVar2;
  char cVar3;
  void *pvVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  int *piVar10;
  size_t __n;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 local_28;
  undefined1 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  lVar6 = param_1 + 0x18;
  cVar3 = FUN_00bbfbb4(lVar6,param_2,&local_38);
  piVar10 = (int *)CONCAT44(uStack_34,local_38);
  if (cVar3 == '\0') {
    uVar2 = *(uint *)(param_1 + 0x28);
    iVar8 = *(int *)(param_1 + 0x20) + 1;
    if ((uint)(iVar8 * 4) < uVar2 * 3) {
      if ((uVar2 - *(int *)(param_1 + 0x24)) - iVar8 <= uVar2 >> 3) goto LAB_00bc1fe0;
    }
    else {
      uVar2 = uVar2 * 2;
LAB_00bc1fe0:
      FUN_00bc1b74(lVar6,uVar2);
      FUN_00bbfbb4(lVar6,param_2,&local_38);
      piVar10 = (int *)CONCAT44(uStack_34,local_38);
      iVar8 = *(int *)(param_1 + 0x20) + 1;
    }
    *(int *)(param_1 + 0x20) = iVar8;
    local_38 = 0xffffffff;
    local_20 = auStack_10;
    local_28 = 0;
    local_18 = 0;
    local_14 = 4;
    if (*piVar10 != -1) {
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    }
    *piVar10 = *param_2;
    *(undefined8 *)(piVar10 + 2) = *(undefined8 *)(param_2 + 2);
    *(char *)(piVar10 + 4) = (char)param_2[4];
    FUN_0050d3e0(piVar10 + 6,param_2 + 6);
    piVar10[0xe] = 0;
  }
  else if (piVar10[0xe] != 0) {
    return (ulong)(uint)piVar10[0xe];
  }
  piVar5 = *(int **)(param_1 + 0x40);
  if (piVar5 == *(int **)(param_1 + 0x48)) {
    FUN_00bbe538(param_1 + 0x38,param_2);
  }
  else {
    lVar6 = 0;
    if (piVar5 != (int *)0x0) {
      *piVar5 = *param_2;
      *(undefined8 *)(piVar5 + 2) = *(undefined8 *)(param_2 + 2);
      *(char *)(piVar5 + 4) = (char)param_2[4];
      *(int **)(piVar5 + 6) = piVar5 + 10;
      piVar5[8] = 0;
      piVar5[9] = 4;
      if (param_2[8] != 0) {
        FUN_0050d3e0(piVar5 + 6,param_2 + 6);
      }
      lVar6 = *(long *)(param_1 + 0x40);
    }
    *(long *)(param_1 + 0x40) = lVar6 + 0x38;
  }
  pvVar4 = *(void **)(param_1 + 0x58);
  iVar8 = *(int *)(param_1 + 0xb0);
  uVar7 = (long)pvVar4 - *(long *)(param_1 + 0x50) >> 2;
  if (iVar8 + 1 <= uVar7) goto LAB_00bc1f68;
  uVar9 = (ulong)(uint)(iVar8 * 2);
  if (uVar9 <= uVar7) {
    if (uVar9 < uVar7) {
      *(ulong *)(param_1 + 0x58) = *(long *)(param_1 + 0x50) + uVar9 * 4;
    }
    goto LAB_00bc1f68;
  }
  uVar9 = uVar9 - uVar7;
  if (uVar9 == 0) goto LAB_00bc1f68;
  if (uVar9 <= (ulong)(*(long *)(param_1 + 0x60) - (long)pvVar4 >> 2)) {
    memset(pvVar4,0,uVar9 * 4);
    *(ulong *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + uVar9 * 4;
    iVar8 = *(int *)(param_1 + 0xb0);
    goto LAB_00bc1f68;
  }
  if (0x3fffffffffffffff - uVar7 < uVar9) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  uVar1 = uVar9;
  if (uVar9 < uVar7) {
    uVar1 = uVar7;
  }
  uVar1 = uVar1 + uVar7;
  if ((uVar1 < uVar7) || (0x3fffffffffffffff < uVar1)) {
    uVar7 = 0xfffffffffffffffc;
LAB_00bc20e0:
    pvVar4 = operator_new(uVar7);
  }
  else {
    uVar7 = 0;
    pvVar4 = (void *)0x0;
    if (uVar1 != 0) {
      uVar7 = uVar1 * 4;
      goto LAB_00bc20e0;
    }
  }
  __n = *(long *)(param_1 + 0x58) - (long)*(void **)(param_1 + 0x50);
  if ((long)__n >> 2 != 0) {
    memmove(pvVar4,*(void **)(param_1 + 0x50),__n);
  }
  memset((void *)((long)pvVar4 + __n),0,uVar9 * 4);
  if (*(void **)(param_1 + 0x50) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x50));
  }
  *(void **)(param_1 + 0x50) = pvVar4;
  *(void **)(param_1 + 0x58) = (void *)((long)((long)pvVar4 + __n) + uVar9 * 4);
  *(ulong *)(param_1 + 0x60) = (long)pvVar4 + uVar7;
  iVar8 = *(int *)(param_1 + 0xb0);
LAB_00bc1f68:
  piVar10[0xe] = iVar8;
  uVar2 = *(uint *)(param_1 + 0xb0);
  iVar8 = *(int *)(param_1 + 0x30);
  *(uint *)(param_1 + 0xb0) = uVar2 + 1;
  *(int *)(param_1 + 0x30) = iVar8 + 1;
  *(int *)(*(long *)(param_1 + 0x50) + (ulong)uVar2 * 4) = iVar8;
  return (ulong)(uint)piVar10[0xe] | 0x100000000;
}

