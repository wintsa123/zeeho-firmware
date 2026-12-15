// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e8b0f4
// address: 0xe8b0f4
// body: available
// range: 0xe8b0f4-0xe8b3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e8b0f4(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  void **ppvVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  uVar2 = *(uint *)(param_2 + 1);
  if (0x40 < uVar2) {
    cVar3 = FUN_00fd9568(param_2,param_2 + 2);
    if (cVar3 == '\0') {
      cVar3 = FUN_00e86c7c(param_3);
      if (cVar3 == '\0') goto LAB_00e8b1c8;
    }
    else {
      uVar4 = FUN_00fd9f6c(param_2);
      if (uVar2 != uVar4) goto LAB_00e8b130;
    }
    *(uint *)(param_1 + 1) = uVar2;
LAB_00e8b14c:
    FUN_00fd8a88(param_1,0,0);
    *(uint *)(param_1 + 3) = *(uint *)(param_1 + 1);
    if (0x40 < *(uint *)(param_1 + 1)) {
      FUN_00fd8bd8(param_1 + 2,param_1);
      return param_1;
    }
    goto LAB_00e8b364;
  }
  if (*param_2 == param_2[2]) {
    if (*param_2 == 0) goto LAB_00e8b354;
LAB_00e8b130:
    cVar3 = FUN_00e86c7c(param_3);
    if (cVar3 == '\0') {
LAB_00e8b1c8:
      FUN_00e87570(&local_20,param_2);
      FUN_00e87570(&local_10,param_3);
      iVar5 = FUN_00fd9610(&local_20,&local_10);
      ppvVar1 = &local_20;
      if (iVar5 < 1) {
        ppvVar1 = &local_10;
      }
      local_48 = *(uint *)(ppvVar1 + 1);
      if (local_48 < 0x41) {
        local_50 = *ppvVar1;
      }
      else {
        FUN_00fd8bd8(&local_50);
      }
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      FUN_00e873c4(&local_30,param_2);
      FUN_00e873c4(&local_20,param_3);
      iVar5 = FUN_00fd9610(&local_30,&local_20);
      ppvVar1 = &local_30;
      if (iVar5 < 1) {
        ppvVar1 = &local_20;
      }
      local_8 = *(uint *)(ppvVar1 + 1);
      if (*(uint *)(ppvVar1 + 1) < 0x41) {
        local_10 = *ppvVar1;
      }
      else {
        FUN_00fd8bd8(&local_10);
      }
      FUN_00fd902c(&local_10,1);
      uVar2 = local_8;
      local_38 = local_8;
      local_40 = local_10;
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
      if (uVar2 < 0x41) {
        cVar3 = local_40 == local_50;
      }
      else {
        cVar3 = FUN_00fd9568(&local_40,&local_50);
      }
      if (cVar3 == '\0') {
        *(uint *)(param_1 + 1) = local_48;
        *param_1 = local_50;
        *(uint *)(param_1 + 3) = uVar2;
        local_20 = local_50;
        local_48 = 0;
        local_10 = local_40;
        param_1[2] = local_40;
      }
      else {
        FUN_00e85e7c(param_1,(int)param_2[1]);
        if ((0x40 < uVar2) && (local_40 != (void *)0x0)) {
          operator_delete__(local_40);
        }
      }
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
      return param_1;
    }
    *(uint *)(param_1 + 1) = uVar2;
    if (0x40 < uVar2) goto LAB_00e8b14c;
  }
  else {
    cVar3 = FUN_00e86c7c(param_3);
    if (cVar3 == '\0') goto LAB_00e8b1c8;
LAB_00e8b354:
    *(uint *)(param_1 + 1) = uVar2;
  }
  *param_1 = 0;
  *(uint *)(param_1 + 3) = uVar2;
LAB_00e8b364:
  param_1[2] = *param_1;
  return param_1;
}

