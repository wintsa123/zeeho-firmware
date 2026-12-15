// 功能：功能未能确认；可见将 0x4e 写入 puVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_003430e0
// address: 0x3430e0
// body: available
// range: 0x3430e0-0x34324b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003430e0(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *local_30 [2];
  undefined1 auStack_20 [16];
  undefined8 local_10;
  
  plVar1 = param_1 + 0x1339;
  iVar2 = FUN_00334080(plVar1);
  if (iVar2 == 0) {
    iVar2 = (int)param_1[0x1351];
  }
  else {
    puVar3 = (undefined8 *)FUN_003a4720(*param_1 + 0x148,0x30);
    if (puVar3 == (undefined8 *)0x0) {
      return 1;
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    *(undefined4 *)(puVar3 + 1) = 0x4e;
    uVar4 = FUN_003340a0(plVar1);
    *puVar3 = uVar4;
    uVar4 = FUN_0033fe60(*param_1,1,puVar3,0,3);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    FUN_00333800(plVar1);
    iVar2 = (int)param_1[0x1351];
  }
  if (iVar2 == 0) {
    return 0;
  }
  uVar4 = FUN_003a5fa0(*param_1 + 0x10,local_30,0x40,6);
  if ((int)uVar4 == 0) {
    local_30[0][2] = 0;
    local_30[0][3] = 0;
    *(undefined1 *)(local_30[0] + 2) = 0x13;
    *local_30[0] = 0;
    local_30[0][1] = 0;
    local_30[0][4] = 0;
    local_30[0][5] = 0;
    local_30[0][6] = 0;
    local_30[0][7] = 0;
    uVar4 = FUN_00343040(param_1 + 0x90,1,auStack_20);
    if ((int)uVar4 == 0) {
      *(undefined2 *)((long)local_30[0] + 0x12) = 1;
      local_30[0][3] = 0;
      local_30[0][5] = local_10;
      *(ushort *)(local_30[0] + 4) = *(ushort *)(local_30[0] + 4) & 0xf000;
      *(ushort *)((long)local_30[0] + 0x22) = *(ushort *)((long)local_30[0] + 0x22) & 0xf000;
      *(ushort *)((long)local_30[0] + 0x24) = *(ushort *)((long)local_30[0] + 0x24) & 0xf000 | 7;
      *(ushort *)((long)local_30[0] + 0x26) = *(ushort *)((long)local_30[0] + 0x26) & 0x7000 | 7;
      local_30[0][3] = *param_2;
      *(undefined2 *)(*param_2 + 0x14) = 1;
      *param_2 = (long)local_30[0];
    }
  }
  *(undefined4 *)(param_1 + 0x1351) = 0;
  return uVar4;
}

