// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc8c 处的操作。
// rea decompile_all
// name: FUN_002c8680
// address: 0x2c8680
// body: available
// range: 0x2c8680-0x2c8867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c8680(long param_1,int param_2,int param_3,int param_4,ulong param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 in_stack_00000010;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  local_18 = 0;
  param_5 = param_5 & 0xffffffff;
  uVar4 = *(undefined8 *)
           (param_1 + ((long)param_4 * 0x61 + (ulong)*(byte *)(param_1 + 0x5628)) * 8 + 0x5630);
  if (((*(uint *)(param_1 + 0x5a8) >> 6 & 1) == 0) ||
     (cVar1 = FUN_00281a60(*(undefined8 *)(param_1 + 0xcc8),uVar4), cVar1 == '\0')) {
    if (param_4 == 1) {
      uVar3 = param_5 / 6;
    }
    else {
      if ((param_4 != 2) && (param_4 != 0)) {
        return;
      }
      uVar3 = param_5;
    }
    *(undefined1 *)(param_1 + 0xc8c) = 0;
    if ((0 < param_2) && (0 < param_3)) {
      local_8 = in_stack_00000010;
      cVar1 = FUN_0025fb20(param_1,param_6,param_2,param_3,1,&local_10,&local_18);
      if (cVar1 == '\0') {
        return;
      }
    }
    iVar2 = FUN_002d3940(uVar4,uVar3,0);
    if (iVar2 == 0) {
      FUN_002d8220(uVar4,param_5,0,0,param_2,param_3,0);
      FUN_002d1460(uVar4,0);
      return;
    }
    FUN_002d1420(param_1,iVar2);
  }
  else {
    FUN_002b8d80(param_1,3,0xb4);
  }
  return;
}

