// 功能：功能未能确认；函数体调用了 FUN_00e3569c。
// rea decompile_all
// name: FUN_00e358c4
// address: 0xe358c4
// body: available
// range: 0xe358c4-0xe35a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e358c4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,code *param_4)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar5 = (long)param_2 - (long)param_1 >> 3;
  if (0x4f < (long)param_2 - (long)param_1) {
    lVar6 = lVar5 * -0x3333333333333333;
    lVar4 = lVar6 + -2 >> 1;
    puVar3 = param_1 + lVar4 * 5;
    while( true ) {
      local_40 = puVar3[4];
      local_60 = *puVar3;
      uStack_58 = puVar3[1];
      local_50 = puVar3[2];
      uStack_48 = puVar3[3];
      puVar3 = puVar3 + -5;
      local_28 = local_60;
      uStack_20 = uStack_58;
      local_18 = local_50;
      uStack_10 = uStack_48;
      local_8 = local_40;
      FUN_00e3569c(param_1,lVar4,lVar6,&local_60,param_4);
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
    }
  }
  if (param_2 < param_3) {
    do {
      while (cVar2 = (*param_4)(param_2,param_1), cVar2 != '\0') {
        uVar1 = param_1[1];
        local_60 = *param_2;
        uStack_58 = param_2[1];
        local_40 = param_2[4];
        *param_2 = *param_1;
        param_2[1] = uVar1;
        local_50 = param_2[2];
        uStack_48 = param_2[3];
        uVar1 = param_1[3];
        param_2[2] = param_1[2];
        param_2[3] = uVar1;
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
        param_2 = param_2 + 5;
        local_28 = local_60;
        uStack_20 = uStack_58;
        local_18 = local_50;
        uStack_10 = uStack_48;
        local_8 = local_40;
        FUN_00e3569c(param_1,0,lVar5 * -0x3333333333333333,&local_60,param_4);
        if (param_3 <= param_2) {
          return;
        }
      }
      param_2 = param_2 + 5;
    } while (param_2 < param_3);
  }
  return;
}

