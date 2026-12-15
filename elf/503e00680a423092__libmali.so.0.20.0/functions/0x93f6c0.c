// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_0093f6c0
// address: 0x93f6c0
// body: available
// range: 0x93f6c0-0x93f867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0093f6c0(undefined8 *param_1,long param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  long local_10;
  undefined4 local_8;
  
  if (param_3 == 1) {
    puVar5 = *(undefined8 **)(param_2 + 0x20);
    uVar4 = param_1[1];
    auVar10 = FUN_0093b584(param_1,puVar5[5],puVar5[6]);
    FUN_007dc1c8(uVar4,param_2,*puVar5,puVar5[1],auVar10._0_8_,auVar10._8_8_,
                 *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                 *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58));
    return;
  }
  local_10 = *(long *)(param_2 + 0x40);
  lVar7 = *(long *)(param_2 + 0x20);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  plVar9 = (long *)*param_1;
  lVar6 = param_1[1];
  pcVar8 = *(code **)(*plVar9 + 0x30);
  uVar4 = FUN_00a4f330(*(undefined8 *)(lVar6 + 0x20));
  if (pcVar8 == FUN_0062c514) {
    iVar3 = FUN_00e9f3a8(uVar4,0);
    uVar1 = iVar3 * 8;
    if (uVar1 == 0x10) {
      uVar2 = 4;
    }
    else if (uVar1 < 0x11) {
      uVar2 = 2;
      if ((uVar1 != 1) && (uVar2 = 3, uVar1 != 8)) {
        uVar2 = 0;
      }
    }
    else if (uVar1 == 0x40) {
      uVar2 = 6;
    }
    else {
      uVar2 = 7;
      if ((uVar1 != 0x80) && (uVar2 = 5, uVar1 != 0x20)) {
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = (*pcVar8)(plVar9,uVar4);
  }
  auVar10 = FUN_007e06b4(lVar6,*(undefined8 *)(lVar7 + 0x50),*(undefined8 *)(lVar7 + 0x58),&local_10
                         ,uVar2,0);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  puVar5 = *(undefined8 **)(param_2 + 0x20);
  FUN_007dc1c8(param_1[1],param_2,*puVar5,puVar5[1],puVar5[5],puVar5[6],auVar10._0_8_,auVar10._8_8_)
  ;
  return;
}

