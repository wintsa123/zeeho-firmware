// 功能：功能未能确认；函数体调用了 FUN_00725f24。
// rea decompile_all
// name: FUN_00726170
// address: 0x726170
// body: available
// range: 0x726170-0x7262bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00726170(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3,code *param_4)

{
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar4 = (long)param_2 - (long)param_1 >> 3;
  if (0x2f < (long)param_2 - (long)param_1) {
    lVar5 = lVar4 * -0x5555555555555555;
    lVar3 = lVar5 + -2 >> 1;
    puVar2 = (undefined8 *)(param_1 + lVar3 * 6);
    while( true ) {
      local_30 = puVar2[2];
      local_40 = *puVar2;
      uStack_38 = puVar2[1];
      puVar2 = puVar2 + -3;
      local_18 = local_40;
      uStack_10 = uStack_38;
      local_8 = local_30;
      FUN_00725f24(param_1,lVar3,lVar5,&local_40,param_4);
      if (lVar3 == 0) break;
      lVar3 = lVar3 + -1;
    }
  }
  if (param_2 < param_3) {
    do {
      while (cVar1 = (*param_4)(param_2,param_1), cVar1 != '\0') {
        local_30 = param_2[2];
        local_40 = *param_2;
        uStack_38 = param_2[1];
        *(undefined4 *)param_2 = *param_1;
        puVar2 = param_2 + 3;
        param_2[1] = *(undefined8 *)(param_1 + 2);
        *(undefined8 *)((long)param_2 + 0xd) = *(undefined8 *)((long)param_1 + 0xd);
        FUN_00725f24(param_1,0,lVar4 * -0x5555555555555555,&local_40,param_4);
        param_2 = puVar2;
        if (param_3 <= puVar2) {
          return;
        }
      }
      param_2 = param_2 + 3;
    } while (param_2 < param_3);
  }
  return;
}

