// 功能：功能未能确认；根据 local_30 分派处理分支。
// rea decompile_all
// name: FUN_00858c18
// address: 0x858c18
// body: available
// range: 0x858c18-0x859433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00858c18(long *param_1,long param_2,undefined1 (*param_3) [12],long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  byte bVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  code *pcVar9;
  undefined1 uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  undefined4 uVar18;
  undefined2 uVar19;
  byte local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  byte local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  plVar5 = *(long **)(param_2 + 0x20);
  lVar8 = *plVar5;
  uVar12 = (ulong)*(uint *)(plVar5 + 1);
  uVar11 = plVar5[1];
  local_30 = *(byte *)(*(long *)(lVar8 + 0x28) + uVar12 * 0x10);
  local_28 = *(undefined8 *)(*(long *)(lVar8 + 0x28) + uVar12 * 0x10 + 8);
  local_20 = **(byte **)(param_2 + 0x28);
  local_18 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  if (local_30 == 0) {
    cVar3 = FUN_00b44b3c(&local_30);
    if (cVar3 == '\0') {
      return 0;
    }
    bVar4 = FUN_00b45f20(&local_30);
  }
  else {
    bVar4 = local_30;
    if ((byte)(local_30 - 0xe) < 0x69) {
      switch(local_30) {
      default:
        goto LAB_00858ca4;
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
        goto switchD_00858fd8_caseD_34;
      }
    }
  }
  if (bVar4 != 6) {
LAB_00858ca4:
    return 0;
  }
switchD_00858fd8_caseD_34:
  local_10 = *(long *)(param_2 + 0x40);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  uVar6 = FUN_00a4f330(*(undefined8 *)(param_4 + 0x20));
  auVar13 = FUN_00b2af30(param_1,CONCAT71(uStack_2f,local_30),local_28,uVar6,1);
  if (local_20 == 0) {
    cVar3 = FUN_00b44b3c(&local_20);
    if (cVar3 != '\0') {
      bVar4 = FUN_00b45f20(&local_20);
      goto LAB_00858d4c;
    }
LAB_00858d58:
    uVar10 = 0;
    cVar3 = FUN_0062f260(&local_20);
    if (cVar3 != '\n') goto LAB_00858d70;
    if (local_30 == 0) {
      cVar3 = FUN_00b44b3c(&local_30);
    }
    else {
      cVar3 = (byte)(local_30 - 0xe) < 0x69;
    }
    uVar7 = local_28;
    uVar6 = CONCAT71(uStack_2f,local_30);
    if (cVar3 != '\0') {
      cVar3 = FUN_007f5ac4(param_1,0x88,uVar6,local_28);
      uVar1 = local_18;
      uVar10 = 0;
      if (cVar3 == '\0') goto LAB_00858d70;
      uVar2 = CONCAT71(uStack_1f,local_20);
      cVar3 = FUN_007f5ac4(param_1,0x52,uVar2,local_18);
      uVar10 = 0;
      if (cVar3 == '\0') goto LAB_00858d70;
      cVar3 = FUN_007f5ac4(param_1,0x53,uVar2,uVar1);
      uVar10 = 0;
      if (cVar3 == '\0') goto LAB_00858d70;
      cVar3 = FUN_00847b04(param_1,0x83,uVar6,uVar7);
      uVar10 = 0;
      if (cVar3 == '\0') goto LAB_00858d70;
      cVar3 = FUN_00847b04(param_1,0x82,uVar6,uVar7);
      uVar10 = 0;
      if (cVar3 == '\0') goto LAB_00858d70;
    }
    uVar12 = uVar11 & 0xffffffff00000000 | uVar12;
    uVar10 = 1;
    FUN_007e2ee4(param_4,0x4330000000000000,&local_10,uVar6,uVar7,0,0);
    FUN_007e3bb4(0x4530000000100000,param_4,&local_10,CONCAT71(uStack_1f,local_20),local_18,0);
    FUN_007e2ee4(param_4,0x4530000000000000,&local_10,CONCAT71(uStack_2f,local_30),local_28,0,0);
    FUN_007e2ee4(param_4,0xffffffff,&local_10,CONCAT71(uStack_2f,local_30),local_28,0,0);
    FUN_007e2ee4(param_4,0x20,&local_10,auVar13._0_8_,auVar13._8_8_,0,0);
    auVar13 = FUN_007e3d8c(param_4,0x82,&local_10,CONCAT71(uStack_2f,local_30),local_28,lVar8,uVar12
                          );
    auVar16 = FUN_007e3d8c(param_4,0x88,&local_10,CONCAT71(uStack_2f,local_30),local_28,lVar8,uVar12
                          );
    auVar13 = FUN_007e3d8c(param_4,0x83,&local_10,CONCAT71(uStack_2f,local_30),local_28,
                           auVar13._0_8_,auVar13._8_8_);
    auVar16 = FUN_007e3d8c(param_4,0x83,&local_10,CONCAT71(uStack_2f,local_30),local_28,
                           auVar16._0_8_,auVar16._8_8_);
    auVar13 = FUN_007e0ac4(param_4,CONCAT71(uStack_1f,local_20),local_18,auVar13._0_8_,auVar13._8_8_
                          );
    auVar16 = FUN_007e0ac4(param_4,CONCAT71(uStack_1f,local_20),local_18,auVar16._0_8_,auVar16._8_8_
                          );
    FUN_007e3d8c(param_4,0x53,&local_10,CONCAT71(uStack_1f,local_20),local_18,auVar16._0_8_,
                 auVar16._8_8_);
    auVar17 = FUN_007e3d8c(param_4,0x52,&local_10,CONCAT71(uStack_1f,local_20),local_18,
                           auVar13._0_8_,auVar13._8_8_);
    *param_3 = auVar17;
    goto LAB_00858d70;
  }
  bVar4 = local_20;
  if ((byte)(local_20 - 0xe) < 0x69) {
    switch(local_20) {
    default:
      goto switchD_008590cc_caseD_19;
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
      goto switchD_008590cc_caseD_5f;
    }
  }
