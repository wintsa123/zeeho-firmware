// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_00f644fc
// address: 0xf644fc
// body: available
// range: 0xf644fc-0xf646ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f644fc(long param_1,undefined8 *param_2,long param_3)

{
  undefined3 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  ulong uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined5 uStack_5d;
  undefined4 local_58;
  int local_54;
  undefined8 local_50;
  undefined1 local_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  undefined5 uStack_45;
  undefined **local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  long local_8;
  
  iVar2 = *(int *)(param_3 + 0x48);
  uVar6 = *(undefined8 *)*param_2;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(param_1 + 8) + 0x48);
  if ((UNRECOVERED_JUMPTABLE == (code *)&LAB_006f1230) ||
     (cVar4 = (*UNRECOVERED_JUMPTABLE)(), cVar4 == '\0')) {
    cVar4 = FUN_00f81688(*(undefined8 *)(param_3 + 0x88),&local_50,param_2);
  }
  else {
    cVar4 = FUN_00f815fc(*(undefined8 *)(param_3 + 0x88),&local_50,param_2);
  }
  *(undefined4 *)(param_3 + 0x48) = 0;
  uVar7 = *(undefined8 *)(param_3 + 0x80);
  local_30 = &PTR_LAB_013968c0;
  local_8 = param_3 + 0x40;
  local_10 = 1;
  local_18 = 0;
  local_20 = 0;
  local_28 = 0;
  FUN_0101efd8(&local_30,0,0,0);
  *(undefined4 *)(param_3 + 0x60) = 0;
  uStack_47 = *(undefined1 *)(param_1 + 0xb1);
  uStack_46 = *(undefined1 *)(param_1 + 0xb2);
  puVar1 = (undefined3 *)(param_1 + 0xb0);
  local_48 = *(undefined1 *)puVar1;
  if (cVar4 != '\0') {
    FUN_00f7657c(uVar6,CONCAT53(uStack_45,*puVar1),uVar7,local_50,&local_30);
    iVar3 = *(int *)(param_3 + 0x48);
    local_30 = (undefined **)&DAT_013b0710;
    FUN_0101eec8(&local_30);
    return (ulong)(iVar2 != iVar3);
  }
  cVar4 = FUN_00f76910(uVar6,CONCAT53(uStack_5d,*puVar1),uVar7,local_50,&local_30,&local_58,
                       &local_54);
  if (cVar4 == '\0') {
    uVar6 = *(undefined8 *)(*(long *)(param_3 + 0x88) + 0x18);
  }
  else {
    uVar6 = *(undefined8 *)(param_3 + 0x88);
  }
  UNRECOVERED_JUMPTABLE = (code *)((long)(char)(&DAT_01307ac4)[local_54 - 1] * 4 + 0xf64618);
                    /* WARNING: Could not recover jumptable at 0x00f64614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE,0xf64618,local_58,uVar6);
  return uVar5;
}

