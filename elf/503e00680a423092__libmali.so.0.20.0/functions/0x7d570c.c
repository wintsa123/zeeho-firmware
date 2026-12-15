// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 7 处的操作。
// rea decompile_all
// name: FUN_007d570c
// address: 0x7d570c
// body: available
// range: 0x7d570c-0x7d57ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_007d570c(long param_1,undefined4 *param_2,undefined4 *param_3,long *param_4,undefined8 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long local_8;
  
  local_8 = *param_4;
  uVar1 = *param_2;
  uVar2 = *param_3;
  if (local_8 != 0) {
    FUN_00ef4498(&local_8,local_8,2);
  }
  puVar4 = *(undefined8 **)(param_1 + 200);
  uVar5 = *param_5;
  uVar3 = *(undefined4 *)(param_5 + 1);
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
  }
  else {
    *(undefined8 *)(param_1 + 200) = *puVar4;
  }
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *(short *)(puVar4 + 3) = (short)uVar1;
  *(undefined4 *)((long)puVar4 + 0x1c) = 0xffffffff;
  puVar4[4] = 0;
  puVar4[5] = uVar5;
  puVar4[6] = 0;
  *(undefined2 *)(puVar4 + 7) = 0;
  *(short *)((long)puVar4 + 0x3a) = (short)uVar3;
  *(undefined4 *)((long)puVar4 + 0x3c) = uVar2;
  puVar4[8] = local_8;
  if (local_8 != 0) {
    FUN_00ef4ba0(&local_8,local_8,puVar4 + 8);
  }
  *(undefined1 *)(puVar4 + 9) = 0;
  *(undefined2 *)((long)puVar4 + 0x1a) = 0;
  *(byte *)((long)puVar4 + 0x49) = *(byte *)((long)puVar4 + 0x49) & 0xf0;
  return puVar4;
}

