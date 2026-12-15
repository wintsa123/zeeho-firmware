// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00dbd280
// address: 0xdbd280
// body: available
// range: 0xdbd280-0xdbd567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00dbd280(long *param_1,long param_2,long param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *local_60;
  uint local_58;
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
  
  FUN_00dbcb20(&local_40,param_2,*(undefined8 *)(param_3 + -0x30));
  FUN_00dbcb20(&local_20,param_2,*(undefined8 *)(param_3 + -0x18));
  uVar5 = local_8;
  uVar1 = local_28;
  uVar4 = local_38;
  if ((((local_38 < 2) || (local_28 < 2)) || (local_18 < 2)) || (local_8 < 2)) {
LAB_00dbd448:
    *(undefined4 *)(param_1 + 1) = 1;
    local_50 = (void *)0x0;
    *param_1 = 0;
    local_60 = (void *)0x0;
    *(undefined4 *)(param_1 + 3) = 1;
    param_1[2] = 0;
    uVar5 = local_8;
    goto LAB_00dbd34c;
  }
  if (local_38 < 0x41) {
    cVar2 = local_40 == local_20;
  }
  else {
    cVar2 = FUN_00fd9568(&local_40,&local_20);
  }
  if (cVar2 != '\0') {
    if (uVar1 < 0x41) {
      cVar2 = local_30 == local_10;
    }
    else {
      cVar2 = FUN_00fd9568(&local_30,&local_10);
    }
    if (cVar2 != '\0') {
      *(uint *)(param_1 + 1) = uVar4;
      *param_1 = (long)local_40;
      local_38 = 0;
      *(uint *)(param_1 + 3) = uVar1;
      local_28 = 0;
      param_1[2] = (long)local_30;
      goto LAB_00dbd34c;
    }
  }
  FUN_00dbaab0(&local_60,&local_40);
  FUN_00dbaab0(&local_50,&local_20);
  uVar4 = local_58;
  if (local_58 < 0x41) {
    if (local_60 == local_50) goto LAB_00dbd520;
LAB_00dbd400:
    if (*(char *)(param_2 + 0x10) == '\x01') {
      iVar3 = FUN_00fd9610(&local_60,&local_50);
      if (iVar3 < 0) goto LAB_00dbd520;
    }
    else {
      if (*(char *)(param_2 + 0x10) != '\x02') {
        if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
          operator_delete__(local_50);
          uVar4 = local_58;
        }
        if ((0x40 < uVar4) && (local_60 != (void *)0x0)) {
          operator_delete__(local_60);
        }
        goto LAB_00dbd448;
      }
      iVar3 = FUN_00fd9610(&local_60,&local_50);
      if (0 < iVar3) goto LAB_00dbd520;
    }
    *(uint *)(param_1 + 1) = local_18;
    *param_1 = (long)local_20;
    *(uint *)(param_1 + 3) = local_8;
    local_18 = 0;
    local_8 = 0;
    param_1[2] = (long)local_10;
  }
  else {
    cVar2 = FUN_00fd9568(&local_60,&local_50);
    if (cVar2 == '\0') goto LAB_00dbd400;
LAB_00dbd520:
    *(uint *)(param_1 + 1) = local_38;
    *param_1 = (long)local_40;
    *(uint *)(param_1 + 3) = local_28;
    local_38 = 0;
    local_28 = 0;
    param_1[2] = (long)local_30;
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
    uVar4 = local_58;
  }
  if ((0x40 < uVar4) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  uVar5 = local_8;
LAB_00dbd34c:
  if ((0x40 < uVar5) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  return param_1;
}

