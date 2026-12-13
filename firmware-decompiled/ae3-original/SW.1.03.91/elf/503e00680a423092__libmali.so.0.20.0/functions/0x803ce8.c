// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_00803ce8
// address: 0x803ce8
// body: available
// range: 0x803ce8-0x80419f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00803ce8(long *param_1,long *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [12];
  long local_80;
  undefined4 local_78;
  undefined1 local_70 [12];
  undefined1 local_60 [12];
  long *local_50;
  undefined4 local_48;
  undefined1 local_40 [16];
  undefined8 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20 [4];
  
  plVar7 = *(long **)(param_1[0x41] + 0x10);
  uVar5 = FUN_00ec7548(*(undefined8 *)param_1[0x54]);
  lVar6 = *plVar7;
  if (*(code **)(lVar6 + 0x200) == (code *)&LAB_0062b044) {
LAB_00803d34:
    if (*(code **)(lVar6 + 0x208) == (code *)&LAB_0062b04c) {
      return;
    }
    iVar4 = (**(code **)(lVar6 + 0x208))(plVar7,uVar5);
    if (iVar4 == 0) {
      return;
    }
  }
  else {
    iVar4 = (**(code **)(lVar6 + 0x200))(plVar7,uVar5);
    if (iVar4 == 0) {
      lVar6 = *plVar7;
      goto LAB_00803d34;
    }
  }
  if (*(char *)(*param_2 + 8) == '\n') {
    return;
  }
  local_78 = (undefined4)param_1[0x3f];
  local_30 = local_20;
  local_28 = 0;
  local_24 = 2;
  local_80 = 0;
  if (*param_1 != 0) {
    FUN_007c4e20(&local_80,*param_1 + 0x30);
  }
  uVar5 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
  FUN_009a9be0(plVar7,uVar5,*param_2,&local_30,0,0);
  local_70._0_8_ = 0;
  local_70._8_4_ = 0;
  local_60._0_8_ = 0;
  iVar4 = *(int *)(param_1[0x54] + 0x31c);
  local_60._8_4_ = 0;
  lVar6 = param_1[0x41];
  if (iVar4 == 0) {
    uVar5 = FUN_00a4f330(*(undefined8 *)(lVar6 + 0x20));
    iVar4 = FUN_00e9f3a8(uVar5,0);
    uVar2 = iVar4 * 8;
    if (uVar2 == 0x10) {
      uVar5 = 4;
    }
    else if (uVar2 < 0x11) {
      uVar5 = 2;
      if ((uVar2 != 1) && (uVar5 = 3, uVar2 != 8)) {
LAB_008040bc:
        uVar5 = 0;
      }
    }
    else if (uVar2 == 0x40) {
      uVar5 = 6;
    }
    else {
      uVar5 = 7;
      if ((uVar2 != 0x80) && (uVar5 = 5, uVar2 != 0x20)) goto LAB_008040bc;
    }
    local_70 = FUN_007e2ee4(lVar6,0,&local_80,uVar5,0,0,0);
  }
  else {
    uVar5 = FUN_00a4f330(*(undefined8 *)(lVar6 + 0x20));
    iVar3 = FUN_00e9f3a8(uVar5,0);
    uVar2 = iVar3 * 8;
    if (uVar2 == 0x10) {
      uVar5 = 4;
    }
    else if (uVar2 < 0x11) {
      uVar5 = 2;
      if ((uVar2 != 1) && (uVar5 = 3, uVar2 != 8)) {
        uVar5 = 0;
      }
    }
    else if (uVar2 == 0x40) {
      uVar5 = 6;
    }
    else {
      uVar5 = 7;
      if ((uVar2 != 0x80) && (uVar5 = 5, uVar2 != 0x20)) {
        uVar5 = 0;
      }
    }
    auVar8 = FUN_007d44b0(lVar6,uVar5,0,1,0);
    local_48 = 0;
    local_50 = (long *)(lVar6 + 0x58);
    local_40 = FUN_007d8e58(lVar6,iVar4,uVar5,0);
    auVar8 = FUN_007e7e64(lVar6,0x30,&local_80,auVar8._0_8_,auVar8._8_8_,&local_50,2);
    local_70 = FUN_007e06b4(lVar6,auVar8._0_8_,auVar8._8_8_,&local_80,*local_30,local_30[1]);
  }
  lVar6 = param_1[0x41];
  uVar1 = *(undefined4 *)(param_1[0x54] + 800);
  uVar5 = FUN_00a4f330(*(undefined8 *)(lVar6 + 0x20));
  iVar4 = FUN_00e9f3a8(uVar5,0);
  uVar2 = iVar4 * 8;
  if (uVar2 == 0x10) {
    uVar5 = 4;
    goto LAB_00803f44;
  }
  if (uVar2 < 0x11) {
    uVar5 = 2;
    if ((uVar2 == 1) || (uVar5 = 3, uVar2 == 8)) goto LAB_00803f44;
  }
  else {
    if (uVar2 == 0x40) {
      uVar5 = 6;
      goto LAB_00803f44;
    }
    uVar5 = 7;
    if ((uVar2 == 0x80) || (uVar5 = 5, uVar2 == 0x20)) goto LAB_00803f44;
  }
  uVar5 = 0;
LAB_00803f44:
  auVar8 = FUN_007d44b0(lVar6,uVar5,0,1,0);
  local_48 = 0;
  local_50 = (long *)(lVar6 + 0x58);
  auVar9 = FUN_007d8e58(lVar6,uVar1,uVar5,0);
  local_40 = auVar9;
  auVar8 = FUN_007e7e64(lVar6,0x30,&local_80,auVar8._0_8_,auVar8._8_8_,&local_50,2);
  local_60 = FUN_007e06b4(lVar6,auVar8._0_8_,auVar8._8_8_,&local_80,local_30[2],local_30[3]);
  lVar6 = param_1[0x41];
  auVar8 = FUN_007d3f84(lVar6,local_30,local_28);
  auVar10 = FUN_007e7e64(lVar6,0x34,&local_80,auVar8._0_8_,auVar8._8_8_,local_70,2);
  local_50 = param_2;
  lVar6 = FUN_00803a94(param_1 + 1,&local_50);
  *(undefined1 (*) [12])(lVar6 + 8) = auVar10;
  if (local_80 != 0) {
    FUN_00ef1b74(&local_80);
  }
  if (local_30 == local_20) {
    return;
  }
  free(local_30);
  return;
}

