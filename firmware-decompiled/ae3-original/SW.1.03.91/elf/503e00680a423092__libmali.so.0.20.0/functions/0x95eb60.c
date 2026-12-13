// 功能：功能未能确认；可见将 1 写入 lVar9 偏移 0x5b 处的操作。
// rea decompile_all
// name: FUN_0095eb60
// address: 0x95eb60
// body: available
// range: 0x95eb60-0x95ee9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x95ee20 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x95ee9c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0095eb60(long *param_1,long param_2,ulong param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,int param_7)

{
  char cVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  void *pvVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  code *pcVar10;
  long local_30;
  ulong local_28;
  long *local_18;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar3 = param_3 - 1;
  local_28 = param_3;
  if ((*(char *)(param_2 + uVar3) == '\0') && (local_28 = uVar3, param_3 < uVar3)) {
    local_28 = param_3;
  }
  local_30 = param_2;
  if ((*(char *)(*(long *)(param_1[0xe] + 0x200) + 0x188) == '\0') &&
     ((*(code **)(*(long *)param_1[0x11] + 0x60) == (code *)&LAB_0095df64 ||
      (cVar1 = (**(code **)(*(long *)param_1[0x11] + 0x60))(), cVar1 == '\0')))) {
    if (*(code **)(*param_1 + 0x170) != (code *)&LAB_0095df74) {
      (**(code **)(*param_1 + 0x170))(param_1);
    }
    local_18 = &local_30;
    local_8 = 5;
    local_7 = 1;
    FUN_00f96298(param_1[0x11]);
    if (*(code **)(*param_1 + 0x178) != (code *)&LAB_0095df78) {
      (**(code **)(*param_1 + 0x178))(param_1,param_4,0);
    }
  }
  else {
    uVar2 = FUN_0095e768(param_1,local_30,local_28,param_6);
    std::vector<std::string,std::allocator<std::string>>::operator=
              ((vector<std::string,std::allocator<std::string>> *)(param_1[0x2e] + 0x18),
               (vector *)(param_5 + 0x18));
    plVar4 = (long *)FUN_00f2f2a8(param_1[0x2e],param_1[0x10],param_1[0x11],param_1[0xf],uVar2);
    *(undefined1 *)(param_1[0x11] + 0xfc) = 0;
    pcVar10 = *(code **)(*(long *)(param_1[0xe] + 8) + 0x38);
    if (pcVar10 == (code *)0x0) {
      pcVar10 = *(code **)(*(long *)(param_1[0xe] + 8) + 0x68);
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)(*pcVar10)();
      pcVar10 = *(code **)(*(long *)(param_1[0xe] + 8) + 0x68);
    }
    if ((pcVar10 == (code *)0x0) ||
       (plVar6 = (long *)(*pcVar10)(param_4,plVar4,pvVar5,param_5), plVar6 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Inline asm not supported by this streamer because we don\'t have an asm parser for this target\n"
                   ,1);
    }
    if (*(code **)(*plVar4 + 0x48) != (code *)&LAB_0095df5c) {
      (**(code **)(*plVar4 + 0x48))(plVar4,param_7);
    }
    FUN_00f50020(plVar4,plVar6);
    *(char *)((long)plVar4 + 0x21) = (char)param_1[0x1f];
    if (param_7 == 1) {
      lVar9 = (**(code **)(*plVar4 + 0x28))(plVar4);
      *(undefined1 *)(lVar9 + 0x5b) = 1;
    }
    if (param_1[0x12] != 0) {
      pcVar10 = *(code **)(**(long **)(param_1[0x12] + 0x10) + 0x70);
      if (pcVar10 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1000,0x95ec98);
        (*pcVar10)();
      }
      plVar7 = (long *)(*pcVar10)();
      pcVar10 = *(code **)(*plVar6 + 0x28);
      uVar2 = (**(code **)(*plVar7 + 0x1a0))(plVar7,param_1[0x12]);
      if (pcVar10 != (code *)&DAT_0095df60) {
        (*pcVar10)(plVar6,uVar2);
      }
    }
    if (*(code **)(*param_1 + 0x170) != (code *)&LAB_0095df74) {
      (**(code **)(*param_1 + 0x170))(param_1);
    }
    cVar1 = (**(code **)(*plVar4 + 0x50))(plVar4,1);
    pcVar10 = *(code **)(*param_1 + 0x178);
    uVar8 = FUN_00f50e78(plVar6);
    if (pcVar10 != (code *)&LAB_0095df78) {
      (*pcVar10)(param_1,param_4,uVar8);
    }
    if ((cVar1 != '\0') && (*(long *)(param_1[0x2e] + 0x58) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Error parsing inline asm\n",1);
    }
    (**(code **)(*plVar6 + 8))(plVar6);
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    (**(code **)(*plVar4 + 8))(plVar4);
  }
  return;
}

