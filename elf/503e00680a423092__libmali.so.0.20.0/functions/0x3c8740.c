// 功能：功能未能确认；函数体调用了 FUN_0050b460、FUN_003beda0。
// rea decompile_all
// name: FUN_003c8740
// address: 0x3c8740
// body: available
// range: 0x3c8740-0x3c88ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c8740(long param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char local_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  iVar1 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar1 == 2) {
    FUN_003beda0(param_1,param_2,param_3);
    return;
  }
  local_30[0] = '\0';
  FUN_0050b3c0(*(undefined4 *)(param_2 + 0x44),2);
  uVar2 = FUN_003b7e60();
  uVar5 = *(undefined8 *)(param_1 + 0x90);
  uVar6 = *(undefined8 *)(param_1 + (uVar2 & 0xffffffff) * 8 + 0x98);
  lVar3 = FUN_004c8ea0(param_2,0);
  if (*(uint *)(lVar3 + ((ulong)*(uint *)(param_1 + 0x3b4) & 0x1f) + 4) ==
      *(uint *)(param_1 + 0x3b4) >> 5) {
    uVar4 = *(undefined8 *)(lVar3 + 0x90);
  }
  else {
    uVar4 = 0;
  }
  local_8 = 1;
  local_7 = 1;
  if (local_30[0] != '\0') {
    local_18[0] = local_30;
    local_8 = 3;
  }
  local_20 = FUN_003c55a0(uVar5,0x2d,uVar4,uVar6,local_18);
  local_8 = 1;
  local_7 = 1;
  if (local_30[0] != '\0') {
    local_18[0] = local_30;
    local_8 = 3;
  }
  local_28 = uVar6;
  lVar3 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 8),param_4,&local_28,1);
  uVar5 = FUN_003b83c0(*(undefined8 *)(param_1 + 0x90),*(undefined8 *)(lVar3 + 0x18),lVar3,&local_20
                       ,1,local_18);
  uVar6 = *(undefined8 *)(param_1 + 0x90);
  uVar2 = FUN_003b7e60(*(undefined4 *)(param_2 + 0x44));
  local_8 = 1;
  local_7 = 1;
  if (local_30[0] != '\0') {
    local_18[0] = local_30;
    local_8 = 3;
  }
  FUN_003c55a0(uVar6,0x2c,uVar5,*(undefined8 *)(param_1 + (uVar2 & 0xffffffff) * 8 + 0x98),local_18)
  ;
  return;
}

