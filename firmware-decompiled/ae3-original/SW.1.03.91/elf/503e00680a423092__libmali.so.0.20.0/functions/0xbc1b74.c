// 功能：功能未能确认；可见对 operator_new、free 的调用。
// rea decompile_all
// name: FUN_00bc1b74
// address: 0xbc1b74
// body: available
// range: 0xbc1b74-0xbc1cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc1b74(undefined8 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  void *pvVar6;
  int *piVar7;
  int *local_78;
  undefined4 local_70;
  undefined1 local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined1 local_28;
  undefined1 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  uVar5 = param_2 - 1U | param_2 - 1U >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar3 = *(uint *)(param_1 + 2);
  uVar5 = uVar5 | uVar5 >> 8;
  piVar7 = (int *)*param_1;
  uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar5;
  pvVar6 = operator_new((ulong)uVar5 << 6);
  *param_1 = pvVar6;
  if (piVar7 == (int *)0x0) {
    FUN_00bbe6fc(param_1);
    return;
  }
  FUN_00bbe6fc(param_1);
  local_58 = auStack_48;
  local_20 = auStack_10;
  local_70 = 0xffffffff;
  local_60 = 0;
  local_50 = 0;
  local_4c = 4;
  local_38 = 0xfffffffe;
  local_28 = 0;
  local_18 = 0;
  local_14 = 4;
  piVar4 = piVar7;
  while (piVar4 != piVar7 + (ulong)uVar3 * 0x10) {
    if (1 < *piVar4 + 2U) {
      FUN_00bbfbb4(param_1,piVar4,&local_78);
      piVar1 = local_78;
      *local_78 = *piVar4;
      *(undefined8 *)(local_78 + 2) = *(undefined8 *)(piVar4 + 2);
      *(char *)(local_78 + 4) = (char)piVar4[4];
      FUN_0060d0cc(local_78 + 6,piVar4 + 6);
      piVar1[0xe] = piVar4[0xe];
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
    }
    piVar1 = piVar4 + 6;
    piVar2 = piVar4 + 10;
    piVar4 = piVar4 + 0x10;
    if (*(int **)piVar1 != piVar2) {
      free(*(int **)piVar1);
    }
  }
  operator_delete(piVar7);
  return;
}

