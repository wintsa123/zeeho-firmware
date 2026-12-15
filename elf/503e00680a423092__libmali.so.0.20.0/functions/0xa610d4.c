// 功能：功能未能确认；函数体调用了 FUN_00a60e0c、FUN_00a510d4。
// rea decompile_all
// name: FUN_00a610d4
// address: 0xa610d4
// body: available
// range: 0xa610d4-0xa6128b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00a610d4(long param_1,ulong *param_2,undefined8 param_3,undefined8 param_4,char param_5,
            char *param_6,undefined8 param_7,undefined8 param_8)

{
  ulong *puVar1;
  ulong *extraout_x1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  uint local_20 [4];
  undefined8 local_10;
  undefined8 local_8;
  
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  if (*param_6 == '\0') {
    FUN_00a60e0c(uVar3,param_3,param_4,param_5,*(undefined4 *)(param_6 + 4),param_7,param_8);
    puVar1 = extraout_x1;
  }
  else {
    puVar1 = (ulong *)FUN_00a510d4(uVar3,param_4,param_3,0);
    FUN_00a5f49c(puVar1,uVar3,param_6);
    if (param_5 == '\0') {
      local_20[2] = 0;
      local_20[3] = 0;
      local_20[1] = 0;
      local_10 = 0;
      local_8 = 0;
      local_20[0] = 0x80000000;
      FUN_00a5f49c(puVar1,uVar3,local_20);
    }
    else {
      local_20[0] = CONCAT31(local_20[0]._1_3_,1);
      local_20[2] = 0;
      local_20[3] = 0;
      local_20[0] = local_20[0] & 0xfff000ff;
      local_10 = 0;
      FUN_00a5f49c(puVar1,uVar3,local_20);
    }
    local_20[0] = CONCAT31(local_20[0]._1_3_,0xe);
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[0] = local_20[0] & 0xfff000ff;
    local_10 = param_7;
    FUN_00a5f49c(puVar1,uVar3,local_20);
    local_20[0] = CONCAT31(local_20[0]._1_3_,0xe);
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[0] = local_20[0] & 0xfff000ff;
    local_10 = param_8;
    FUN_00a5f49c(puVar1,uVar3,local_20);
  }
  FUN_00a240d8(param_1 + 0x10,puVar1);
  uVar2 = *param_2;
  puVar1[1] = (ulong)param_2;
  *puVar1 = *puVar1 & 7 | uVar2 & 0xfffffffffffffff8;
  *(ulong **)((uVar2 & 0xfffffffffffffff8) + 8) = puVar1;
  *param_2 = (ulong)puVar1 | *param_2 & 7;
  auVar4._8_8_ = puVar1;
  auVar4._0_8_ = uVar3;
  return auVar4;
}

