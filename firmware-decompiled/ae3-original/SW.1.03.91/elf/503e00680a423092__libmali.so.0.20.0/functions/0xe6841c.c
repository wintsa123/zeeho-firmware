// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 8) 分派处理分支。
// rea decompile_all
// name: FUN_00e6841c
// address: 0xe6841c
// body: available
// range: 0xe6841c-0xe684e7 inclusive
// range: 0xe6854c-0xe6855b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e6841c(long param_1,long *param_2)

{
  undefined1 *puVar1;
  long *plVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 uStack_1;
  
  auVar4 = FUN_00e7f30c();
  puVar1 = (undefined1 *)param_2[3];
  if (puVar1 < (undefined1 *)param_2[2]) {
    param_2[3] = (long)(puVar1 + 1);
    *puVar1 = 0x24;
  }
  else {
    FUN_0101f140(param_2,0x24);
  }
  FUN_00e677e0(param_2,auVar4._0_8_,auVar4._8_8_);
  FUN_005debd0(param_2," = comdat ");
  switch(*(undefined4 *)(param_1 + 8)) {
  case 0:
    FUN_005debd0(param_2,"any");
    break;
  case 1:
    FUN_005debd0(param_2,"exactmatch");
    break;
  case 2:
    FUN_005debd0(param_2,"largest");
    break;
  case 3:
    FUN_005debd0(param_2,"noduplicates");
    break;
  case 4:
    FUN_005debd0(param_2,"samesize");
  }
  plVar2 = (long *)param_2[3];
  if (plVar2 < (long *)param_2[2]) {
    param_2[3] = (long)((long)plVar2 + 1);
    *(undefined1 *)plVar2 = 10;
    return plVar2;
  }
  uStack_1 = 10;
  puVar1 = (undefined1 *)param_2[3];
  if ((undefined1 *)param_2[2] <= puVar1) {
    lVar3 = param_2[1];
    if (lVar3 == 0) {
      if ((int)param_2[4] == 0) {
        (**(code **)(*param_2 + 0x38))(param_2,&uStack_1,1);
        return param_2;
      }
      FUN_0101eef0();
      plVar2 = (long *)FUN_0101f140(param_2,uStack_1);
      return plVar2;
    }
    param_2[3] = lVar3;
    (**(code **)(*param_2 + 0x38))(param_2,lVar3,(long)puVar1 - lVar3);
    puVar1 = (undefined1 *)param_2[3];
  }
  param_2[3] = (long)(puVar1 + 1);
  *puVar1 = uStack_1;
  return param_2;
}

