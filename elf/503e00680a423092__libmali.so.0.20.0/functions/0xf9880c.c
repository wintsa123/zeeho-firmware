// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00f9880c
// address: 0xf9880c
// body: available
// range: 0xf9880c-0xf9898f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f98970) */
/* WARNING: Removing unreachable block (ram,0x00f9892c) */

void FUN_00f9880c(long *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  char *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_28 = (**(code **)(*param_1 + 0x48))();
  lVar3 = param_1[4];
  local_30[0] = 4;
  local_1c = 0;
  local_18 = (void *)0x0;
  local_8 = 0;
  local_10 = 0;
  local_20 = param_2;
  if ((param_1[3] == lVar3) || (*(long *)(lVar3 + -0x50) != 0)) {
    local_48[0] = "this directive must appear between .cfi_startproc and .cfi_endproc directives";
    local_37 = 1;
    local_38 = 3;
    FUN_00f6d3ac(param_1[1],0,local_48);
    if (local_18 == (void *)0x0) {
      return;
    }
  }
  else {
    if (lVar3 == 0x58) {
      return;
    }
    puVar1 = *(undefined4 **)(lVar3 + -0x30);
    if (puVar1 == *(undefined4 **)(lVar3 + -0x28)) {
      FUN_00f97304(lVar3 + -0x38,local_30);
    }
    else {
      lVar2 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 4;
        *(undefined8 *)(puVar1 + 2) = local_28;
        puVar1[4] = param_2;
        puVar1[5] = 0;
        *(undefined8 *)(puVar1 + 6) = 0;
        *(undefined8 *)(puVar1 + 8) = 0;
        *(undefined8 *)(puVar1 + 10) = 0;
        *(undefined8 *)(puVar1 + 6) = 0;
        *(undefined8 *)(puVar1 + 8) = 0;
        *(undefined8 *)(puVar1 + 10) = 0;
        *(undefined8 *)(puVar1 + 8) = 0;
        lVar2 = *(long *)(lVar3 + -0x30);
      }
      local_8 = 0;
      local_10 = 0;
      local_18 = (void *)0x0;
      local_1c = 0;
      local_30[0] = 4;
      *(long *)(lVar3 + -0x30) = lVar2 + 0x30;
    }
    *(undefined4 *)(lVar3 + -0x20) = param_2;
    if (local_18 == (void *)0x0) {
      return;
    }
  }
  operator_delete(local_18);
  return;
}

