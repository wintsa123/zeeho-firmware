// 功能：功能未能确认；通过 lVar2 + 0x378 处的函数指针间接调用。
// rea decompile_all
// name: FUN_009b78c8
// address: 0x9b78c8
// body: available
// range: 0x9b78c8-0x9b7a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009b78c8(long *param_1,undefined8 *param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  if (*(char *)(param_2 + 2) != '?') {
    if (*(char *)(param_2 + 2) == 'E') {
      pcVar5 = *(code **)(*param_1 + 0x3c0);
      auVar6 = FUN_00b4550c(*param_2,0);
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        puVar4 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar4 = (undefined8 *)param_2[-1];
      }
      auVar7 = FUN_00b4550c(*(undefined8 *)*puVar4,0);
      if (pcVar5 == (code *)&LAB_005c52e4) goto LAB_009b79d8;
      cVar1 = (*pcVar5)(param_1,auVar6._0_8_,auVar6._8_8_,auVar7._0_8_,auVar7._8_8_);
    }
    else {
      lVar2 = *param_1;
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        puVar4 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar4 = (undefined8 *)param_2[-1];
      }
      if (*(code **)(lVar2 + 0x378) == (code *)&LAB_005c52d4) goto LAB_009b79dc;
      cVar1 = (**(code **)(lVar2 + 0x378))(param_1,*(undefined8 *)*puVar4,*param_2);
    }
    if (cVar1 != '\0') {
      return 1;
    }
  }
LAB_009b79d8:
  lVar2 = *param_1;
LAB_009b79dc:
  if (*(code **)(lVar2 + 0x428) == (code *)&LAB_005c52ec) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x009b7a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(lVar2 + 0x428))(param_1,param_2);
  return uVar3;
}

