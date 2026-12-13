// 功能：功能未能确认；可见对 prctl 的调用。
// rea decompile_all
// name: FUN_0053f680
// address: 0x53f680
// body: available
// range: 0x53f680-0x53f817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0053f680(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 ulong param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 *local_120;
  undefined1 *puStack_118;
  undefined8 *local_110;
  undefined8 uStack_108;
  undefined1 *local_e0;
  undefined1 *puStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [24];
  int local_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_20;
  undefined8 local_10;
  undefined8 local_8;
  
  local_90 = param_1;
  local_80 = param_2;
  local_70 = param_3;
  local_60 = param_4;
  local_50 = param_5;
  local_40 = param_6;
  local_30 = param_7;
  local_20 = param_8;
  local_10 = param_15;
  local_8 = param_16;
  iVar1 = FUN_00540800();
  if (iVar1 != 0) {
    return;
  }
  uVar2 = FUN_00541580(auStack_c0,&local_e0,&DAT_013dd5a0 + (param_9 & 0xffffffff) * 0x200);
  FUN_00541900(auStack_b0,uVar2,local_e0);
  iVar1 = prctl(0x10,&local_e0,0,0,0);
  if (iVar1 == 0) {
    puStack_d8 = (undefined1 *)((ulong)puStack_d8 & 0xffffffffffffff);
  }
  else {
    local_e0 = (undefined1 *)((ulong)local_e0 & 0xffffffffffffff00);
  }
  FUN_0053f2c0(auStack_c0,"==>[%s] (%s) %s: %s %s\n",param_10,&local_e0,param_11,param_12,param_13);
  local_110 = &local_10;
  uStack_c8 = 0xffffff80fffffff0;
  uStack_108 = 0xffffff80fffffff0;
  local_120 = (undefined1 *)register0x00000008;
  puStack_118 = (undefined1 *)register0x00000008;
  local_e0 = (undefined1 *)register0x00000008;
  puStack_d8 = (undefined1 *)register0x00000008;
  local_d0 = local_110;
  FUN_00541920(auStack_b0,param_14,&local_120);
  FUN_0053f2c0(auStack_c0,"\n");
  FUN_00541ac0(auStack_b0);
  FUN_005415c0(auStack_c0,(long)local_98);
  return;
}

