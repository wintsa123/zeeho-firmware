// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_009ab620
// address: 0x9ab620
// body: available
// range: 0x9ab620-0x9ab867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9ab840 to 0x9aadf0 FUN_009aadf0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009ab620(ulong param_1,long *param_2)

{
  code *pcVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  
  param_1 = param_1 & 0xfffffffffffffff8;
  lVar9 = *(long *)(param_1 + 0x28);
  lVar3 = FUN_00e7d0bc(lVar9);
  if (*(char *)(lVar3 + 0x10) == '\x19') {
    cVar2 = FUN_00eceafc(param_1);
  }
  else {
    if ((*(char *)(lVar3 + 0x10) != '\x1f') ||
       (lVar3 = 0, (*(byte *)((long)param_2 + 0x299) & 1) == 0)) {
      return 0;
    }
    cVar2 = FUN_00eceafc(param_1);
  }
  if ((((cVar2 != '\0') || (cVar2 = FUN_00ecedf0(param_1), cVar2 != '\0')) ||
      (cVar2 = FUN_00ecea08(param_1), cVar2 != '\0')) ||
     (cVar2 = FUN_00e450a0(param_1,0,0), cVar2 == '\0')) {
    plVar6 = (long *)**(long **)(lVar9 + 0x28);
    while( true ) {
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x9ab708);
        (*pcVar1)();
      }
      uVar8 = (ulong)(plVar6 + -3);
      if (param_1 == uVar8) break;
      if ((*(char *)(plVar6 + -1) == 'O') && (lVar4 = plVar6[-6], lVar4 != 0)) {
        if ((*(char *)(lVar4 + 0x10) == '\0') &&
           (((*(byte *)(lVar4 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar4 + 0x24) - 0x22U < 4))))
        goto LAB_009ab6f8;
        if ((lVar4 == 0) ||
           ((((*(char *)(lVar4 + 0x10) != '\0' || ((*(byte *)(lVar4 + 0x21) >> 5 & 1) == 0)) ||
             (uVar8 == 0)) || (*(int *)(lVar4 + 0x24) != 0x7c)))) goto LAB_009ab698;
        plVar6 = (long *)*plVar6;
      }
      else {
LAB_009ab698:
        cVar2 = FUN_00eceafc(uVar8);
        if (cVar2 != '\0') {
          return 0;
        }
        cVar2 = FUN_00ecedf0(uVar8);
        if (cVar2 != '\0') {
          return 0;
        }
        cVar2 = FUN_00ecea08(uVar8);
        if (cVar2 != '\0') {
          return 0;
        }
        cVar2 = FUN_00e450a0(uVar8,0,0);
        if (cVar2 == '\0') {
          return 0;
        }
LAB_009ab6f8:
        plVar6 = (long *)*plVar6;
      }
    }
  }
  uVar7 = *(undefined8 *)(lVar9 + 0x38);
  if (*(code **)(*param_2 + 0x10) == (code *)&LAB_009a8aa4) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x9ab7d0);
    (*pcVar1)();
  }
  plVar6 = (long *)(**(code **)(*param_2 + 0x10))(param_2,uVar7);
  uVar5 = 0;
  if (*(code **)(*plVar6 + 0x38) != (code *)&LAB_005c4100) {
    uVar5 = (**(code **)(*plVar6 + 0x38))();
  }
  if (((lVar3 == 0) || (uVar8 = (ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff, (int)uVar8 == 0)) ||
     (*(char *)(*(long *)(lVar3 + uVar8 * -0x18) + 0x10) == '\t')) {
    return 1;
  }
  uVar7 = FUN_009aadf0(uVar7,param_1,lVar3,uVar5);
  return uVar7;
}

