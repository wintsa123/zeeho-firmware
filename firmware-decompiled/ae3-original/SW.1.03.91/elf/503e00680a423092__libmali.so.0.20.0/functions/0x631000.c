// 功能：功能未能确认；函数体调用了 FUN_00a510d4、FUN_00a240d8。
// rea decompile_all
// name: FUN_00631000
// address: 0x631000
// body: available
// range: 0x631000-0x63128b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00631000(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            undefined4 param_5,undefined8 param_6)

{
  ulong *puVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  undefined8 uVar5;
  uint local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar3 = (ulong *)param_1[3];
  lVar4 = param_1[2];
  if ((puVar3 == (ulong *)0x0) || (puVar3 == (ulong *)(lVar4 + 0x18U))) {
    uVar5 = *(undefined8 *)(lVar4 + 0x38);
    puVar1 = (ulong *)FUN_00a510d4(uVar5,*(undefined8 *)(param_1[5] + 8),param_1 + 4,0);
    FUN_00a240d8(lVar4 + 0x10,puVar1);
    uVar2 = *(ulong *)(lVar4 + 0x18) & 0xfffffffffffffff8;
    puVar1[1] = lVar4 + 0x18U;
    *puVar1 = *puVar1 & 7 | uVar2;
    *(ulong **)(uVar2 + 8) = puVar1;
    *(ulong *)(lVar4 + 0x18) = (ulong)puVar1 | *(ulong *)(lVar4 + 0x18) & 7;
    *param_1 = uVar5;
    param_1[1] = puVar1;
  }
  else {
    if ((*(ushort *)((long)puVar3 + 0x36) >> 2 & 1) == 0) {
      uVar5 = *(undefined8 *)(lVar4 + 0x38);
      puVar1 = (ulong *)FUN_00a510d4(uVar5,*(undefined8 *)(param_1[5] + 8),param_1 + 4,0);
      FUN_00a240d8(lVar4 + 0x10,puVar1);
      uVar2 = *puVar3;
      puVar1[1] = (ulong)puVar3;
      *puVar1 = *puVar1 & 7 | uVar2 & 0xfffffffffffffff8;
      *(ulong **)((uVar2 & 0xfffffffffffffff8) + 8) = puVar1;
      *puVar3 = (ulong)puVar1 | *puVar3 & 7;
    }
    else {
      uVar5 = *(undefined8 *)(lVar4 + 0x38);
      puVar1 = (ulong *)FUN_00a510d4(uVar5,*(undefined8 *)(param_1[5] + 8),param_1 + 4,0);
      FUN_00a251c8(lVar4,puVar3,puVar1);
    }
    *param_1 = uVar5;
    param_1[1] = puVar1;
  }
  local_18 = 0;
  local_10 = 0;
  local_20 = 0x1000000;
  local_8 = 0;
  local_1c = param_2;
  FUN_00a5f49c(puVar1,uVar5,&local_20);
  local_18 = 0;
  local_20 = 0;
  local_10 = 0;
  local_8 = 0;
  local_1c = param_3;
  FUN_00a5f49c(param_1[1],*param_1,&local_20);
  local_20 = CONCAT31(local_20._1_3_,4);
  local_20 = local_20 & 0xfff000ff;
  local_18 = 0;
  local_10 = param_4;
  FUN_00a5f49c(param_1[1],*param_1,&local_20);
  local_18 = 0;
  local_20 = 0;
  local_10 = 0;
  local_8 = 0;
  local_1c = param_5;
  FUN_00a5f49c(param_1[1],*param_1,&local_20);
  local_20 = CONCAT31(local_20._1_3_,4);
  local_20 = local_20 & 0xfff000ff;
  local_18 = 0;
  local_10 = param_6;
  FUN_00a5f49c(param_1[1],*param_1,&local_20);
  return param_1;
}

