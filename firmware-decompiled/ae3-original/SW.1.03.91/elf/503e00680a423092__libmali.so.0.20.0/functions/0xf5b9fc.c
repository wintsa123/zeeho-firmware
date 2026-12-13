// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_00f5b9fc
// address: 0xf5b9fc
// body: available
// range: 0xf5b9fc-0xf5bbc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5bb50 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf5bbac to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5b9fc(undefined8 *param_1)

{
  bool bVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  
  *param_1 = &PTR_FUN_013ae000;
  FUN_0101ea54(param_1 + 0x4f);
  param_1[0x49] = &DAT_013b0710;
  FUN_0101eec8(param_1 + 0x49);
  if ((undefined8 *)param_1[0x37] != param_1 + 0x39) {
    free((undefined8 *)param_1[0x37]);
  }
  if ((undefined8 *)param_1[0x25] != param_1 + 0x27) {
    free((undefined8 *)param_1[0x25]);
  }
  pvVar3 = (void *)param_1[0x24];
  if (pvVar3 == (void *)0x0) {
    plVar2 = (long *)param_1[0x23];
  }
  else {
    FUN_00f6177c(pvVar3);
    operator_delete(pvVar3);
    plVar2 = (long *)param_1[0x23];
  }
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[0x20];
  if (plVar2 != (long *)0x0) {
    if (*(code **)(*plVar2 + 8) != FUN_009e25ac) {
      (**(code **)(*plVar2 + 8))(plVar2);
      FUN_00f953dc(param_1);
      operator_delete(param_1);
      return;
    }
    *plVar2 = (long)&PTR_FUN_013b04a0;
    if (plVar2[3] != plVar2[1]) {
      FUN_0101f120(plVar2);
    }
    lVar4 = plVar2[5];
    if (lVar4 != 0) {
      if (((int)plVar2[4] == 0) || (plVar2[1] != 0)) {
        uVar5 = plVar2[2] - plVar2[1];
      }
      else {
        uVar5 = FUN_0101e87c(plVar2);
        lVar4 = plVar2[5];
      }
      bVar1 = *(long *)(lVar4 + 0x18) != *(long *)(lVar4 + 8);
      if (uVar5 == 0) {
        if (bVar1) {
          FUN_0101f120(lVar4);
        }
        FUN_0101efd8(lVar4,0,0,0);
      }
      else {
        if (bVar1) {
          FUN_0101f120(lVar4);
        }
        pvVar3 = operator_new__(uVar5);
        FUN_0101efd8(lVar4,pvVar3,uVar5,1);
      }
    }
    FUN_0101eec8(plVar2);
    operator_delete(plVar2);
  }
  FUN_00f953dc(param_1);
  operator_delete(param_1);
  return;
}

