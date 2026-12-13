// 功能：功能未能确认；函数体调用了 FUN_00fe2998、FUN_00fd9568。
// rea decompile_all
// name: FUN_00e92224
// address: 0xe92224
// body: available
// range: 0xe92224-0xe923e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e92224(long *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int local_30;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar7 = *param_1;
  if ((int)param_1[2] == 0) {
    *param_3 = 0;
    return 0;
  }
  local_18 = 0;
  local_20 = 0;
  local_8 = 0;
  uVar2 = (int)param_1[2] - 1;
  local_10 = 1;
  uVar4 = FUN_00fe2998(param_2);
  uVar1 = *(uint *)(param_2 + 1);
  uVar4 = uVar2 & uVar4;
  if (0x40 < uVar1) {
    iVar8 = 1;
    lVar6 = 0;
    while( true ) {
      lVar5 = lVar7 + (ulong)uVar4 * 0x18;
      if ((uVar1 == *(uint *)(lVar5 + 8)) && (cVar3 = FUN_00fd9568(param_2,lVar5), cVar3 != '\0'))
      goto LAB_00e92390;
      cVar3 = FUN_00e8e96c(lVar5,&local_20);
      if (cVar3 != '\0') break;
      cVar3 = FUN_00e8e96c(lVar5,&local_10);
      if ((cVar3 != '\0') && (lVar6 == 0)) {
        lVar6 = lVar5;
      }
      uVar4 = uVar4 + iVar8 & uVar2;
      iVar8 = iVar8 + 1;
    }
LAB_00e922e4:
    if (lVar6 == 0) {
      lVar6 = lVar5;
    }
    *param_3 = lVar6;
    return 0;
  }
  local_30 = 1;
  lVar6 = 0;
  do {
    lVar5 = lVar7 + (ulong)uVar4 * 0x18;
    if ((uVar1 == *(uint *)(lVar5 + 8)) && (*param_2 == *(long *)(lVar7 + (ulong)uVar4 * 0x18))) {
LAB_00e92390:
      *param_3 = lVar5;
      return 1;
    }
    cVar3 = FUN_00e8e96c(lVar5,&local_20);
    if (cVar3 != '\0') goto LAB_00e922e4;
    cVar3 = FUN_00e8e96c(lVar5,&local_10);
    if ((cVar3 != '\0') && (lVar6 == 0)) {
      lVar6 = lVar5;
    }
    uVar4 = local_30 + uVar4 & uVar2;
    local_30 = local_30 + 1;
  } while( true );
}

