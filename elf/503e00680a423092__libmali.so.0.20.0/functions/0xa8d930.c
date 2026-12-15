// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00a8d930
// address: 0xa8d930
// body: available
// range: 0xa8d930-0xa8da97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8d930(undefined8 *param_1,char *param_2,char *param_3,undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  size_t sVar4;
  size_t sVar5;
  
  *param_1 = 0;
  param_1[1] = param_2;
  if (param_2 == (char *)0x0) {
    sVar4 = 0;
    param_1[3] = param_3;
    param_1[2] = 0;
  }
  else {
    sVar4 = strlen(param_2);
    param_1[3] = param_3;
    param_1[2] = sVar4;
  }
  if (param_3 == (char *)0x0) {
    sVar5 = 0;
  }
  else {
    sVar5 = strlen(param_3);
  }
  param_1[4] = sVar5;
  param_1[5] = param_4;
  *param_1 = DAT_013eb968;
  plVar2 = DAT_013eb978;
  DAT_013eb968 = param_1;
  if (DAT_013eb978 != (long *)0x0) {
    if (*(code **)(*DAT_013eb978 + 0x18) != FUN_00a8da98) {
      (**(code **)(*DAT_013eb978 + 0x18))(DAT_013eb978,param_2,sVar4,param_4,param_3,sVar5);
      return;
    }
    uVar3 = *(uint *)(DAT_013eb978 + 4);
    if (*(uint *)((long)DAT_013eb978 + 0x24) <= uVar3) {
      FUN_00a8d7dc(DAT_013eb978 + 3,0);
      uVar3 = *(uint *)(plVar2 + 4);
    }
    lVar1 = plVar2[3] + (ulong)uVar3 * 0x38;
    if (lVar1 != 0) {
      *(char **)(plVar2[3] + (ulong)uVar3 * 0x38) = param_2;
      *(undefined1 *)(lVar1 + 0x30) = 1;
      *(size_t *)(lVar1 + 8) = sVar4;
      *(char **)(lVar1 + 0x10) = param_3;
      *(size_t *)(lVar1 + 0x18) = sVar5;
      *(undefined8 *)(lVar1 + 0x28) = param_4;
      *(undefined ***)(lVar1 + 0x20) = &PTR_LAB_013a7690;
      uVar3 = *(uint *)(plVar2 + 4);
    }
    *(uint *)(plVar2 + 4) = uVar3 + 1;
    FUN_00fe7634(plVar2[2],param_2,sVar4);
  }
  return;
}

