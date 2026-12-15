// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0099e4b0
// address: 0x99e4b0
// body: available
// range: 0x99e4b0-0x99e677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0099e4b0(long param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 local_40 [4];
  undefined1 local_30 [16];
  undefined1 local_18 [16];
  undefined1 local_8;
  
  plVar3 = *(long **)(*(long *)(param_1 + 0xc0) + 0x88);
  if (*(code **)(*plVar3 + 0x58) == (code *)&LAB_005b8188) {
    uVar6 = *(undefined4 *)(param_1 + 0x148);
  }
  else {
    cVar1 = (**(code **)(*plVar3 + 0x58))(plVar3);
    if (cVar1 == '\0') {
      uVar6 = *(undefined4 *)(param_1 + 0x148);
      plVar3 = *(long **)(*(long *)(param_1 + 0xc0) + 0x88);
    }
    else {
      uVar6 = 0;
      plVar3 = *(long **)(*(long *)(param_1 + 0xc0) + 0x88);
    }
  }
  if (param_2 == 0) {
    local_8 = 0;
    (**(code **)(*plVar3 + 0x238))(local_30,plVar3,0,"",0,"",0,0,local_18,uVar6);
    return local_30._0_4_;
  }
  lVar4 = (ulong)*(uint *)(param_2 + 8) * 8;
  if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8) == 0) {
    auVar7 = ZEXT816(0);
  }
  else {
    auVar7 = FUN_00ef0c6c();
    lVar4 = (ulong)*(uint *)(param_2 + 8) << 3;
  }
  if (*(long *)(param_2 - lVar4) == 0) {
    auVar8 = ZEXT816(0);
  }
  else {
    auVar8 = FUN_00ef0c6c();
  }
  uVar2 = FUN_0097e5fc(param_1,param_2);
  local_8 = *(char *)(param_2 + 0x38) != '\0';
  if ((bool)local_8) {
    local_30 = FUN_00ef0c6c(*(undefined8 *)(param_2 + 0x30));
    pcVar5 = *(code **)(*plVar3 + 0x238);
    local_18 = local_30;
  }
  else {
    pcVar5 = *(code **)(*plVar3 + 0x238);
  }
  (*pcVar5)(local_40,plVar3,0,auVar7._0_8_,auVar7._8_8_,auVar8._0_8_,auVar8._8_8_,uVar2,local_18,
            uVar6);
  return local_40[0];
}

