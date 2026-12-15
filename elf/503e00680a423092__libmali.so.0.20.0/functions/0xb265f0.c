// 功能：功能未能确认；通过 *param_1 + 0x1b0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b265f0
// address: 0xb265f0
// body: available
// range: 0xb265f0-0xb26767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb26738 to 0xa81010 FUN_00a81010 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b265f0(long *param_1,long param_2,undefined1 *param_3)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  
  lVar9 = *(long *)(param_2 + 0x20);
  uVar8 = *(undefined8 *)(*(long *)(lVar9 + 0x38) + 0x28);
  lVar5 = FUN_00a80f5c(uVar8,*(undefined4 *)(*(long *)(param_2 + 0x28) + 0x24));
  lVar6 = FUN_00a80f5c(uVar8,*(undefined4 *)(*(long *)(param_2 + 0x28) + 0x44));
  sVar1 = **(short **)(param_2 + 0x18);
  if (sVar1 == **(short **)(lVar5 + 0x18)) {
    *param_3 = 0;
    sVar2 = **(short **)(lVar5 + 0x18);
    lVar6 = lVar5;
  }
  else {
    bVar3 = sVar1 == **(short **)(lVar6 + 0x18);
    if (!bVar3) {
      lVar6 = lVar5;
    }
    *param_3 = bVar3;
    sVar2 = **(short **)(lVar6 + 0x18);
  }
  if (sVar1 == sVar2) {
    if (*(code **)(*param_1 + 0x1b0) == FUN_00b24370) {
      lVar7 = *(long *)(lVar6 + 0x28);
      lVar5 = 0;
      uVar10 = *(undefined8 *)(*(long *)(lVar9 + 0x38) + 0x28);
      if ((*(char *)(lVar7 + 0x20) == '\0') && (*(int *)(lVar7 + 0x24) < 0)) {
        lVar5 = FUN_00a80f5c(uVar10);
      }
      if ((((*(char *)(lVar7 + 0x40) == '\0') && (*(int *)(lVar7 + 0x44) < 0)) &&
          (lVar7 = FUN_00a80f5c(uVar10), lVar7 != 0)) &&
         (((lVar5 != 0 && (lVar9 == *(long *)(lVar5 + 0x20))) && (lVar9 == *(long *)(lVar7 + 0x20)))
         )) {
LAB_00b2671c:
        uVar8 = FUN_00a81010(uVar8,*(undefined4 *)(*(long *)(lVar6 + 0x28) + 4));
        return uVar8;
      }
    }
    else {
      cVar4 = (**(code **)(*param_1 + 0x1b0))(param_1,lVar6,lVar9);
      if (cVar4 != '\0') goto LAB_00b2671c;
    }
  }
  return 0;
}

