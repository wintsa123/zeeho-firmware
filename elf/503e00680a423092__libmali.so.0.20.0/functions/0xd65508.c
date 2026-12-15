// 功能：功能未能确认；函数体调用了 FUN_00d637b8、FUN_00d64f58。
// rea decompile_all
// name: FUN_00d65508
// address: 0xd65508
// body: available
// range: 0xd65508-0xd657b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd657b0 to 0x226dcc FUN_00226dcc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d65508(long *param_1,long param_2,long *param_3,long param_4,uint param_5,long param_6,
                 undefined8 param_7)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  int iVar7;
  long *local_48;
  long local_40;
  long *local_38;
  long local_30;
  long *local_28;
  long local_20;
  long *local_18;
  long local_10;
  byte local_8;
  
  if ((param_1 == param_3) && ((int)param_2 == (int)param_4)) {
    return;
  }
  local_48 = param_1;
  local_40 = param_2;
  local_38 = param_3;
  local_30 = param_4;
  cVar3 = FUN_00d637b8(param_6,&local_38,&local_28);
  plVar5 = local_28 + 2;
  if (cVar3 == '\0') {
    uVar1 = *(uint *)(param_6 + 0x10);
    iVar7 = *(int *)(param_6 + 8) + 1;
    if ((uint)(iVar7 * 4) < uVar1 * 3) {
      if ((uVar1 - *(int *)(param_6 + 0xc)) - iVar7 <= uVar1 >> 3) goto LAB_00d65724;
    }
    else {
      uVar1 = uVar1 * 2;
LAB_00d65724:
      FUN_00d64f58(param_6,uVar1);
      FUN_00d637b8(param_6,&local_38,&local_28);
      iVar7 = *(int *)(param_6 + 8) + 1;
    }
    *(int *)(param_6 + 8) = iVar7;
    if ((*local_28 != -8) || ((int)local_28[1] != -1)) {
      *(int *)(param_6 + 0xc) = *(int *)(param_6 + 0xc) + -1;
    }
    *(undefined4 *)(local_28 + 4) = 0;
    *local_28 = (long)local_38;
    local_28[1] = local_30;
    plVar5 = local_28 + 2;
    *plVar5 = 0;
    *(undefined4 *)(local_28 + 3) = 0;
    *(undefined4 *)((long)local_28 + 0x1c) = 0;
  }
  plVar2 = local_28;
  cVar3 = FUN_00d64688(plVar5,&local_48,&local_28);
  if (cVar3 != '\0') {
    if (6 < (param_5 & 0xff)) goto LAB_00d657a8;
    uVar6 = local_28[2];
    uVar4 = 1L << ((byte)param_5 & 0x3f);
    if ((uVar4 & uVar6) != 0) {
      return;
    }
    goto LAB_00d65668;
  }
  uVar1 = *(uint *)(plVar2 + 4);
  iVar7 = (int)plVar2[3] + 1;
  if ((uint)(iVar7 * 4) < uVar1 * 3) {
    if ((uVar1 - *(int *)((long)plVar2 + 0x1c)) - iVar7 <= uVar1 >> 3) goto LAB_00d65774;
  }
  else {
    uVar1 = uVar1 * 2;
LAB_00d65774:
    FUN_00d65134(plVar5,uVar1);
    FUN_00d64688(plVar5,&local_48,&local_28);
    iVar7 = (int)plVar2[3] + 1;
  }
  *(int *)(plVar2 + 3) = iVar7;
  if ((*local_28 != -8) || ((int)local_28[1] != -1)) {
    *(int *)((long)plVar2 + 0x1c) = *(int *)((long)plVar2 + 0x1c) + -1;
  }
  local_28[2] = 0;
  *local_28 = (long)local_48;
  local_28[1] = local_40;
  if (6 < (param_5 & 0xff)) {
LAB_00d657a8:
                    /* WARNING: Subroutine does not return */
    FUN_00226dcc(param_5 & 0xff,"bitset::test");
  }
  uVar6 = 0;
  uVar4 = 1L << (param_5 & 0x3f);
LAB_00d65668:
  local_28[2] = uVar6 | uVar4;
  local_28 = param_1;
  local_20 = param_2;
  local_18 = param_3;
  local_10 = param_4;
  local_8 = (byte)param_5;
  FUN_00d61ae8(param_7,&local_28);
  return;
}

