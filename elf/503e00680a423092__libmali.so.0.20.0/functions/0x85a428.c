// 功能：功能未能确认；根据 local_20 分派处理分支。
// rea decompile_all
// name: FUN_0085a428
// address: 0x85a428
// body: available
// range: 0x85a428-0x85aa0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0085a428(long *param_1,long param_2,undefined1 (*param_3) [12],long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  uint uVar8;
  undefined1 uVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [12];
  undefined8 in_stack_fffffffffffffef0;
  undefined4 uVar16;
  ulong in_stack_ffffffffffffff00;
  long local_30;
  undefined4 local_28;
  byte local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  byte local_10 [8];
  undefined8 local_8;
  
  uVar16 = (undefined4)((ulong)in_stack_fffffffffffffef0 >> 0x20);
  local_30 = *(long *)(param_2 + 0x40);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  local_20 = **(byte **)(param_2 + 0x28);
  uVar8 = (uint)local_20;
  local_18 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  uVar1 = **(undefined8 **)(param_2 + 0x20);
  uVar2 = (*(undefined8 **)(param_2 + 0x20))[1];
  local_8 = local_18;
  if (local_20 == 0) {
    cVar3 = FUN_00b44b3c(&local_20);
    if (cVar3 == '\0') {
      local_10[0] = 0;
    }
    else {
      local_10[0] = FUN_00b45f20(&local_20);
      uVar8 = (uint)local_20;
      local_8 = extraout_x1;
      if (local_10[0] != 0) goto LAB_0085a4ac;
    }
    uVar4 = FUN_00b44b5c(local_10);
    if (*(short *)(param_2 + 0x18) == 0x92) goto LAB_0085a4c4;
LAB_0085a56c:
    if (uVar8 == 1) goto LAB_0085a588;
    lVar5 = (long)(int)uVar8;
    if (uVar8 != 0) goto LAB_0085a57c;
LAB_0085a818:
    cVar3 = FUN_00b44b3c(&local_20);
    if (cVar3 != '\0') goto LAB_0085a828;
LAB_0085a700:
    uVar11 = CONCAT71(uStack_1f,local_20);
    uVar6 = local_18;
  }
  else {
    if ((byte)(local_20 - 0xe) < 0x69) {
      switch(local_20) {
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x47:
        local_10[0] = 3;
        break;
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4b:
      case 0x4c:
      case 0x4d:
        local_10[0] = 4;
        break;
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
        local_10[0] = 5;
        break;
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
        local_10[0] = 6;
        break;
      case 0x3b:
        local_10[0] = 7;
        break;
      default:
        local_10[0] = 2;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        local_10[0] = 8;
        break;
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
        local_10[0] = 9;
        break;
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
        local_10[0] = 10;
      }
      local_8 = 0;
    }
    else {
      local_10[0] = local_20;
    }
LAB_0085a4ac:
    uVar4 = FUN_005c814c(local_10);
    if (*(short *)(param_2 + 0x18) != 0x92) goto LAB_0085a56c;
LAB_0085a4c4:
    if (uVar8 == 1) {
LAB_0085a4e0:
      if ((*(byte *)((long)param_1 + (ulong)uVar8 * 0x113 + 0xaae) & 0xfb) == 0) {
        uVar9 = 1;
        auVar15 = FUN_007df47c(param_4,0x8e,&local_30,CONCAT71(uStack_1f,local_20),local_18,uVar1,
                               uVar2,0);
        *param_3 = auVar15;
        goto LAB_0085a6b8;
      }
      goto LAB_0085a56c;
    }
    if (uVar8 == 0) goto LAB_0085a818;
    lVar5 = (long)(int)uVar8;
    if (param_1[lVar5 + 0xe] != 0) goto LAB_0085a4e0;
LAB_0085a57c:
    if (param_1[lVar5 + 0xe] != 0) {
LAB_0085a588:
      if ((*(byte *)((long)param_1 + (ulong)uVar8 * 0x113 + 0xab2) & 0xfb) == 0) {
        uVar9 = 1;
        pcVar10 = *(code **)(*param_1 + 0x118);
        uVar6 = FUN_00a4f330(*(undefined8 *)(param_4 + 0x20));
        auVar12 = (*pcVar10)(param_1,uVar6,*(undefined8 *)(param_4 + 0x30),
                             CONCAT71(uStack_1f,local_20),local_18);
        FUN_007df47c(param_4,0x92,&local_30,CONCAT71(uStack_1f,local_20),local_18,uVar1,uVar2,0);
        auVar13 = FUN_007e2ee4(param_4,0,&local_30,CONCAT71(uStack_1f,local_20),local_18,0,0);
        auVar12 = FUN_0062f480(param_4,&local_30,auVar12._0_8_,auVar12._8_8_,uVar1,uVar2,
                               auVar13._0_8_,auVar13._8_8_,CONCAT44(uVar16,0x11));
        FUN_007e2ee4(param_4,uVar4,&local_30,CONCAT71(uStack_1f,local_20),local_18,0,0);
        auVar15 = FUN_007e15d4(param_4,0x94,&local_30,CONCAT71(uStack_1f,local_20),local_18,
                               auVar12._0_8_,auVar12._8_8_);
        *param_3 = auVar15;
        goto LAB_0085a6b8;
      }
    }
    if (0x68 < (uVar8 - 0xe & 0xff)) goto LAB_0085a700;
LAB_0085a828:
    uVar6 = local_18;
    uVar9 = 0;
    if ((uVar4 == 0) || ((uVar4 - 1 & uVar4) != 0)) goto LAB_0085a6b8;
    uVar11 = CONCAT71(uStack_1f,local_20);
    cVar3 = FUN_007f5ac4(param_1,0x90,uVar11,local_18);
    if (((cVar3 == '\0') &&
        (cVar3 = FUN_007f5ac4(param_1,0x8f,uVar11,uVar6), uVar9 = 0, cVar3 == '\0')) ||
       (((cVar3 = FUN_007f5ac4(param_1,0x36,uVar11,uVar6), uVar9 = 0, cVar3 == '\0' ||
         (cVar3 = FUN_00847b04(param_1,0x82,uVar11,uVar6), uVar9 = 0, cVar3 == '\0')) ||
        (cVar3 = FUN_00847b04(param_1,0x84,uVar11,uVar6), uVar9 = 0, cVar3 == '\0'))))
    goto LAB_0085a6b8;
  }
  auVar12 = FUN_007e53ec(param_4,&local_30,uVar1,uVar2,uVar11,uVar6);
  FUN_007e2ee4(param_4,1,&local_30,CONCAT71(uStack_1f,local_20),local_18,0,0);
  in_stack_ffffffffffffff00 = in_stack_ffffffffffffff00 & 0xffffffffffff0000;
  auVar13 = FUN_007e3d8c(param_4,0x36,&local_30,CONCAT71(uStack_1f,local_20),local_18,uVar1,uVar2);
  in_stack_ffffffffffffff00 = in_stack_ffffffffffffff00 & 0xffffffffffff0000;
  auVar12 = FUN_007e3d8c(param_4,0x82,&local_30,CONCAT71(uStack_1f,local_20),local_18,auVar12._0_8_,
                         auVar12._8_8_);
  if (local_20 == 1) {
    if (*(char *)((long)param_1 + 0xbc2) == '\0') {
      uVar7 = 1;
      goto LAB_0085a918;
    }
  }
  else if (((local_20 != 0) && (param_1[(long)(int)(uint)local_20 + 0xe] != 0)) &&
          (uVar7 = (ulong)(uint)local_20, *(char *)((long)param_1 + uVar7 * 0x113 + 0xaaf) == '\0'))
  {
LAB_0085a918:
    if (*(char *)((long)param_1 + uVar7 * 0x113 + 0xab0) != '\0') {
      uVar9 = 1;
      auVar14 = FUN_007e2ee4(param_4,uVar4,&local_30,CONCAT71(uStack_1f,local_20),local_18,0,0);
      FUN_007df47c(param_4,0x8f,&local_30,CONCAT71(uStack_1f,local_20),local_18,auVar12._0_8_,
                   auVar12._8_8_,0,auVar13,in_stack_ffffffffffffff00);
      auVar15 = FUN_007e3d8c(param_4,0x36,&local_30,CONCAT71(uStack_1f,local_20),local_18,
                             auVar14._0_8_,auVar14._8_8_);
      *param_3 = auVar15;
      goto LAB_0085a6b8;
    }
  }
  uVar9 = 1;
  auVar15 = FUN_007df47c(param_4,0x90,&local_30,CONCAT71(uStack_1f,local_20),local_18,auVar12._0_8_,
                         auVar12._8_8_,0,auVar13,in_stack_ffffffffffffff00);
  *param_3 = auVar15;
LAB_0085a6b8:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return uVar9;
}

