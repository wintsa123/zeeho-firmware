// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fe1afc
// address: 0xfe1afc
// body: available
// range: 0xfe1afc-0xfe1ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00fe1afc(undefined8 *param_1,undefined8 param_2,long param_3,int param_4)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  void *local_30;
  uint local_28;
  long *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  if (param_4 == 1) {
    FUN_00fdb0d0();
    return param_1;
  }
  local_28 = 1;
  local_18 = 1;
  local_20 = (long *)0x0;
  local_30 = (void *)0x0;
  FUN_00fdc41c(param_2,param_3,&local_30,&local_20);
  uVar5 = local_18;
  plVar1 = local_20;
  if (local_18 < 0x41) {
joined_r0x00fe1c40:
    if (plVar1 != (long *)0x0) goto LAB_00fe1b74;
  }
  else {
    iVar4 = FUN_00fd9f6c(&local_20);
    if (uVar5 - iVar4 < 0x41) {
      plVar1 = (long *)*local_20;
      goto joined_r0x00fe1c40;
    }
LAB_00fe1b74:
    if (param_4 == 0) {
      cVar2 = FUN_007c4658(&local_20,uVar5 - 1);
      cVar3 = FUN_007c4658(param_3,*(int *)(param_3 + 8) + -1);
      if (cVar2 != cVar3) {
        local_8 = local_28;
        if (local_28 < 0x41) {
          local_10 = local_30;
        }
        else {
          FUN_00fd8bd8(&local_10,&local_30);
        }
        FUN_00fd91b4(&local_10,1);
        *(uint *)(param_1 + 1) = local_8;
        *param_1 = local_10;
        uVar5 = local_18;
        goto LAB_00fe1bdc;
      }
    }
    else {
      cVar2 = FUN_007c4658(&local_20,uVar5 - 1);
      cVar3 = FUN_007c4658(param_3,*(int *)(param_3 + 8) + -1);
      if (cVar2 == cVar3) {
        local_8 = local_28;
        if (local_28 < 0x41) {
          local_10 = local_30;
        }
        else {
          FUN_00fd8bd8(&local_10,&local_30);
        }
        FUN_00fd902c(&local_10,1);
        *(uint *)(param_1 + 1) = local_8;
        *param_1 = local_10;
        uVar5 = local_18;
        goto LAB_00fe1bdc;
      }
    }
  }
  *(uint *)(param_1 + 1) = local_28;
  *param_1 = local_30;
  local_28 = 0;
LAB_00fe1bdc:
  if ((0x40 < uVar5) && (local_20 != (long *)0x0)) {
    operator_delete__(local_20);
  }
  if ((local_28 < 0x41) || (local_30 == (void *)0x0)) {
    return param_1;
  }
  operator_delete__(local_30);
  return param_1;
}

