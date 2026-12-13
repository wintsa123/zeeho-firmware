// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f32ef8
// address: 0xf32ef8
// body: available
// range: 0xf32ef8-0xf3312b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f32ef8(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *local_28;
  uint local_20;
  char *local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  piVar4 = (int *)FUN_00f50040();
  if ((*piVar4 != 4) && (piVar4 = (int *)FUN_00f50040(param_1), *piVar4 != 5)) {
    local_18 = "unknown token in expression";
    local_7 = 1;
    local_8 = 3;
    uVar2 = FUN_00f50948(param_1,&local_18,0,0);
    return uVar2;
  }
  FUN_00f50040(param_1);
  uVar5 = FUN_00f4ff4c();
  lVar6 = FUN_00f50040(param_1);
  local_20 = *(uint *)(lVar6 + 0x20);
  if (local_20 < 0x41) {
    local_28 = *(undefined8 **)(lVar6 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_28);
  }
  FUN_00f31ad4(param_1);
  uVar8 = local_20;
  if (local_20 < 0x41) {
    iVar3 = (int)LZCOUNT(local_28);
    if (local_28 == (undefined8 *)0x0) {
      iVar3 = 0x40;
    }
    uVar1 = 0x40 - iVar3;
  }
  else {
    iVar3 = FUN_00fd9f6c(&local_28);
    uVar1 = uVar8 - iVar3;
  }
  if (uVar1 < 0x81) {
    if (uVar1 < 0x41) {
      *param_2 = 0;
      puVar7 = local_28;
      if (0x40 < uVar8) {
        puVar7 = (undefined8 *)*local_28;
      }
      *param_3 = puVar7;
      uVar2 = 0;
    }
    else {
      FUN_00fe0898(&local_18,&local_28,uVar8 - 0x40);
      if (local_10 < 0x41) {
        *param_2 = local_18;
      }
      else {
        *param_2 = *(undefined8 *)local_18;
        operator_delete__(local_18);
      }
      FUN_00fd9d64(&local_18,&local_28,0x40);
      if (local_10 < 0x41) {
        *param_3 = local_18;
      }
      else {
        *param_3 = *(undefined8 *)local_18;
        operator_delete__(local_18);
      }
      uVar2 = 0;
      uVar8 = local_20;
    }
  }
  else {
    local_18 = "out of range literal value";
    local_7 = 1;
    local_8 = 3;
    uVar2 = FUN_00f5035c(param_1,uVar5,&local_18,0,0);
    uVar8 = local_20;
  }
  if ((uVar8 < 0x41) || (local_28 == (undefined8 *)0x0)) {
    return uVar2;
  }
  operator_delete__(local_28);
  return uVar2;
}

