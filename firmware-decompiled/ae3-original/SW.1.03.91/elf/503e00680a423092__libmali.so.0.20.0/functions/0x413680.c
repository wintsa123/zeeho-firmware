// 功能：功能未能确认；可见将 0xf7 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00413680
// address: 0x413680
// body: available
// range: 0x413680-0x413837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00413680(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8,long param_9)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  *param_1 = param_2;
  param_1[6] = &DAT_011b14d0;
  param_1[9] = &DAT_011b14d0;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  *(undefined4 *)(param_1 + 5) = 0xf7;
  *(undefined4 *)(param_1 + 8) = 0xf7;
  *(undefined4 *)(param_1 + 7) = 2;
  *(undefined4 *)(param_1 + 10) = 2;
  param_1[0xd] = param_7;
  lVar3 = FUN_003d5880(param_3,0x50);
  param_1[0xb] = lVar3;
  if (lVar3 == 0) {
    FUN_00512fa0(param_1[3]);
    return 0;
  }
  uVar4 = FUN_00513f60(lVar3,param_3);
  if ((int)uVar4 == 0) {
    return uVar4;
  }
  lVar3 = FUN_003d5880(param_3,0xa0);
  if (lVar3 != 0) {
    lVar5 = lVar3;
    while( true ) {
      lVar1 = lVar5 + 0x20;
      iVar2 = FUN_003d47c0(lVar5,param_3);
      if (iVar2 == 0) break;
      lVar5 = lVar1;
      if (lVar1 == lVar3 + 0xa0) {
        param_1[0x26] = param_9;
        param_1[0x19] = lVar3;
        param_1[0xc] = param_1[0xb];
        param_1[0x10] = param_8;
        *(undefined4 *)((long)param_1 + 0xd4) = 0xffffffff;
        param_1[0xe] = 0;
        *(undefined4 *)(param_1 + 0xf) = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 0;
        *(undefined1 *)(param_1 + 0x1a) = 0;
        *(undefined4 *)(param_1 + 0x1d) = 0;
        *(undefined4 *)((long)param_1 + 0xec) = 0;
        *(undefined4 *)(param_1 + 0x1e) = 0;
        *(undefined4 *)((long)param_1 + 0xf4) = 0;
        *(undefined4 *)(param_1 + 0x1f) = 0;
        *(undefined4 *)((long)param_1 + 0x104) = 0;
        *(undefined4 *)((long)param_1 + 0xfc) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined4 *)(param_9 + 0x28) = 0;
        *(undefined4 *)(param_1[0x26] + 0x34) = 0xffff;
        *(undefined4 *)(param_1[0x26] + 0x38) = 0xffff;
        *(undefined4 *)(param_1[0x26] + 0x3c) = 0;
        *(undefined8 *)(param_8 + 0xe0) = param_1[0xb];
        return 1;
      }
    }
  }
  param_1[0x19] = 0;
  FUN_00512fa0(param_1[3]);
  return 0;
}

