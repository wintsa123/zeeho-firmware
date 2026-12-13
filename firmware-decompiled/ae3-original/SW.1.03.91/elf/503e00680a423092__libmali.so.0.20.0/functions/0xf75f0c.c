// 功能：功能未能确认；通过 *param_2 + 0xb0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f75f0c
// address: 0xf75f0c
// body: available
// range: 0xf75f0c-0xf761ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00f75f0c(long *param_1,long *param_2,undefined8 param_3,byte *param_4,long param_5,
            undefined8 param_6)

{
  byte *pbVar1;
  ushort uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  char cStack_7;
  undefined1 uStack_6;
  
  lVar9 = *param_1;
  lVar8 = param_2[1];
  if (lVar9 == 0) {
    lVar9 = FUN_00f71410(lVar8,1);
  }
  (**(code **)(*param_2 + 0xb0))(param_2,lVar9,0);
  uVar3 = FUN_00f71410(lVar8,1);
  uVar4 = FUN_00f74eb0(param_2,lVar9,uVar3,4);
  FUN_00f74e24(param_2,uVar4,4);
  uVar2 = *(ushort *)(lVar8 + 0x4c0);
  (**(code **)(*param_2 + 0x1a8))(param_2,uVar2,2);
  if (uVar2 < 5) {
    uVar4 = FUN_00f71410(lVar8,1);
    uVar5 = FUN_00f74eb0(param_2,lVar9,uVar4,10);
    FUN_00f74e24(param_2,uVar5,4);
    (**(code **)(*param_2 + 0x1a8))(param_2,*(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x1c),1);
    if (uVar2 != 4) goto LAB_00f76010;
  }
  else {
    (**(code **)(*param_2 + 0x1a8))(param_2,*(undefined4 *)(*(long *)(lVar8 + 0x10) + 8),1);
    (**(code **)(*param_2 + 0x1a8))(param_2,0,1);
    uVar4 = FUN_00f71410(lVar8,1);
    uVar5 = FUN_00f74eb0(param_2,lVar9,uVar4,0xc);
    FUN_00f74e24(param_2,uVar5,4);
    (**(code **)(*param_2 + 0x1a8))(param_2,*(undefined4 *)(*(long *)(lVar8 + 0x10) + 0x1c),1);
  }
  (**(code **)(*param_2 + 0x1a8))(param_2,1,1);
LAB_00f76010:
  pbVar1 = param_4 + param_5;
  (**(code **)(*param_2 + 0x1a8))(param_2,1,1);
  cStack_7 = (char)((ulong)param_3 >> 8);
  (**(code **)(*param_2 + 0x1a8))(param_2,(long)cStack_7,1);
  uStack_6 = (undefined1)((ulong)param_3 >> 0x10);
  (**(code **)(*param_2 + 0x1a8))(param_2,uStack_6,1);
  lVar7 = *param_2;
  uVar6 = param_5 + 1;
  for (; (**(code **)(lVar7 + 0x1a8))(param_2,uVar6,1), pbVar1 != param_4; param_4 = param_4 + 1) {
    lVar7 = *param_2;
    uVar6 = (ulong)*param_4;
  }
  if (uVar2 < 5) {
    FUN_00f75af4(param_1,param_2);
  }
  else {
    FUN_00f75c4c(param_1,param_2,param_6,*(undefined8 *)(lVar8 + 0x348),
                 *(undefined4 *)(lVar8 + 0x350));
  }
  (**(code **)(*param_2 + 0xb0))(param_2,uVar4,0);
  auVar10._8_8_ = uVar3;
  auVar10._0_8_ = lVar9;
  return auVar10;
}

