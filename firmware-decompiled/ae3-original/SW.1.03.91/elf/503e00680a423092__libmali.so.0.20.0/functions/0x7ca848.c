// 功能：功能未能确认；可见返回表达式 iVar2 == iVar3。
// rea decompile_all
// name: FUN_007ca848
// address: 0x7ca848
// body: available
// range: 0x7ca848-0x7ca97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_007ca848(long param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 local_20 [16];
  char local_10 [8];
  undefined8 local_8;
  
  lVar4 = (param_2 & 0xffffffff) * 0x10;
  local_10[0] = *(char *)(*(long *)(param_1 + 0x28) + lVar4);
  local_8 = *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar4 + 8);
  local_20 = FUN_0062f260(local_10);
  if (local_20[0] == '\0') {
    iVar2 = FUN_00b44b5c(local_20);
    lVar4 = FUN_007ca5e8(param_1,param_2,0);
  }
  else {
    iVar2 = FUN_005c814c(local_20);
    lVar4 = FUN_007ca5e8(param_1,param_2,0);
  }
  if (lVar4 == 0) {
    return false;
  }
  lVar5 = *(long *)(lVar4 + 0x50);
  uVar1 = *(uint *)(lVar5 + 0x20);
  if (uVar1 < 0x41) {
    if (*(long *)(lVar5 + 0x18) == 1) goto LAB_007ca938;
  }
  else {
    iVar3 = FUN_00fd9f6c(lVar5 + 0x18);
    if (iVar3 == uVar1 - 1) {
LAB_007ca938:
      local_10[0] = **(char **)(lVar4 + 0x28);
      local_8 = *(undefined8 *)(*(char **)(lVar4 + 0x28) + 8);
      if (local_10[0] == '\0') {
        iVar3 = FUN_00b44b5c(local_10);
      }
      else {
        iVar3 = FUN_005c814c(local_10);
      }
      return iVar2 == iVar3;
    }
  }
  return false;
}

