// 功能：功能未能确认；可见将 0xffffffff 写入 lVar7 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00a50e38
// address: 0xa50e38
// body: available
// range: 0xa50e38-0xa50f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa50f24 to 0xa50d14 FUN_00a50d14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a50e38(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  plVar1 = (long *)(param_1 + 0x140);
  if (plVar1 == *(long **)(param_1 + 0x140)) {
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x60);
    return;
  }
  if (param_2 == (long *)0x0) {
    param_2 = *(long **)(param_1 + 0x148);
  }
  else if (param_2 != *(long **)(param_1 + 0x148)) {
    iVar4 = *(int *)(*param_2 + 0x30);
    for (; uVar5 = (ulong)(iVar4 + 1), param_2 != plVar1; param_2 = (long *)param_2[1]) {
LAB_00a50e70:
      iVar2 = (int)param_2[6];
      iVar4 = (int)uVar5;
      if (iVar2 != iVar4) {
        if (iVar2 != -1) {
          *(undefined8 *)(*(long *)(param_1 + 0x60) + (long)iVar2 * 8) = 0;
        }
        lVar6 = *(long *)(param_1 + 0x60);
        lVar7 = *(long *)(lVar6 + uVar5 * 8);
        if (lVar7 != 0) {
          *(undefined4 *)(lVar7 + 0x30) = 0xffffffff;
          lVar6 = *(long *)(param_1 + 0x60);
        }
        *(long **)(lVar6 + uVar5 * 8) = param_2;
        *(int *)(param_2 + 6) = iVar4;
      }
    }
    lVar6 = *(long *)(param_1 + 0x60);
    uVar3 = *(long *)(param_1 + 0x68) - lVar6 >> 3;
    if (uVar3 < uVar5) {
      FUN_00a50d14(param_1 + 0x60,uVar5 - uVar3);
      return;
    }
    goto LAB_00a50ee0;
  }
  uVar5 = 0;
  if (param_2 != plVar1) goto LAB_00a50e70;
  lVar6 = *(long *)(param_1 + 0x60);
  uVar5 = 0;
  uVar3 = *(long *)(param_1 + 0x68) - lVar6 >> 3;
LAB_00a50ee0:
  if (uVar5 < uVar3) {
    *(ulong *)(param_1 + 0x68) = lVar6 + uVar5 * 8;
  }
  return;
}

