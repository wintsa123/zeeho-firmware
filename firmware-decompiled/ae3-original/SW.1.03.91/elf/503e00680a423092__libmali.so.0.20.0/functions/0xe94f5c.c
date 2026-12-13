// 功能：功能未能确认；函数体调用了 FUN_00f0cba0、FUN_00f0e9b0。
// rea decompile_all
// name: FUN_00e94f5c
// address: 0xe94f5c
// body: available
// range: 0xe94f5c-0xe95137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e94f5c(long param_1,long param_2,long param_3)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long *local_18;
  long local_10;
  long local_8;
  
  lVar8 = *(long *)(param_1 + -0x30);
  lVar5 = *(long *)(param_1 + -0x18);
  if (lVar8 == param_2) {
    lVar8 = FUN_00f0cba0(param_3);
    param_3 = lVar5;
  }
  plVar3 = (long *)FUN_00f0e9b0(param_1);
  lVar7 = *plVar3;
  lVar5 = lVar7 + 0x620;
  local_10 = lVar8;
  local_8 = param_3;
  cVar2 = FUN_00e919e4(lVar5,&local_10,&local_18);
  if (cVar2 != '\0') {
    if (local_18[2] != 0) {
      return local_18[2];
    }
    goto LAB_00e95048;
  }
  uVar1 = *(uint *)(lVar7 + 0x630);
  iVar6 = *(int *)(lVar7 + 0x628) + 1;
  if ((uint)(iVar6 * 4) < uVar1 * 3) {
    if ((uVar1 - *(int *)(lVar7 + 0x62c)) - iVar6 <= uVar1 >> 3) goto LAB_00e950ec;
  }
  else {
    uVar1 = uVar1 * 2;
LAB_00e950ec:
    FUN_00e94dd0(lVar5,uVar1);
    FUN_00e919e4(lVar5,&local_10,&local_18);
    iVar6 = *(int *)(lVar7 + 0x628) + 1;
  }
  *(int *)(lVar7 + 0x628) = iVar6;
  if ((*local_18 != -8) || (local_18[1] != -8)) {
    *(int *)(lVar7 + 0x62c) = *(int *)(lVar7 + 0x62c) + -1;
  }
  *local_18 = local_10;
  local_18[1] = local_8;
  local_18[2] = 0;
LAB_00e95048:
  plVar3 = local_18;
  *(short *)(*(long *)(param_1 + -0x18) + 0x12) = *(short *)(*(long *)(param_1 + -0x18) + 0x12) + -1
  ;
  plVar4 = (long *)FUN_00f0e9b0(param_1);
  lVar5 = *plVar4;
  local_8 = *(undefined8 *)(param_1 + -0x18);
  local_10 = *(long *)(param_1 + -0x30);
  cVar2 = FUN_00e919e4(lVar5 + 0x620,&local_10,&local_18);
  if (cVar2 != '\0') {
    *local_18 = -0x10;
    local_18[1] = -0x10;
    *(int *)(lVar5 + 0x628) = *(int *)(lVar5 + 0x628) + -1;
    *(int *)(lVar5 + 0x62c) = *(int *)(lVar5 + 0x62c) + 1;
  }
  plVar3[2] = param_1;
  FUN_00780f44(param_1 + -0x30,lVar8);
  FUN_00780f44(param_1 + -0x18,param_3);
  *(short *)(*(long *)(param_1 + -0x18) + 0x12) = *(short *)(*(long *)(param_1 + -0x18) + 0x12) + 1;
  return 0;
}

