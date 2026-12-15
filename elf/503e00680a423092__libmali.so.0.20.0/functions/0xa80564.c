// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a80564
// address: 0xa80564
// body: available
// range: 0xa80564-0xa806eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a80564(undefined8 *param_1,long param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined1 *local_68 [2];
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [56];
  
  uVar6 = param_1[10];
  FUN_00a4c46c(param_1 + 6);
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0;
  param_1[10] = uVar6;
  FUN_00a7e200(auStack_38,0);
  FUN_00a7ff1c(local_68,param_1);
  FUN_0095347c(param_1,local_68);
  if (local_68[0] != auStack_58) {
    free(local_68[0]);
  }
  FUN_00a7eea8(auStack_38);
  puVar7 = (undefined8 *)*param_1;
  uVar2 = 1;
  puVar4 = puVar7 + *(uint *)(param_1 + 1);
  for (; puVar7 != puVar4; puVar7 = puVar7 + 1) {
    uVar2 = FUN_00a7fca4(auStack_38,*puVar7,uVar2,0);
  }
  FUN_00a7f418(auStack_38,param_1,0);
  if (param_2 != 0) {
    *(undefined1 *)(param_2 + 0x80) = 1;
  }
  if (*(int *)(param_1 + 1) == 0) {
    FUN_00a7defc(auStack_38);
    return;
  }
  local_68[0] = (undefined1 *)0x0;
  lVar3 = FUN_00954430(param_1 + 6,local_68);
  puVar1 = local_68[0];
  puVar4 = operator_new(0x38);
  *puVar4 = puVar1;
  puVar4[1] = 0;
  *(undefined4 *)(puVar4 + 2) = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  *(undefined4 *)(puVar4 + 6) = 0xffffffff;
  *(undefined4 *)((long)puVar4 + 0x34) = 0xffffffff;
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 **)(lVar3 + 8) = puVar4;
  if (lVar5 != 0) {
    FUN_00a7d818(lVar5);
    puVar4 = *(undefined8 **)(lVar3 + 8);
  }
  param_1[9] = puVar4;
  FUN_00a7f798(auStack_38,param_1);
  FUN_00a7defc(auStack_38);
  return;
}

