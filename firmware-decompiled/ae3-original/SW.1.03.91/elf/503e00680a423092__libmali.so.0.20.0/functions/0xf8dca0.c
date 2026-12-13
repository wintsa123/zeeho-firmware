// 功能：功能未能确认；可见将 0 写入 plVar4 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00f8dca0
// address: 0xf8dca0
// body: available
// range: 0xf8dca0-0xf8dee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8dca0(long *param_1,long param_2,long param_3,undefined8 param_4,int param_5)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined5 uStack_d;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined5 uStack_5;
  
  if (param_3 == 0) {
    lVar7 = param_1[0x20];
    uStack_7 = *(undefined1 *)(lVar7 + 0xb1);
    uStack_6 = *(undefined1 *)(lVar7 + 0xb2);
    local_8 = *(undefined1 *)(lVar7 + 0xb0);
    (**(code **)(*param_1 + 0x1a8))(param_1,0,1);
    FUN_00f95614(param_1,(long)(param_5 + 1));
    (**(code **)(*param_1 + 0x1a8))(param_1,2,1);
    FUN_00f95860(param_1,param_4,param_5,0);
    FUN_00f76824(param_1,CONCAT53(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,local_8))),param_2,0)
    ;
    return;
  }
  lVar7 = param_1[1];
  uVar2 = FUN_00f827e8(param_4,0,lVar7,0);
  uVar3 = FUN_00f827e8(param_3,0,lVar7,0);
  lVar7 = FUN_00f8256c(0x11,uVar2,uVar3,lVar7,0);
  if (*(code **)(*param_1 + 0x40) == (code *)&LAB_00f8b148) {
    if (*(char *)((long)param_1 + 0xfc) == '\0') {
      lVar6 = 0;
    }
    else {
      lVar6 = param_1[0x20];
    }
  }
  else {
    lVar6 = (**(code **)(*param_1 + 0x40))(param_1);
  }
  cVar1 = FUN_00f81578(lVar7,&local_8,lVar6);
  if (cVar1 != '\0') {
    FUN_00f76824(param_1,CONCAT53(uStack_d,*(undefined3 *)(param_1[0x20] + 0xb0)),param_2,
                 CONCAT53(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,local_8))));
    return;
  }
  plVar4 = operator_new(0x90);
  FUN_00f83f88(plVar4,6,0,0);
  *(undefined1 *)(plVar4 + 6) = 0;
  *(undefined4 *)((long)plVar4 + 0x4c) = 8;
  *(undefined1 *)((long)plVar4 + 0x31) = 0;
  plVar4[0xb] = (long)(plVar4 + 0xd);
  plVar4[7] = 0;
  *(undefined4 *)(plVar4 + 9) = 0;
  plVar4[8] = (long)(plVar4 + 10);
  *(undefined4 *)(plVar4 + 0xc) = 0;
  *(undefined4 *)((long)plVar4 + 100) = 1;
  plVar4[0x10] = param_2;
  plVar4[0x11] = lVar7;
  if ((int)param_1[0x24] != 0) {
    FUN_00f8b350(param_1,plVar4,0);
  }
  lVar7 = 0;
  if (*(uint *)(param_1 + 0xe) != 0) {
    lVar7 = *(long *)(param_1[0xd] + (ulong)*(uint *)(param_1 + 0xe) * 0x20 + -0x20);
  }
  plVar5 = (long *)param_1[0x21];
  lVar6 = *plVar5;
  *plVar4 = lVar6;
  plVar4[1] = (long)plVar5;
  *(long **)(lVar6 + 8) = plVar4;
  *plVar5 = (long)plVar4;
  plVar4[3] = lVar7;
  return;
}

