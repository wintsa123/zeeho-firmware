// 功能：功能未能确认；函数体调用了 FUN_002b8d80、FUN_0028a880。
// rea decompile_all
// name: FUN_0028b700
// address: 0x28b700
// body: available
// range: 0x28b700-0x28b843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28b740 to 0x28a880 FUN_0028a880 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28b804 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28b828 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28b834 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028b700(long param_1,long *param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  code *UNRECOVERED_JUMPTABLE_00;
  ulong uVar5;
  long lVar6;
  
  uVar5 = param_3 & 0xffffffff;
  lVar6 = *(long *)(param_1 + 0xdc30);
  uVar1 = (uint)param_3;
  if (lVar6 == 0) {
    if (*(long *)(param_1 + 0xdc28) != 0) {
      FUN_002b8d80(param_1,3,8);
      return;
    }
    if ((*(long *)(param_1 + 0x10310) == 0) ||
       (lVar6 = *(long *)(*(long *)(param_1 + 0x10310) + 0x58), lVar6 == 0)) {
      FUN_002b8d80(param_1,3,0x13);
      return;
    }
    if (uVar1 == 0xffffffff) {
      return;
    }
    if ((int)uVar1 < 0) goto LAB_0028b7f8;
    if ((*(char *)((long)param_2 + 7) == '\0') && (uVar1 < *(uint *)(lVar6 + 0x20))) {
      uVar2 = -(uVar5 >> 0x1f) & 0xffffffc000000000 | uVar5 << 6;
      lVar4 = *(long *)(lVar6 + 0x28);
      if (*param_2 != *(long *)(lVar4 + uVar2)) {
        *(long *)(lVar4 + uVar2) = *param_2;
        uVar3 = 1;
        goto LAB_0028b730;
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(lVar4 + uVar2 + 0x38);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0028b7f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(lVar4 + uVar2 + 8,lVar6,param_3 & 0xffffffff,param_2[1]);
        return;
      }
      goto LAB_0028b814;
    }
  }
  else {
    if (uVar1 == 0xffffffff) {
      return;
    }
    if ((int)uVar1 < 0) {
LAB_0028b7f8:
      FUN_002b8d80(param_1,3,0x10);
      return;
    }
    if ((*(char *)((long)param_2 + 7) == '\0') && (uVar1 < *(uint *)(lVar6 + 0x20))) {
      uVar2 = -(param_3 >> 0x1f & 1) & 0xffffffc000000000 | (param_3 & 0xffffffff) << 6;
      lVar4 = *(long *)(lVar6 + 0x28);
      if (*param_2 != *(long *)(lVar4 + uVar2)) {
        *(long *)(lVar4 + uVar2) = *param_2;
        uVar3 = 1;
        goto LAB_0028b730;
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(lVar4 + uVar2 + 0x38);
      if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0028b780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(lVar4 + uVar2 + 8,lVar6,param_3,param_2[1]);
        return;
      }
LAB_0028b814:
      uVar3 = 1;
      goto LAB_0028b730;
    }
  }
  uVar3 = 0;
LAB_0028b730:
  FUN_0028a880(param_1,lVar6,param_2,uVar5,uVar3);
  return;
}

