// 功能：功能未能确认；可见将 0 写入 plVar2 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00f8cdc8
// address: 0xf8cdc8
// body: available
// range: 0xf8cdc8-0xf8cf97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf8ce70 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf8cf94 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8cdc8(long *param_1,undefined8 param_2,long param_3)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  ulong *puVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong local_8;
  
  if ((int)param_1[0x24] != 0) {
    plVar2 = operator_new(0xe0);
    FUN_00f83f88(plVar2,1,0,0);
    *(undefined1 *)(plVar2 + 6) = 0;
    plVar2[8] = (long)(plVar2 + 10);
    *(undefined1 *)((long)plVar2 + 0x31) = 0;
    plVar2[0xe] = (long)(plVar2 + 0x10);
    plVar2[7] = 0;
    *(undefined4 *)(plVar2 + 9) = 0;
    lVar6 = 0;
    *(undefined4 *)((long)plVar2 + 0x4c) = 0x20;
    *(undefined4 *)(plVar2 + 0xf) = 0;
    *(undefined4 *)((long)plVar2 + 0x7c) = 4;
    if (*(uint *)(param_1 + 0xe) != 0) {
      lVar6 = *(long *)(param_1[0xd] + (ulong)*(uint *)(param_1 + 0xe) * 0x20 + -0x20);
    }
    plVar3 = (long *)param_1[0x21];
    lVar5 = *plVar3;
    *plVar2 = lVar5;
    plVar2[1] = (long)plVar3;
    *(long **)(lVar5 + 8) = plVar2;
    *plVar3 = (long)plVar2;
    plVar2[3] = lVar6;
    plVar7 = (long *)param_1[0x23];
    plVar3 = plVar7 + *(uint *)(param_1 + 0x24);
    for (; plVar7 != plVar3; plVar7 = plVar7 + 1) {
      puVar4 = (ulong *)*plVar7;
      puVar4[3] = 0;
      *(byte *)((long)puVar4 + 9) =
           *(byte *)((long)puVar4 + 9) & 0xf0 | *(byte *)((long)puVar4 + 9) & 3 | 4;
      *puVar4 = (ulong)plVar2 | *puVar4 & 7;
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  *(undefined1 *)(param_1[1] + 0x450) = 0;
  FUN_00f65504(param_1[0x20],param_2);
  local_8 = 0;
  if (param_3 == 0) {
    lVar6 = FUN_00f90788(param_2,0);
    param_1[0x21] = lVar6;
    return;
  }
  if (*(code **)(*param_1 + 0x40) == (code *)&LAB_00f8b148) {
    if (*(char *)((long)param_1 + 0xfc) == '\0') {
      lVar6 = 0;
    }
    else {
      lVar6 = param_1[0x20];
    }
  }
  else {
    lVar6 = (**(code **)(*param_1 + 0x40))(param_1);
  }
  cVar1 = FUN_00f81578(param_3,&local_8,lVar6);
  if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Cannot evaluate subsection number",1);
  }
  if (0x2000 < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Subsection number out of range",1);
  }
  lVar6 = FUN_00f90788(param_2);
  param_1[0x21] = lVar6;
  return;
}

