// 功能：功能未能确认；可见将 4 写入 DAT_013f237c 的操作。
// rea decompile_all
// name: FUN_00bcc7e8
// address: 0xbcc7e8
// body: available
// range: 0xbcc7e8-0xbcc9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00bcc7e8(undefined8 *param_1,long *param_2,long param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined1 *local_60 [2];
  undefined1 auStack_50 [32];
  undefined1 *local_30;
  undefined1 auStack_20 [32];
  
  cVar3 = FUN_00bcc030(param_2,param_3,local_60);
  uVar1 = *(uint *)(param_2 + 2);
  uVar5 = (ulong)uVar1;
  if (cVar3 != '\0') {
    lVar6 = *param_2;
    *param_1 = local_60[0];
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = lVar6 + uVar5 * 0x60;
    return param_1;
  }
  iVar4 = (int)param_2[1] + 1;
  if ((uint)(iVar4 * 4) < uVar1 * 3) {
    if (uVar1 >> 3 < (uVar1 - *(int *)((long)param_2 + 0xc)) - iVar4) goto LAB_00bcc88c;
  }
  else {
    uVar5 = (ulong)(uVar1 * 2);
  }
  FUN_00bcc318(param_2,uVar5);
  FUN_00bcc030(param_2,param_3,local_60);
  iVar4 = (int)param_2[1] + 1;
LAB_00bcc88c:
  puVar2 = local_60[0];
  *(int *)(param_2 + 1) = iVar4;
  if (((DAT_013f23d8 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_013f23d8), iVar4 != 0)) {
    DAT_013f237c = 4;
    DAT_013f23ac = 4;
    DAT_013f2370 = &DAT_013f2380;
    DAT_013f23a0 = &DAT_013f23b0;
    DAT_013f2378 = 0;
    DAT_013f23a8 = 0;
    local_60[0] = (undefined1 *)0x0;
    FUN_00771b00(&DAT_013f2370,local_60);
    __cxa_guard_release(&DAT_013f23d8);
    __cxa_atexit(FUN_00bcb170,&DAT_013f2370,&PTR_LOOP_013b6a20);
  }
  FUN_00bcbc38(local_60,&DAT_013f2370);
  cVar3 = FUN_00bcafe8(puVar2,local_60);
  if (cVar3 == '\0') {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  if (local_30 != auStack_20) {
    free(local_30);
  }
  if (local_60[0] != auStack_50) {
    free(local_60[0]);
  }
  FUN_00783070(puVar2,param_3);
  FUN_00bcbb64(puVar2 + 0x30,param_3 + 0x30);
  *param_1 = puVar2;
  uVar1 = *(uint *)(param_2 + 2);
  lVar6 = *param_2;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[1] = lVar6 + (ulong)uVar1 * 0x60;
  return param_1;
}

