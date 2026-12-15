// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: FUN_00e88444
// address: 0xe88444
// body: available
// range: 0xe88444-0xe8869b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e88444(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  puVar1 = param_1 + 2;
  uVar8 = (uint)param_1[1];
  if (uVar8 < 0x41) {
    if ((*param_1 == param_1[2]) &&
       (*param_1 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar8) & 0x3f))) {
      return true;
    }
  }
  else {
    cVar4 = FUN_00fd9568(param_1,puVar1);
    if ((cVar4 != '\0') && (uVar6 = FUN_00fda17c(param_1), uVar8 == uVar6)) {
      return true;
    }
  }
  uVar6 = (uint)param_2[1];
  puVar2 = param_2 + 2;
  if (uVar6 < 0x41) {
    if (*param_2 == param_2[2]) {
      if (*param_2 == 0) {
        return true;
      }
      goto LAB_00e885c4;
    }
LAB_00e884b8:
    if (0x40 < uVar8) goto LAB_00e885cc;
LAB_00e884c0:
    if (*param_1 == param_1[2]) {
      bVar3 = *param_1 == 0;
      goto LAB_00e885f0;
    }
LAB_00e884d0:
    if (0x40 < uVar6) goto LAB_00e88600;
LAB_00e884d8:
    if (*param_2 != param_2[2]) goto LAB_00e88508;
    bVar3 = *param_2 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar6) & 0x3f);
  }
  else {
    cVar4 = FUN_00fd9568(param_2,puVar2);
    if (cVar4 == '\0') goto LAB_00e884b8;
    uVar7 = FUN_00fd9f6c(param_2);
    if (uVar6 == uVar7) {
      return true;
    }
LAB_00e885c4:
    if (uVar8 < 0x41) goto LAB_00e884c0;
LAB_00e885cc:
    cVar4 = FUN_00fd9568(param_1,puVar1);
    if (cVar4 == '\0') goto LAB_00e884d0;
    uVar7 = FUN_00fd9f6c(param_1);
    bVar3 = uVar8 == uVar7;
LAB_00e885f0:
    if (bVar3) {
      return false;
    }
    if (uVar6 < 0x41) goto LAB_00e884d8;
LAB_00e88600:
    cVar4 = FUN_00fd9568(param_2,puVar2);
    if (cVar4 == '\0') goto LAB_00e88508;
    uVar8 = FUN_00fda17c(param_2);
    bVar3 = uVar6 == uVar8;
  }
  if (bVar3) {
    return false;
  }
LAB_00e88508:
  iVar5 = FUN_00fd9598(param_1,puVar1);
  if (iVar5 < 1) {
    bVar3 = false;
    iVar5 = FUN_00fd9598(param_2,puVar2);
    if ((iVar5 < 1) && (iVar5 = FUN_00fd9598(param_1,param_2), iVar5 < 1)) {
      iVar5 = FUN_00fd9598(puVar2,puVar1);
      bVar3 = iVar5 < 1;
    }
  }
  else {
    iVar5 = FUN_00fd9598(param_2,puVar2);
    if (iVar5 < 1) {
      iVar5 = FUN_00fd9598(puVar2,puVar1);
      if (iVar5 < 1) {
        return true;
      }
    }
    else {
      iVar5 = FUN_00fd9598(puVar2,puVar1);
      if (0 < iVar5) {
        return false;
      }
    }
    iVar5 = FUN_00fd9598(param_1,param_2);
    bVar3 = iVar5 < 1;
  }
  return bVar3;
}

