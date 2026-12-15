// 功能：功能未能确认；可见将 0 写入 param_1 偏移 7 处的操作。
// rea decompile_all
// name: FUN_003a2360
// address: 0x3a2360
// body: available
// range: 0x3a2360-0x3a248b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a2360(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = param_1[6];
  if (lVar4 != param_1[1]) {
    param_1[6] = lVar4 + param_1[0xf];
    *(undefined4 *)(param_1 + 7) = 0;
    if (param_1[1] == lVar4 + param_1[0xf]) {
      *(undefined4 *)(param_1 + 10) = *(undefined4 *)((long)param_1 + 0x54);
      return;
    }
    *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_1 + 8);
    return;
  }
  iVar1 = *(int *)((long)param_1 + 0x3c) + 1;
  *(int *)((long)param_1 + 0x3c) = iVar1;
  if (iVar1 != *(int *)((long)param_1 + 0x5c)) {
    lVar2 = lVar4 - param_1[5];
    param_1[6] = lVar2;
    lVar3 = lVar4;
    goto LAB_003a23c8;
  }
  lVar3 = param_1[3];
  if (lVar4 == lVar3) {
    if (lVar3 != param_1[4]) {
      lVar2 = param_1[2] + param_1[0x11];
      lVar3 = lVar4 + param_1[0x11];
      param_1[2] = lVar2;
      lVar4 = lVar2 + param_1[5];
      param_1[3] = lVar3;
      param_1[6] = lVar2;
      param_1[1] = lVar4;
      *(undefined4 *)((long)param_1 + 0x3c) = *(undefined4 *)(param_1 + 0xb);
      goto LAB_003a240c;
    }
    *param_1 = 0;
    param_1[6] = 0;
  }
  else {
    lVar4 = lVar4 + param_1[0x10];
    param_1[1] = lVar4;
    param_1[6] = lVar4 - param_1[5];
    *(undefined4 *)((long)param_1 + 0x3c) = 0;
LAB_003a240c:
    if (lVar3 != lVar4) {
      *(undefined4 *)((long)param_1 + 0x5c) = *(undefined4 *)((long)param_1 + 0x44);
      lVar2 = param_1[6];
      lVar3 = lVar4;
      goto LAB_003a23c8;
    }
  }
  *(undefined4 *)((long)param_1 + 0x5c) = *(undefined4 *)(param_1 + 0xc);
  lVar2 = param_1[6];
LAB_003a23c8:
  if (lVar2 == lVar3) {
    *(undefined4 *)(param_1 + 10) = *(undefined4 *)((long)param_1 + 0x54);
  }
  else {
    *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)((long)param_1 + 0x4c);
  return;
}

