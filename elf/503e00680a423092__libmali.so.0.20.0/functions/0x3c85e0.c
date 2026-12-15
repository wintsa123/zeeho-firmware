// 功能：功能未能确认；函数体调用了 FUN_0050b3c0、FUN_003b7e60。
// rea decompile_all
// name: FUN_003c85e0
// address: 0x3c85e0
// body: available
// range: 0x3c85e0-0x3c873f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c85e0(long param_1,long param_2,undefined4 param_3,char *param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  FUN_0050b3c0(*(undefined4 *)(param_2 + 0x44),2);
  uVar1 = FUN_003b7e60();
  uVar4 = *(undefined8 *)(param_1 + 0x90);
  uVar5 = *(undefined8 *)(param_1 + (uVar1 & 0xffffffff) * 8 + 0x98);
  lVar2 = FUN_004c8ea0(param_2,0);
  if (*(uint *)(lVar2 + ((ulong)*(uint *)(param_1 + 0x3b4) & 0x1f) + 4) ==
      *(uint *)(param_1 + 0x3b4) >> 5) {
    uVar3 = *(undefined8 *)(lVar2 + 0x90);
  }
  else {
    uVar3 = 0;
  }
  local_8 = 1;
  local_7 = 1;
  if (*param_4 != '\0') {
    local_8 = 3;
    local_18[0] = param_4;
  }
  local_20 = FUN_003c55a0(uVar4,0x2d,uVar3,uVar5,local_18);
  local_8 = 1;
  local_7 = 1;
  if (*param_4 != '\0') {
    local_8 = 3;
    local_18[0] = param_4;
  }
  local_28 = uVar5;
  lVar2 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 8),param_3,&local_28,1);
  uVar4 = FUN_003b83c0(*(undefined8 *)(param_1 + 0x90),*(undefined8 *)(lVar2 + 0x18),lVar2,&local_20
                       ,1,local_18);
  uVar5 = *(undefined8 *)(param_1 + 0x90);
  uVar1 = FUN_003b7e60(*(undefined4 *)(param_2 + 0x44));
  local_8 = 1;
  local_7 = 1;
  if (*param_4 != '\0') {
    local_8 = 3;
    local_18[0] = param_4;
  }
  FUN_003c55a0(uVar5,0x2c,uVar4,*(undefined8 *)(param_1 + (uVar1 & 0xffffffff) * 8 + 0x98),local_18)
  ;
  return;
}