LAB_00858d4c:
  if (bVar4 != 9) {
switchD_008590cc_caseD_19:
    goto LAB_00858d58;
  }
switchD_008590cc_caseD_5f:
  if (local_30 == 0) {
    cVar3 = FUN_00b44b3c(&local_30);
    if (cVar3 == '\0') goto LAB_00858da0;
LAB_00858fec:
    uVar2 = local_28;
    uVar1 = CONCAT71(uStack_2f,local_30);
    cVar3 = FUN_007f5ac4(param_1,0x88);
    uVar7 = local_18;
    uVar10 = 0;
    if (cVar3 == '\0') goto LAB_00858d70;
    uVar6 = CONCAT71(uStack_1f,local_20);
    cVar3 = FUN_007f5ac4(param_1,0x52,uVar6,local_18);
    uVar10 = 0;
    if (cVar3 == '\0') goto LAB_00858d70;
    cVar3 = FUN_007f5ac4(param_1,0xa0,uVar1,uVar2);
    uVar10 = 0;
    if (cVar3 == '\0') goto LAB_00858d70;
    cVar3 = FUN_00847b04(param_1,0x83,uVar1,uVar2);
    uVar10 = 0;
    if (cVar3 == '\0') goto LAB_00858d70;
    cVar3 = FUN_00847b04(param_1,0x82,uVar1,uVar2);
    uVar10 = 0;
    if (cVar3 == '\0') goto LAB_00858d70;
  }
  else {
    if ((byte)(local_30 - 0xe) < 0x69) goto LAB_00858fec;
LAB_00858da0:
    uVar6 = CONCAT71(uStack_1f,local_20);
    uVar7 = local_18;
  }
  uVar12 = uVar11 & 0xffffffff00000000 | uVar12;
  uVar10 = 1;
  auVar16 = FUN_007df47c(param_4,0xa0,&local_10,uVar6,uVar7,lVar8,uVar12,0);
  FUN_007e2ee4(param_4,1,&local_10,auVar13._0_8_,auVar13._8_8_,0,0);
  auVar13 = FUN_007e3d8c(param_4,0x88,&local_10,CONCAT71(uStack_2f,local_30),local_28,lVar8,uVar12);
  FUN_007e2ee4(param_4,1,&local_10,CONCAT71(uStack_2f,local_30),local_28,0,0);
  auVar14 = FUN_007e3d8c(param_4,0x82,&local_10,CONCAT71(uStack_2f,local_30),local_28,lVar8,uVar12);
  uVar19 = 0;
  auVar14 = FUN_007e3d8c(param_4,0x83,&local_10,CONCAT71(uStack_2f,local_30),local_28,auVar14._0_8_,
                         auVar14._8_8_);
  auVar13 = FUN_007df47c(param_4,0xa0,&local_10,CONCAT71(uStack_1f,local_20),local_18,auVar14._0_8_,
                         auVar14._8_8_,0,auVar13,uVar19);
  uVar19 = 0;
  auVar14 = FUN_007e3d8c(param_4,0x52,&local_10,CONCAT71(uStack_1f,local_20),local_18,auVar13._0_8_,
                         auVar13._8_8_);
  uVar7 = auVar13._8_8_;
  uVar18 = auVar13._4_4_;
  pcVar9 = *(code **)(*param_1 + 0x118);
  uVar6 = FUN_00a4f330(*(undefined8 *)(param_4 + 0x20));
  auVar13 = (*pcVar9)(param_1,uVar6,*(undefined8 *)(param_4 + 0x30),CONCAT71(uStack_2f,local_30),
                      local_28);
  auVar15 = FUN_007e2ee4(param_4,0,&local_10,CONCAT71(uStack_2f,local_30),local_28,0,0);
  auVar13 = FUN_0062f480(param_4,&local_10,auVar13._0_8_,auVar13._8_8_,lVar8,uVar12,auVar15._0_8_,
                         auVar15._8_8_,CONCAT44(uVar18,0x14),uVar7,uVar19);
  auVar17 = FUN_0084797c(param_4,&local_10,CONCAT71(uStack_1f,local_20),local_18,auVar13._0_8_,
                         auVar13._8_8_,auVar14._0_8_,auVar14._8_8_,auVar16);
  *param_3 = auVar17;
LAB_00858d70:
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return uVar10;
}

