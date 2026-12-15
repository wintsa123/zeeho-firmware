// 功能：功能未能确认；函数体调用了 FUN_00eafe50、FUN_00a510d4。
// rea decompile_all
// name: FUN_00a60c70
// address: 0xa60c70
// body: available
// range: 0xa60c70-0xa60e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00a60c70(long param_1,ulong *param_2,long param_3,undefined4 param_4)

{
  char *pcVar1;
  ulong *puVar2;
  short *psVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint local_20 [2];
  undefined8 local_18;
  undefined8 local_10;
  
  psVar3 = *(short **)(param_3 + 0x18);
  pcVar1 = *(char **)(param_3 + 0x28);
  uVar6 = *(undefined8 *)(pcVar1 + 0x70);
  if (((*psVar3 == 0xc) && (*pcVar1 == '\0')) && (pcVar1[0x20] == '\x01')) {
    uVar6 = FUN_00eafe50(uVar6,1,0,0,0);
    psVar3 = *(short **)(param_3 + 0x18);
  }
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  puVar2 = (ulong *)FUN_00a510d4(uVar5,psVar3,param_3 + 0x48,0);
  FUN_00a240d8(param_1 + 0x10,puVar2);
  uVar4 = *param_2;
  puVar2[1] = (ulong)param_2;
  *puVar2 = *puVar2 & 7 | uVar4 & 0xfffffffffffffff8;
  *(ulong **)((uVar4 & 0xfffffffffffffff8) + 8) = puVar2;
  local_20[0] = CONCAT31(local_20[0]._1_3_,5);
  local_10 = CONCAT44(local_10._4_4_,param_4);
  *param_2 = (ulong)puVar2 | *param_2 & 7;
  local_20[0] = local_20[0] & 0xfff000ff;
  local_18 = 0;
  FUN_00a5f49c(puVar2,uVar5,local_20);
  local_18 = 0;
  local_20[0] = CONCAT31(local_20[0]._1_3_,1);
  local_10 = 0;
  local_20[0] = local_20[0] & 0xfff000ff;
  FUN_00a5f49c(puVar2,uVar5,local_20);
  local_10 = *(undefined8 *)(*(long *)(param_3 + 0x28) + 0x50);
  local_20[0] = CONCAT31(local_20[0]._1_3_,0xe);
  local_18 = 0;
  local_20[0] = local_20[0] & 0xfff000ff;
  FUN_00a5f49c(puVar2,uVar5,local_20);
  local_20[0] = CONCAT31(local_20[0]._1_3_,0xe);
  local_20[0] = local_20[0] & 0xfff000ff;
  local_18 = 0;
  local_10 = uVar6;
  FUN_00a5f49c(puVar2,uVar5,local_20);
  return puVar2;
}

