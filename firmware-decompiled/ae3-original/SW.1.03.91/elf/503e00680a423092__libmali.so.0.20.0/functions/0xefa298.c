// 功能：功能未能确认；可见对 switchD_00efa60c::caseD_0 的调用。
// rea decompile_all
// name: FUN_00efa298
// address: 0xefa298
// body: available
// range: 0xefa298-0xefa433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xefa3a0 to 0xef4958 FUN_00ef4958 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xefa3b4 to 0xef4634 FUN_00ef4634 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xefa3ec to 0xef2544 FUN_00ef2544 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xefa430 to 0xef2400 FUN_00ef2400 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00efa298(long param_1,long param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  
  uVar4 = (long)(param_2 - (param_1 + (ulong)*(uint *)(param_1 + 8) * -8)) >> 3;
  if ((*(byte *)(param_1 + 1) & 0x7f) != 0) {
    FUN_00ef4634(param_1,uVar4 & 0xffffffff);
    return;
  }
  FUN_00ef2d8c();
  pcVar5 = *(char **)(param_1 + (uVar4 & 0xffffffff) * 8 + (ulong)*(uint *)(param_1 + 8) * -8);
  FUN_00ef4634(param_1,uVar4 & 0xffffffff,param_3);
  if ((param_1 == param_3) || (((param_3 == 0 && (pcVar5 != (char *)0x0)) && (*pcVar5 == '\x01'))))
  {
    if (((*(byte *)(param_1 + 1) & 0x7f) == 2) || (*(int *)(param_1 + 0xc) != 0)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      FUN_00ef22dc(param_1);
    }
  }
  else {
    lVar2 = FUN_00ef8700(param_1);
    if (lVar2 == param_1) {
      if (((*(byte *)(param_1 + 1) & 0x7f) == 2) || (*(int *)(param_1 + 0xc) != 0)) {
        FUN_00ef2400(lVar2,pcVar5,param_3);
        return;
      }
      return;
    }
    if (((*(byte *)(param_1 + 1) & 0x7f) == 2) || (*(int *)(param_1 + 0xc) != 0)) {
      uVar3 = *(uint *)(param_1 + 8);
      if (uVar3 != 0) {
        uVar1 = uVar3 - 1;
        lVar7 = 0;
        while( true ) {
          lVar6 = lVar7 + (ulong)uVar3 * -8;
          lVar7 = lVar7 + 8;
          if (*(long *)(param_1 + lVar6) != 0) {
            FUN_00ef1b74(param_1 + lVar6,*(long *)(param_1 + lVar6));
          }
          *(undefined8 *)(param_1 + lVar6) = 0;
          if (lVar7 == ((ulong)uVar1 + 1) * 8) break;
          uVar3 = *(uint *)(param_1 + 8);
        }
      }
      if (((uint)*(ulong *)(param_1 + 0x10) >> 2 & 1) != 0) {
        switchD_00efa60c::caseD_0(*(ulong *)(param_1 + 0x10) & 0xfffffffffffffff8,lVar2);
      }
      FUN_00ef4958(param_1);
      return;
    }
  }
  FUN_00ef2544(param_1);
  return;
}

