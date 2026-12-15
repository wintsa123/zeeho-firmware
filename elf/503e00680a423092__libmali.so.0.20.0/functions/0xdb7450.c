// 功能：功能未能确认；通过 *plVar3 + 0x90 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00db7450
// address: 0xdb7450
// body: available
// range: 0xdb7450-0xdb769b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdb74e8 to 0xeea4bc FUN_00eea4bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdb7664 to 0xeea4bc FUN_00eea4bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db7450(undefined8 param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  
  lVar2 = param_2[1];
  if (*param_2 == lVar2) {
LAB_00db749c:
    iVar1 = (**(code **)(**(long **)(lVar2 + -8) + 0x28))(*(long **)(lVar2 + -8));
  }
  else {
    do {
      iVar1 = (**(code **)(**(long **)(lVar2 + -8) + 0x28))(*(long **)(lVar2 + -8));
      if (iVar1 < 5) {
        lVar2 = param_2[1];
        goto LAB_00db749c;
      }
      FUN_00ee558c(param_2);
      lVar2 = param_2[1];
    } while (*param_2 != lVar2);
    iVar1 = (**(code **)(**(long **)(lVar2 + -8) + 0x28))(*(long **)(lVar2 + -8));
  }
  if (iVar1 == 4) {
    lVar2 = *(long *)(param_2[1] + -8);
    if (lVar2 == 0) {
      lVar2 = 0x28;
    }
    FUN_00eea4bc(lVar2,param_1,1);
    return;
  }
  lVar2 = *(long *)(param_2[1] + -8);
  plVar3 = operator_new(0x218);
  FUN_00db7314();
  plVar5 = (long *)param_2[1];
  plVar6 = (long *)*param_2;
  if ((((plVar5 != plVar6) && (plVar3[0x19] = plVar5[-1] + 0xd8, plVar6 != plVar5 + -1)) &&
      (plVar3[0x1a] = plVar5[-2] + 0xd8, plVar6 != plVar5 + -2)) &&
     (((plVar3[0x1b] = plVar5[-3] + 0xd8, plVar6 != plVar5 + -3 &&
       (plVar3[0x1c] = plVar5[-4] + 0xd8, plVar6 != plVar5 + -4)) &&
      ((plVar3[0x1d] = plVar5[-5] + 0xd8, plVar6 != plVar5 + -5 &&
       (plVar3[0x1e] = plVar5[-6] + 0xd8, plVar6 != plVar5 + -6)))))) {
    plVar3[0x1f] = plVar5[-7] + 0xd8;
  }
  plVar5 = plVar3 + 5;
  lVar2 = *(long *)(lVar2 + 8);
  uVar4 = *(uint *)(lVar2 + 0x78);
  if (*(uint *)(lVar2 + 0x7c) <= uVar4) {
    FUN_00ffe354(lVar2 + 0x70,lVar2 + 0x80,0,8);
    uVar4 = *(uint *)(lVar2 + 0x78);
  }
  *(long **)(*(long *)(lVar2 + 0x70) + (ulong)uVar4 * 8) = plVar5;
  *(int *)(lVar2 + 0x78) = *(int *)(lVar2 + 0x78) + 1;
  if (*(code **)(*plVar3 + 0x90) != (code *)&LAB_00710ecc) {
    plVar3 = (long *)(**(code **)(*plVar3 + 0x90))(plVar3);
  }
  FUN_00eeae04(lVar2,plVar3);
  FUN_00ee6f60(param_2,plVar5);
  FUN_00eea4bc(plVar5,param_1,1);
  return;
}

