// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f371ec
// address: 0xf371ec
// body: available
// range: 0xf371ec-0xf37387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f371ec(long param_1,long *param_2)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  long extraout_x1;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined1 uVar8;
  int local_28 [2];
  undefined8 local_20;
  undefined8 local_18;
  void *local_10;
  uint local_8;
  
  iVar1 = **(int **)(param_1 + 0x30);
  if (iVar1 == 0x1a || iVar1 == 0x2d) {
    lVar5 = param_1 + 0x28;
    lVar7 = FUN_00f4ff44(lVar5);
    local_20 = 0;
    local_18 = 0;
    local_10 = (void *)0x0;
    local_8 = 1;
    FUN_00f526a8(lVar5,local_28,1,0);
    uVar8 = 1;
    if ((local_28[0] == 2) && (lVar3 = FUN_00f4ff4c(local_28), lVar7 + 1 == lVar3)) {
      uVar8 = 0;
      FUN_00f31728(lVar5);
      FUN_00f50040(param_1);
      FUN_00f2e258();
      *param_2 = lVar7;
      param_2[1] = extraout_x1 + 1;
      FUN_00f31ad4(param_1);
    }
    if ((local_8 < 0x41) || (local_10 == (void *)0x0)) {
      return uVar8;
    }
    operator_delete__(local_10);
    return uVar8;
  }
  if (1 < iVar1 - 2U) {
    return 1;
  }
  piVar2 = (int *)FUN_00f50040();
  if (*piVar2 == 2) {
    lVar5 = *(long *)(piVar2 + 2);
    lVar7 = *(long *)(piVar2 + 4);
    goto LAB_00f3728c;
  }
  uVar6 = *(ulong *)(piVar2 + 4);
  if (uVar6 == 0) {
    lVar7 = 0;
LAB_00f37330:
    uVar4 = uVar6 - 1;
  }
  else {
    lVar7 = 1;
    uVar4 = 1;
    if (1 < uVar6 - 1) goto LAB_00f37330;
  }
  if (uVar6 < uVar4) {
    uVar4 = uVar6;
  }
  lVar5 = *(long *)(piVar2 + 2) + lVar7;
  lVar7 = uVar4 - lVar7;
LAB_00f3728c:
  *param_2 = lVar5;
  param_2[1] = lVar7;
  FUN_00f31ad4(param_1);
  return 0;
}

