// 功能：功能未能确认；可见将 10 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00eb3178
// address: 0xeb3178
// body: available
// range: 0xeb3178-0xeb328b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb3178(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  lVar3 = *(long *)(param_5 + 0x28);
  lVar2 = param_5 + 0x30;
  uVar6 = *(undefined8 *)(lVar3 + 0x38);
  if (*(long *)(param_5 + 0x30) == 0) {
    uVar5 = 0;
    uVar4 = 0;
    pcVar1 = (char *)0x0;
  }
  else {
    lVar3 = FUN_00eb16b4(lVar2);
    pcVar1 = *(char **)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8);
    if (*pcVar1 != '\x0f') {
      pcVar1 = *(char **)(pcVar1 + (ulong)*(uint *)(pcVar1 + 8) * -8);
    }
    lVar3 = FUN_00eb16b4(lVar2);
    uVar4 = *(undefined4 *)(lVar3 + 4);
    lVar2 = FUN_00eb16b4(lVar2);
    uVar5 = (uint)*(ushort *)(lVar2 + 2);
    lVar3 = *(long *)(param_5 + 0x28);
  }
  param_1[2] = uVar6;
  param_1[3] = pcVar1;
  *(undefined4 *)(param_1 + 4) = uVar4;
  *(uint *)((long)param_1 + 0x24) = uVar5;
  *(undefined4 *)(param_1 + 1) = 10;
  *(undefined1 *)((long)param_1 + 0xc) = 2;
  param_1[5] = param_2;
  param_1[6] = param_3;
  param_1[7] = param_4;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = param_1 + 0xc;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 4;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)((long)param_1 + 0xe4) = 0xffffffff;
  param_1[0x1d] = lVar3;
  *param_1 = &PTR_LAB_01387020;
  return;
}

