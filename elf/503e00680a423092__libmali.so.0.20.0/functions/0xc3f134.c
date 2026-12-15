// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00c3f134
// address: 0xc3f134
// body: available
// range: 0xc3f134-0xc3f467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc3f464 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00c3f134(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5,
                   undefined8 param_6,long param_7)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long local_28;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_8 = 1;
  lVar13 = param_1[7];
  lVar12 = param_1[6];
  local_7 = 1;
  lVar7 = lVar12 + lVar13 * 0x20;
  iVar10 = (int)param_5;
  if (lVar7 == lVar12) {
    plVar5 = (long *)FUN_00f0bc48(0x48,iVar10 + 1,(int)lVar13 << 4);
    iVar8 = 0;
    uVar6 = **(undefined8 **)(param_2 + 0x10);
    plVar11 = plVar5 + param_5 * -3 + -3;
    lVar12 = lVar7;
  }
  else {
    iVar8 = 0;
    lVar9 = lVar12;
    do {
      lVar1 = lVar9 + 0x20;
      iVar8 = iVar8 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar1;
    } while (lVar7 != lVar1);
    plVar5 = (long *)FUN_00f0bc48(0x48,iVar8 + iVar10 + 1,(int)lVar13 << 4);
    uVar4 = 0;
    uVar6 = **(undefined8 **)(param_2 + 0x10);
    lVar9 = lVar12;
    do {
      lVar1 = lVar9 + 0x20;
      uVar4 = uVar4 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar1;
    } while (lVar7 != lVar1);
    iVar8 = 0;
    plVar11 = plVar5 + (param_5 + (ulong)uVar4) * -3 + -3;
    lVar9 = lVar12;
    do {
      lVar1 = lVar9 + 0x20;
      iVar8 = iVar8 + (int)(*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 3);
      lVar9 = lVar1;
    } while (lVar7 != lVar1);
  }
  FUN_00ecda34(plVar5,uVar6,0x37,plVar11,iVar10 + iVar8 + 1,0);
  plVar5[7] = 0;
  FUN_00ed19b4(plVar5,param_2,param_3,param_4,param_5,lVar12,lVar13,local_18);
  bVar2 = *(byte *)(plVar5 + 2);
  if (bVar2 < 0x18) {
    if (bVar2 != 5) goto LAB_00c3f2b0;
    uVar4 = (uint)*(ushort *)((long)plVar5 + 0x12);
  }
  else {
    uVar4 = bVar2 - 0x18;
  }
  if (uVar4 != 0x35) {
    if ((0x34 < uVar4) && (uVar4 - 0x3c < 3)) goto LAB_00c3f2b0;
    cVar3 = *(char *)(*plVar5 + 8);
    if (cVar3 == '\x10') {
      cVar3 = *(char *)(**(long **)(*plVar5 + 0x10) + 8);
    }
    if (5 < (byte)(cVar3 - 1U)) goto LAB_00c3f2b0;
  }
  lVar7 = param_1[5];
  local_28 = param_7;
  if ((param_7 != 0) || (local_28 = param_1[4], local_28 != 0)) {
    FUN_00efbf54(plVar5,3,local_28);
  }
  FUN_00ecdf6c(plVar5,(int)lVar7);
LAB_00c3f2b0:
  plVar11 = (long *)param_1[2];
  if (param_1[1] != 0) {
    FUN_00e7cee0(param_1[1] + 0x28,plVar5);
    lVar7 = *plVar11;
    plVar5[4] = (long)plVar11;
    plVar5[3] = lVar7;
    *(long **)(lVar7 + 8) = plVar5 + 3;
    *plVar11 = (long)(plVar5 + 3);
  }
  FUN_00f115ec(plVar5,param_6,1);
  if (param_1[10] == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*(code *)param_1[0xb])(param_1 + 8,plVar5);
  local_18[0] = *param_1;
  if (local_18[0] != 0) {
    plVar11 = plVar5 + 6;
    FUN_00ef4498(local_18,local_18[0],2);
    if (plVar11 == local_18) {
      if (local_18[0] != 0) {
        FUN_00ef1b74(local_18);
        return plVar5;
      }
    }
    else {
      if (plVar5[6] != 0) {
        FUN_00ef1b74(plVar11);
      }
      plVar5[6] = local_18[0];
      if (local_18[0] != 0) {
        FUN_00ef4ba0(local_18,local_18[0],plVar11);
      }
    }
  }
  return plVar5;
}

