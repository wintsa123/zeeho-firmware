// 功能：功能未能确认；函数体调用了 FUN_00fd9598、FUN_00fd9568。
// rea decompile_all
// name: FUN_00e87258
// address: 0xe87258
// body: available
// range: 0xe87258-0xe873c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00e87258(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  
  puVar1 = param_2 + 2;
  uVar2 = (uint)param_2[1];
  if (uVar2 < 0x41) {
    if (*param_2 != param_2[2]) {
      iVar6 = FUN_00fd9598(param_2,puVar1);
      if (iVar6 < 1) {
        *(uint *)(param_1 + 1) = uVar2;
        goto LAB_00e8738c;
      }
      goto LAB_00e872e4;
    }
    if (*param_2 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar2) & 0x3f)) {
      *(uint *)(param_1 + 1) = uVar2;
      goto LAB_00e872a8;
    }
LAB_00e872d0:
    iVar6 = FUN_00fd9598(param_2,puVar1);
    if (0 < iVar6) goto LAB_00e872e4;
  }
  else {
    cVar5 = FUN_00fd9568(param_2,puVar1);
    if (cVar5 != '\0') {
      uVar7 = FUN_00fda17c(param_2);
      if (uVar2 == uVar7) {
        *(uint *)(param_1 + 1) = uVar2;
        goto LAB_00e8730c;
      }
      goto LAB_00e872d0;
    }
    iVar6 = FUN_00fd9598(param_2,puVar1);
    if (iVar6 < 1) {
      *(uint *)(param_1 + 1) = uVar2;
      goto LAB_00e87360;
    }
LAB_00e872e4:
    uVar3 = param_2[3];
    if ((uint)uVar3 < 0x41) {
      bVar4 = param_2[2] == 0;
    }
    else {
      uVar7 = FUN_00fd9f6c(puVar1);
      bVar4 = (uint)uVar3 == uVar7;
    }
    if (!bVar4) {
      *(uint *)(param_1 + 1) = uVar2;
      if (0x40 < uVar2) {
LAB_00e8730c:
        FUN_00fd8a88(param_1,0,0);
        return param_1;
      }
LAB_00e872a8:
      *param_1 = 0;
      return param_1;
    }
  }
  *(uint *)(param_1 + 1) = uVar2;
  if (0x40 < uVar2) {
LAB_00e87360:
    FUN_00fd8bd8(param_1,param_2);
    return param_1;
  }
LAB_00e8738c:
  *param_1 = *param_2;
  return param_1;
}

