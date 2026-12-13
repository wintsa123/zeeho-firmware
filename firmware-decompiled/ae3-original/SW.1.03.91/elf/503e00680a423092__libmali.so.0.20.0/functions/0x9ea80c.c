// 功能：功能未能确认；可见返回表达式 plVar2 + 2。
// rea decompile_all
// name: FUN_009ea80c
// address: 0x9ea80c
// body: available
// range: 0x9ea80c-0x9ea913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_009ea80c(long param_1,char *param_2)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  char *pcVar4;
  long lVar5;
  char *local_48;
  undefined1 local_39;
  long local_38;
  char **local_30;
  undefined8 local_28;
  undefined1 *local_20;
  undefined8 *local_18;
  char **local_10;
  long *local_8;
  
  local_48 = param_2;
  local_48 = (char *)FUN_00ea5374(param_2);
  uVar3 = *(ulong *)(param_1 + 0x10);
  uVar1 = 0;
  if (uVar3 != 0) {
    uVar1 = (ulong)local_48 / uVar3;
  }
  lVar5 = (long)local_48 - uVar1 * uVar3;
  plVar2 = *(long **)(*(long *)(param_1 + 8) + lVar5 * 8);
  if (plVar2 != (long *)0x0) {
    plVar2 = (long *)*plVar2;
    pcVar4 = (char *)plVar2[1];
    do {
      if (local_48 == pcVar4) {
        return plVar2 + 2;
      }
      plVar2 = (long *)*plVar2;
      if (plVar2 == (long *)0x0) break;
      pcVar4 = (char *)plVar2[1];
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = (ulong)pcVar4 / uVar3;
      }
    } while (lVar5 == (long)pcVar4 - uVar1 * uVar3);
  }
  local_38 = 0;
  if ((byte)(*local_48 - 0x12U) < 2) {
    local_38 = FUN_009ea80c(param_1,*(undefined8 *)
                                     (local_48 + (ulong)*(uint *)(local_48 + 8) * -8 + 8));
  }
  local_30 = &local_48;
  local_20 = &local_39;
  local_39 = 0;
  local_8 = &local_38;
  local_18 = &local_28;
  local_28 = 0;
  local_10 = local_30;
  lVar5 = FUN_009ea50c(param_1 + 8,0,&DAT_01293678,&local_30,&local_20);
  if (local_38 == 0) {
    *(long **)(param_1 + 0xe0) = (long *)(lVar5 + 0x10);
  }
  return (long *)(lVar5 + 0x10);
}

