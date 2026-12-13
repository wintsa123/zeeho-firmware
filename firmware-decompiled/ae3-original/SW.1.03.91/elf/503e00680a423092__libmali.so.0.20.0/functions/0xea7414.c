// 功能：功能未能确认；函数体调用了 FUN_00ea6cb8、FUN_00e8e894。
// rea decompile_all
// name: FUN_00ea7414
// address: 0xea7414
// body: available
// range: 0xea7414-0xea757b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea7414(int *param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [56];
  undefined8 local_8;
  
  if ((((*param_1 == 0xd) && (*(long *)(param_1 + 2) != 0)) &&
      (pcVar2 = *(char **)(param_1 + 8), pcVar2 != (char *)0x0)) && (*pcVar2 == '\r')) {
    if (*(long *)(pcVar2 + (ulong)*(uint *)(pcVar2 + 8) * -8 + 0x38) != 0) {
      FUN_00ea6cb8(param_1 + 2,param_1 + 8);
      return;
    }
  }
  local_8 = FUN_00e8e894();
  local_b8 = 0;
  uVar1 = FUN_00a7b278(auStack_80,&local_b8,auStack_80,auStack_40,*param_1);
  local_b0 = local_b8;
  uVar1 = FUN_00ea6a64(auStack_80,&local_b0,uVar1,auStack_40,*(undefined8 *)(param_1 + 2));
  local_a8 = local_b0;
  uVar1 = FUN_00ea6404(auStack_80,&local_a8,uVar1,auStack_40,*(undefined8 *)(param_1 + 4));
  local_a0 = local_a8;
  uVar1 = FUN_00a7b278(auStack_80,&local_a0,uVar1,auStack_40,param_1[6]);
  local_98 = local_a0;
  uVar1 = FUN_00ea6404(auStack_80,&local_98,uVar1,auStack_40,*(undefined8 *)(param_1 + 8));
  local_90 = local_98;
  uVar1 = FUN_00ea6404(auStack_80,&local_90,uVar1,auStack_40,*(undefined8 *)(param_1 + 10));
  local_88 = local_90;
  uVar1 = FUN_00a7b278(auStack_80,&local_88,uVar1,auStack_40,param_1[0x13]);
  FUN_00a77184(auStack_80,local_88,uVar1,auStack_40);
  return;
}

