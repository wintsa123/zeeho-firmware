// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00ad1330
// address: 0xad1330
// body: available
// range: 0xad1330-0xad1407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad1330(undefined8 *param_1,long param_2)

{
  void *pvVar1;
  long *plVar2;
  undefined1 *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [48];
  undefined1 *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [16];
  void *local_8;
  
  plVar2 = (long *)*param_1;
  if (*(int *)(param_2 + 8) == 0) {
    FUN_00acfec4(param_2,plVar2[2],plVar2[1]);
    return;
  }
  local_68 = auStack_58;
  local_28 = auStack_18;
  local_5c = 2;
  local_1c = 2;
  local_60 = 0;
  local_20 = 0;
  local_8 = (void *)0x0;
  FUN_00acfec4(&local_68,plVar2[2],plVar2[1]);
  FUN_00aceee8(*plVar2 + 0x88,*plVar2 + 0x98,param_2,&local_68,*(undefined4 *)(param_2 + 0x70),
               plVar2[3]);
  pvVar1 = local_8;
  if (local_8 != (void *)0x0) {
    FUN_009fb3a8(local_8,*(undefined8 *)((long)local_8 + 0x10));
    operator_delete(pvVar1);
  }
  if (local_28 != auStack_18) {
    free(local_28);
  }
  if (local_68 != auStack_58) {
    free(local_68);
  }
  return;
}

