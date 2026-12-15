// 功能：功能未能确认；检查 bVar1 与掩码 0x40 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e0f63c
// address: 0xe0f63c
// body: available
// range: 0xe0f63c-0xe0f7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e0f63c(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  lVar4 = FUN_00eff740(param_2);
  bVar1 = *(byte *)(lVar4 + 8);
  if (((((byte)(bVar1 - 1) < 6) || (bVar1 == 0xf)) ||
      (uVar7 = (uint)bVar1, (uVar7 & 0xfffffffd) == 9)) ||
     (((uVar7 - 0xd < 2 || (uVar7 == 0x10)) && (cVar3 = FUN_00f05638(lVar4,0), cVar3 != '\0')))) {
    bVar1 = *(byte *)((long)param_2 + 0x17);
    local_30 = auStack_20;
    local_28 = 0;
    local_24 = 4;
    if ((bVar1 >> 6 & 1) == 0) {
      uVar6 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
      puVar8 = param_2 + uVar6 * -3;
    }
    else {
      puVar8 = (undefined8 *)param_2[-1];
      uVar6 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    }
    while( true ) {
      puVar8 = puVar8 + 3;
      puVar2 = param_2;
      if ((bVar1 & 0x40) != 0) {
        puVar2 = (undefined8 *)(param_2[-1] + uVar6 * 0x18);
      }
      if (puVar8 == puVar2) break;
      local_38 = FUN_00dff7c8(param_1,*puVar8);
      FUN_00be1d30(&local_30,&local_38);
      bVar1 = *(byte *)((long)param_2 + 0x17);
      uVar6 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    }
    uVar5 = FUN_00e0f45c(param_1,param_2,&local_30);
    if (local_30 != auStack_20) {
      free(local_30);
      return uVar5;
    }
  }
  else {
    uVar5 = FUN_00dea4e4(param_1,param_2);
  }
  return uVar5;
}

