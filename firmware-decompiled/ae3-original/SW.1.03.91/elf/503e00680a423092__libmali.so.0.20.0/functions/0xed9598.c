// 功能：功能未能确认；可见对 memcpy、exit 的调用。
// rea decompile_all
// name: FUN_00ed9598
// address: 0xed9598
// body: available
// range: 0xed9598-0xed9883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xed97fc to 0x209c50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed9598(long *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  void *__dest;
  long lVar2;
  char *pcVar3;
  long *plVar4;
  size_t __n;
  char in_stack_00000020;
  char in_stack_000000b8;
  undefined **local_38;
  undefined8 local_30;
  undefined *local_28;
  int local_20;
  byte local_1c;
  
  FUN_00eb1d08(&local_28,param_2,param_3,0);
  lVar2 = *param_1;
  if ((local_20 - 8U < 9) && (plVar4 = *(long **)(lVar2 + 0x68), plVar4 != (long *)0x0)) {
    local_38 = &local_28;
    FUN_0101d1f0(plVar4);
    cVar1 = FUN_0101d284(plVar4,0);
    if (cVar1 != '\0') {
      (**(code **)(*plVar4 + 0x68))(plVar4);
      FUN_00eb3c34(plVar4,&local_38);
      (**(code **)(*plVar4 + 0x70))(plVar4);
      FUN_0101d330(plVar4);
    }
    FUN_0101d334(plVar4);
    lVar2 = *param_1;
  }
  plVar4 = *(long **)(lVar2 + 0x50);
  if (plVar4 == (long *)0x0) goto LAB_00ed9654;
  if (*(char *)(lVar2 + 0x58) != '\0') goto switchD_00ed9718_default;
LAB_00ed960c:
  if (*(code **)(*plVar4 + 0x10) == FUN_00ed9084) {
    if ((code *)plVar4[2] != (code *)0x0) {
      (*(code *)plVar4[2])(&local_28,plVar4[1]);
      return;
    }
  }
  else {
    cVar1 = (**(code **)(*plVar4 + 0x10))(plVar4,&local_28);
    if (cVar1 != '\0') {
      return;
    }
  }
LAB_00ed9654:
  if ((7 < local_20) && (local_20 < 0x11)) {
    cVar1 = (**(code **)(local_28 + 0x20))(&local_28);
    if (cVar1 == '\0') {
      return;
    }
    if ((in_stack_000000b8 != '\0') && (in_stack_00000020 == '\0')) {
      return;
    }
  }
  local_30 = FUN_010210a8();
  local_38 = &PTR_LAB_01395340;
  lVar2 = FUN_010210a8();
  plVar4 = (long *)(ulong)local_1c;
  switch(plVar4) {
  case (long *)0x0:
    __dest = *(void **)(lVar2 + 0x18);
    __n = 5;
    pcVar3 = "error";
    if ((ulong)(*(long *)(lVar2 + 0x10) - (long)__dest) < 5) goto LAB_00ed9774;
    goto LAB_00ed9830;
  case (long *)0x1:
    __n = 7;
    pcVar3 = "warning";
    break;
  case (long *)0x2:
    __n = 6;
    pcVar3 = "remark";
    break;
  case (long *)0x3:
    __n = 4;
    pcVar3 = "note";
    break;
  default:
switchD_00ed9718_default:
    if ((7 < local_20) && (local_20 < 0x11)) goto code_r0x00ed96d0;
    goto LAB_00ed960c;
  }
  __dest = *(void **)(lVar2 + 0x18);
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)__dest) < __n) {
LAB_00ed9774:
    lVar2 = FUN_0101f278(lVar2,pcVar3,__n);
    pcVar3 = *(char **)(lVar2 + 0x18);
  }
  else {
LAB_00ed9830:
    memcpy(__dest,pcVar3,__n);
    pcVar3 = (char *)(*(long *)(lVar2 + 0x18) + __n);
    *(char **)(lVar2 + 0x18) = pcVar3;
  }
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)pcVar3) < 2) {
    FUN_0101f278(lVar2,": ",2);
  }
  else {
    pcVar3[0] = ':';
    pcVar3[1] = ' ';
    *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 2;
  }
  FUN_00eb1bc0(&local_28,&local_38);
  lVar2 = FUN_010210a8();
  if (*(char **)(lVar2 + 0x10) == *(char **)(lVar2 + 0x18)) {
    FUN_0101f278(lVar2,"\n",1);
  }
  else {
    **(char **)(lVar2 + 0x18) = '\n';
    *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 1;
  }
  if (local_1c == 0) {
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  return;
code_r0x00ed96d0:
  cVar1 = (**(code **)(local_28 + 0x20))(&local_28);
  if ((cVar1 != '\0') && ((in_stack_000000b8 == '\0' || (in_stack_00000020 != '\0'))))
  goto LAB_00ed96f8;
  goto LAB_00ed9654;
LAB_00ed96f8:
  plVar4 = *(long **)(*param_1 + 0x50);
  goto LAB_00ed960c;
}

