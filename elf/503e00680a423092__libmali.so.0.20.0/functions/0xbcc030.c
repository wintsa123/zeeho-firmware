// 功能：功能未能确认；可见将 4 写入 DAT_013f237c 的操作。
// rea decompile_all
// name: FUN_00bcc030
// address: 0xbcc030
// body: available
// range: 0xbcc030-0xbcc317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00bcc030(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long local_d0;
  int local_c4;
  undefined1 *local_c0 [2];
  undefined1 auStack_b0 [32];
  undefined1 *local_90;
  undefined1 auStack_80 [32];
  undefined1 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [32];
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  lVar2 = param_1[2];
  lVar7 = *param_1;
  if ((int)lVar2 == 0) {
    *param_3 = 0;
    cVar3 = '\0';
  }
  else {
    if (((DAT_013f23d8 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_013f23d8), iVar6 != 0)) {
      local_60 = (undefined1 *)0x0;
      DAT_013f237c = 4;
      DAT_013f23ac = 4;
      DAT_013f2370 = &DAT_013f2380;
      DAT_013f23a0 = &DAT_013f23b0;
      DAT_013f2378 = 0;
      DAT_013f23a8 = 0;
      FUN_00771b00(&DAT_013f2370,&local_60);
      __cxa_guard_release(&DAT_013f23d8);
      __cxa_atexit(FUN_00bcb170,&DAT_013f2370,&PTR_LOOP_013b6a20);
    }
    FUN_00bcbc38(local_c0,&DAT_013f2370);
    if (((DAT_013f2440 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_013f2440), iVar6 != 0)) {
      DAT_013f23ec = 4;
      DAT_013f2410 = &DAT_013f2420;
      DAT_013f241c = 4;
      DAT_013f23e8 = 0;
      DAT_013f2418 = 0;
      local_60 = (undefined1 *)0x1;
      DAT_013f23e0 = &DAT_013f23f0;
      FUN_00771b00(&DAT_013f23e0,&local_60);
      __cxa_guard_release(&DAT_013f2440);
      __cxa_atexit(FUN_00bcb170,&DAT_013f23e0,&PTR_LOOP_013b6a20);
    }
    local_54 = 4;
    local_60 = auStack_50;
    local_58 = 0;
    if (DAT_013f23e8 != 0) {
      FUN_00783070(&local_60);
    }
    local_24 = 4;
    local_30 = auStack_20;
    local_28 = 0;
    if (DAT_013f2418 != 0) {
      FUN_00bcbb64(&local_30,&DAT_013f2410);
    }
    local_c4 = 1;
    local_d0 = 0;
    uVar5 = FUN_00bcb930(*param_2,*param_2 + (ulong)*(uint *)(param_2 + 1) * 8);
    while( true ) {
      uVar5 = (int)lVar2 - 1U & uVar5;
      lVar1 = lVar7 + (ulong)uVar5 * 0x60;
      cVar3 = FUN_00bcafe8(param_2,lVar1);
      lVar8 = lVar1;
      if (cVar3 != '\0') break;
      cVar4 = FUN_00bcafe8(lVar1,local_c0);
      if (cVar4 != '\0') {
        lVar8 = local_d0;
        if (local_d0 == 0) {
          lVar8 = lVar1;
        }
        break;
      }
      cVar3 = FUN_00bcafe8(lVar1,&local_60);
      uVar5 = local_c4 + uVar5;
      if ((cVar3 != '\0') && (local_d0 == 0)) {
        local_d0 = lVar1;
      }
      local_c4 = local_c4 + 1;
    }
    *param_3 = lVar8;
    if (local_30 != auStack_20) {
      free(local_30);
    }
    if (local_60 != auStack_50) {
      free(local_60);
    }
    if (local_90 != auStack_80) {
      free(local_90);
    }
    if (local_c0[0] != auStack_b0) {
      free(local_c0[0]);
      return cVar3;
    }
  }
  return cVar3;
}

