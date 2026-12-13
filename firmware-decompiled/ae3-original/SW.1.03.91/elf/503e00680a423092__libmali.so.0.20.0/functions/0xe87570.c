// 功能：功能未能确认；函数体调用了 FUN_00fd9568、FUN_00fd9610。
// rea decompile_all
// name: FUN_00e87570
// address: 0xe87570
// body: available
// range: 0xe87570-0xe8774b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00e87570(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  
  puVar1 = param_2 + 2;
  uVar2 = (uint)param_2[1];
  if (0x40 < uVar2) {
    cVar3 = FUN_00fd9568(param_2,puVar1);
    if (cVar3 == '\0') {
      iVar5 = FUN_00fd9610(param_2,puVar1);
      if (iVar5 < 1) {
        *(uint *)(param_1 + 1) = uVar2;
        goto LAB_00e876e4;
      }
      goto LAB_00e87614;
    }
    uVar4 = FUN_00fda17c(param_2);
    if (uVar2 != uVar4) goto LAB_00e87600;
    *(uint *)(param_1 + 1) = uVar2;
LAB_00e87660:
    FUN_00fd8a88(param_1,0,0);
    uVar7 = 1L << (uVar2 - 1 & 0x3f);
    uVar8 = *param_1;
    if (0x40 < (uint)param_1[1]) {
      uVar2 = uVar2 - 1 >> 6;
      *(ulong *)(uVar8 + (ulong)uVar2 * 8) = *(ulong *)(uVar8 + (ulong)uVar2 * 8) | uVar7;
      return param_1;
    }
    goto LAB_00e875d4;
  }
  if (*param_2 == param_2[2]) {
    if (*param_2 != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar2) & 0x3f)) {
LAB_00e87600:
      iVar5 = FUN_00fd9610(param_2,puVar1);
      if (0 < iVar5) goto LAB_00e87614;
      goto LAB_00e8771c;
    }
    *(uint *)(param_1 + 1) = uVar2;
LAB_00e875c0:
    uVar8 = 0;
    uVar7 = 1L << (uVar2 - 1 & 0x3f);
LAB_00e875d4:
    *param_1 = uVar8 | uVar7;
    return param_1;
  }
  iVar5 = FUN_00fd9610(param_2,puVar1);
  if (iVar5 < 1) {
    *(uint *)(param_1 + 1) = uVar2;
    goto LAB_00e87728;
  }
LAB_00e87614:
  uVar4 = (uint)param_2[3];
  if (uVar4 < 0x41) {
    if (param_2[2] != 1L << ((ulong)(uVar4 - 1) & 0x3f)) goto LAB_00e87654;
  }
  else {
    uVar4 = uVar4 - 1;
    if (((1L << (ulong)(uVar4 & 0x3f) & *(ulong *)(param_2[2] + (ulong)(uVar4 >> 6) * 8)) == 0) ||
       (uVar6 = FUN_00fda110(puVar1), uVar4 != uVar6)) {
LAB_00e87654:
      *(uint *)(param_1 + 1) = uVar2;
      if (0x40 < uVar2) goto LAB_00e87660;
      goto LAB_00e875c0;
    }
  }
LAB_00e8771c:
  *(uint *)(param_1 + 1) = uVar2;
  if (0x40 < uVar2) {
LAB_00e876e4:
    FUN_00fd8bd8(param_1,param_2);
    return param_1;
  }
LAB_00e87728:
  *param_1 = *param_2;
  return param_1;
}

