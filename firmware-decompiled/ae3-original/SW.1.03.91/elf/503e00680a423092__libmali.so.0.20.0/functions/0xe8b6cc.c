// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e8b6cc
// address: 0xe8b6cc
// body: available
// range: 0xe8b6cc-0xe8bb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e8b6cc(long *param_1,long *param_2,ulong *param_3)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  void *local_50;
  uint local_48;
  undefined8 *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  uVar6 = *(uint *)(param_2 + 1);
  if (uVar6 < 0x41) {
    if (*param_2 != param_2[2]) goto LAB_00e8b70c;
    if (*param_2 == 0) goto LAB_00e8b71c;
LAB_00e8b76c:
    cVar2 = FUN_00e86c7c(param_3);
  }
  else {
    cVar2 = FUN_00fd9568(param_2,param_2 + 2);
    if (cVar2 != '\0') {
      uVar3 = FUN_00fd9f6c(param_2);
      if (uVar6 == uVar3) goto LAB_00e8b71c;
      goto LAB_00e8b76c;
    }
LAB_00e8b70c:
    cVar2 = FUN_00e86c7c(param_3);
  }
  if (cVar2 != '\0') {
LAB_00e8b71c:
    FUN_00e85e24(param_1,uVar6);
    return param_1;
  }
  FUN_00e87100(&local_10,param_3);
  uVar6 = local_8;
  if (local_8 < 0x41) {
    bVar1 = local_10 == (void *)0x0;
  }
  else {
    uVar3 = FUN_00fd9f6c(&local_10);
    bVar1 = uVar6 == uVar3;
    if (local_10 != (void *)0x0) {
      operator_delete__(local_10);
    }
  }
  if (bVar1) {
    uVar6 = *(uint *)(param_2 + 1);
    goto LAB_00e8b71c;
  }
  uVar6 = (uint)param_3[1];
  if (uVar6 < 0x41) {
    if ((*param_3 == param_3[2]) &&
       (*param_3 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar6) & 0x3f))) {
LAB_00e8b9dc:
      FUN_00e85e7c(param_1,(int)param_2[1]);
      return param_1;
    }
  }
  else {
    cVar2 = FUN_00fd9568(param_3,param_3 + 2);
    if ((cVar2 != '\0') && (uVar3 = FUN_00fda17c(param_3), uVar6 == uVar3)) goto LAB_00e8b9dc;
  }
  FUN_00e87258(&local_20,param_2);
  FUN_00e87100(&local_10,param_3);
  FUN_00fdad98(&local_50,&local_20,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  FUN_00e87258(&local_40,param_3);
  uVar6 = local_38;
  if (local_38 < 0x41) {
    bVar1 = local_40 == (undefined8 *)0x0;
  }
  else {
    uVar3 = FUN_00fd9f6c(&local_40);
    bVar1 = uVar6 == uVar3;
  }
  if (!bVar1) goto LAB_00e8b8c4;
  uVar5 = param_3[3];
  if ((uint)uVar5 < 0x41) {
    uVar5 = param_3[2];
LAB_00e8b880:
    if (uVar5 == 1) {
      if ((uVar6 < 0x41) && (uVar6 = (uint)param_3[1], uVar6 < 0x41)) {
        local_40 = (undefined8 *)(0xffffffffffffffffU >> (-uVar6 & 0x3f) & *param_3);
        local_38 = uVar6;
      }
      else {
        FUN_00fd8db0(&local_40,param_3);
      }
      goto LAB_00e8b8c4;
    }
  }
  else {
    iVar4 = FUN_00fd9f6c(param_3 + 2);
    if ((uint)uVar5 - iVar4 < 0x41) {
      uVar5 = *(ulong *)param_3[2];
      goto LAB_00e8b880;
    }
  }
  if (uVar6 < 0x41) {
    local_40 = (undefined8 *)(0xffffffffffffffffU >> (-uVar6 & 0x3f) & 1);
  }
  else {
    *local_40 = 1;
    memset(local_40 + 1,0,(ulong)((int)((ulong)local_38 + 0x3f >> 6) * 8 - 8));
  }
LAB_00e8b8c4:
  FUN_00e87100(&local_20,param_2);
  FUN_00fdad98(&local_10,&local_20,&local_40);
  FUN_00fd902c(&local_10,1);
  local_28 = local_8;
  local_30 = local_10;
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  uVar6 = local_48;
  if (local_48 < 0x41) {
    cVar2 = local_50 == local_30;
  }
  else {
    cVar2 = FUN_00fd9568(&local_50,&local_30);
  }
  if (cVar2 == '\0') {
    *(uint *)(param_1 + 1) = uVar6;
    *param_1 = (long)local_50;
    local_20 = local_50;
    *(uint *)(param_1 + 3) = local_8;
    local_48 = 0;
    local_10 = local_30;
    param_1[2] = (long)local_30;
  }
  else {
    FUN_00e85e7c(param_1,(int)param_2[1]);
    if ((0x40 < local_8) && (local_30 != (void *)0x0)) {
      operator_delete__(local_30);
    }
  }
  if ((0x40 < local_38) && (local_40 != (undefined8 *)0x0)) {
    operator_delete__(local_40);
  }
  if (local_48 < 0x41) {
    return param_1;
  }
  if (local_50 == (void *)0x0) {
    return param_1;
  }
  operator_delete__(local_50);
  return param_1;
}

