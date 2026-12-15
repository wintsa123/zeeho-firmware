// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_006788ec
// address: 0x6788ec
// body: available
// range: 0x6788ec-0x678a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6789fc to 0x70810c FUN_0070810c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x678a74 to 0x70810c FUN_0070810c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006788ec(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  size_t sVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  uVar2 = *(uint *)(param_1 + 0x40);
  plVar3 = *(long **)(param_1 + 0x38);
  plVar1 = plVar3 + uVar2;
  lVar7 = (long)((ulong)uVar2 * 8) >> 3;
  while (0 < lVar7) {
    lVar5 = lVar7 >> 1;
    lVar6 = lVar5;
    if (*(uint *)(plVar3[lVar5] + 0x10) < *(uint *)(param_2 + 0x10)) {
      lVar6 = lVar7;
    }
    else {
      while( true ) {
        lVar5 = lVar6 >> 1;
        if (lVar6 == 0) goto LAB_00678958;
        if (*(uint *)(plVar3[lVar5] + 0x10) < *(uint *)(param_2 + 0x10)) break;
        lVar6 = lVar5;
      }
    }
    plVar3 = plVar3 + lVar5 + 1;
    lVar7 = (lVar6 - lVar5) + -1;
  }
LAB_00678958:
  if ((plVar1 != plVar3) && (*(int *)(*plVar3 + 0x10) == *(int *)(param_2 + 0x10))) {
    sVar4 = (long)plVar1 - (long)(plVar3 + 1);
    if ((long)sVar4 >> 3 == 0) {
      *(uint *)(param_1 + 0x40) = uVar2 - 1;
    }
    else {
      memmove(plVar3,plVar3 + 1,sVar4);
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x90);
  plVar3 = *(long **)(param_1 + 0x88);
  plVar1 = plVar3 + uVar2;
  lVar7 = (long)((ulong)uVar2 * 8) >> 3;
  while (0 < lVar7) {
    lVar5 = lVar7 >> 1;
    lVar6 = lVar5;
    if (*(uint *)(plVar3[lVar5] + 0x10) < *(uint *)(param_2 + 0x10)) {
      lVar6 = lVar7;
    }
    else {
      while( true ) {
        lVar5 = lVar6 >> 1;
        if (lVar6 == 0) goto LAB_006789d0;
        if (*(uint *)(plVar3[lVar5] + 0x10) < *(uint *)(param_2 + 0x10)) break;
        lVar6 = lVar5;
      }
    }
    plVar3 = plVar3 + lVar5 + 1;
    lVar7 = (lVar6 - lVar5) + -1;
  }
LAB_006789d0:
  if ((plVar1 == plVar3) || (*(int *)(*plVar3 + 0x10) != *(int *)(param_2 + 0x10))) {
    FUN_0070810c(param_1,param_2);
    return;
  }
  sVar4 = (long)plVar1 - (long)(plVar3 + 1);
  if ((long)sVar4 >> 3 == 0) {
    *(uint *)(param_1 + 0x90) = uVar2 - 1;
  }
  else {
    memmove(plVar3,plVar3 + 1,sVar4);
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
  }
  FUN_0070810c(param_1,param_2);
  return;
}

