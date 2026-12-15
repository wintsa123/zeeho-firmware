// 功能：功能未能确认；根据 local_58 分派处理分支。
// rea decompile_all
// name: FUN_00946d28
// address: 0x946d28
// body: available
// range: 0x946d28-0x947517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00946d28(undefined8 *param_1,long param_2,ulong param_3,undefined8 *param_4,undefined8 *param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long *unaff_x20;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 unaff_x22;
  ulong unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined8 uVar19;
  ulong in_stack_fffffffffffffef0;
  ulong uVar20;
  undefined2 uVar21;
  byte local_58;
  undefined7 uStack_57;
  long local_50;
  long local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  char local_18 [8];
  ulong local_10;
  undefined8 local_8;
  
  auVar16._8_8_ = unaff_x22;
  auVar16._0_8_ = unaff_x26;
  local_58 = **(byte **)(param_2 + 0x28);
  lVar8 = *(long *)(*(byte **)(param_2 + 0x28) + 8);
  local_50 = lVar8;
  if (local_58 == 0) {
    iVar4 = FUN_00b44b50(&local_58);
    iVar4 = iVar4 * 2;
    goto switchD_00941ea4_caseD_946d70;
  }
  switch(local_58) {
  case 0xe:
  case 0x19:
  case 0x23:
  case 0x2c:
  case 0x34:
  case 0x3b:
  case 0x3c:
  case 0x42:
  case 0x48:
  case 0x4e:
  case 0x54:
  case 0x5f:
  case 0x65:
  case 0x6e:
  case 0x73:
    iVar4 = 2;
    break;
  case 0xf:
  case 0x1a:
  case 0x24:
  case 0x2d:
  case 0x35:
  case 0x3d:
  case 0x43:
  case 0x49:
  case 0x4f:
  case 0x55:
  case 0x5a:
  case 0x60:
  case 0x66:
  case 0x6b:
  case 0x6f:
  case 0x74:
    iVar4 = 4;
    break;
  case 0x10:
  case 0x1b:
  case 0x25:
  case 0x2e:
  case 0x36:
  case 0x5b:
  case 0x61:
  case 0x67:
    iVar4 = 6;
    break;
  case 0x11:
  case 0x1c:
  case 0x26:
  case 0x2f:
  case 0x37:
  case 0x3e:
  case 0x44:
  case 0x4a:
  case 0x50:
  case 0x56:
  case 0x5c:
  case 0x62:
  case 0x68:
  case 0x6c:
  case 0x70:
  case 0x75:
    iVar4 = 8;
    break;
  case 0x12:
  case 0x1d:
  case 0x27:
  case 0x30:
  case 0x38:
  case 0x3f:
  case 0x45:
  case 0x4b:
  case 0x51:
  case 0x57:
  case 0x5d:
  case 99:
  case 0x69:
  case 0x6d:
  case 0x71:
  case 0x76:
    iVar4 = 0x10;
    break;
  case 0x13:
  case 0x1e:
  case 0x28:
  case 0x31:
  case 0x39:
  case 0x40:
  case 0x46:
  case 0x4c:
  case 0x52:
  case 0x58:
  case 0x5e:
  case 100:
  case 0x6a:
  case 0x72:
    iVar4 = 0x20;
    break;
  case 0x14:
  case 0x1f:
  case 0x29:
  case 0x32:
  case 0x3a:
  case 0x41:
  case 0x47:
  case 0x4d:
  case 0x53:
  case 0x59:
    iVar4 = 0x40;
    break;
  case 0x15:
  case 0x20:
  case 0x2a:
  case 0x33:
    iVar4 = 0x80;
    break;
  case 0x16:
  case 0x21:
  case 0x2b:
    iVar4 = 0x100;
    break;
  case 0x17:
    iVar4 = 0x400;
    break;
  case 0x18:
    iVar4 = 0x800;
    break;
  case 0x22:
    iVar4 = 0x200;
    break;
  default:
    goto switchD_00947108_default;
  }
switchD_00941ea4_caseD_946d70:
  local_48 = *(long *)(param_2 + 0x40);
  unaff_x20 = &local_48;
  if (local_48 != 0) {
    FUN_00ef4498(unaff_x20,local_48,2);
  }
  local_40 = *(undefined4 *)(param_2 + 0x3c);
  lVar8 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
  param_3 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x30);
  lVar10 = param_3 * 0x10;
  FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(lVar8 + 0x28) + lVar10),
               *(undefined8 *)(*(long *)(lVar8 + 0x28) + lVar10 + 8));
  lVar5 = param_1[1];
  switch((undefined1)local_10) {
  case 2:
    if (iVar4 == 2) {
      uVar9 = 0xf;
      unaff_x25 = 0;
    }
    else if (iVar4 == 4) {
      uVar9 = 0x11;
      unaff_x25 = 0;
    }
    else if (iVar4 == 8) {
      uVar9 = 0x12;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x10) {
      uVar9 = 0x13;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x20) {
      uVar9 = 0x14;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x40) {
      uVar9 = 0x15;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x80) {
      uVar9 = 0x16;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x200) {
      uVar9 = 0x17;
      unaff_x25 = 0;
    }
    else {
      if (iVar4 != 0x400) goto switchD_009470b0_caseD_7;
      uVar9 = 0x18;
      unaff_x25 = 0;
    }
    break;
  case 3:
    if (iVar4 == 2) {
      uVar9 = 0x1a;
      unaff_x25 = 0;
    }
    else if (iVar4 == 4) {
      uVar9 = 0x1c;
      unaff_x25 = 0;
    }
    else if (iVar4 == 8) {
      uVar9 = 0x1d;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x10) {
      uVar9 = 0x1e;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x20) {
      uVar9 = 0x1f;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x40) {
      uVar9 = 0x20;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x80) {
      uVar9 = 0x21;
      unaff_x25 = 0;
    }
    else {
      if (iVar4 != 0x100) goto switchD_009470b0_caseD_7;
      uVar9 = 0x22;
      unaff_x25 = 0;
    }
    break;
  case 4:
    if (iVar4 == 2) {
      uVar9 = 0x24;
      unaff_x25 = 0;
    }
    else if (iVar4 == 4) {
      uVar9 = 0x26;
      unaff_x25 = 0;
    }
    else if (iVar4 == 8) {
      uVar9 = 0x27;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x10) {
      uVar9 = 0x28;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x20) {
      uVar9 = 0x29;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x40) {
      uVar9 = 0x2a;
      unaff_x25 = 0;
    }
    else {
      if (iVar4 != 0x80) goto switchD_009470b0_caseD_7;
      uVar9 = 0x2b;
      unaff_x25 = 0;
    }
    break;
  case 5:
    if (iVar4 == 2) {
      uVar9 = 0x2d;
      unaff_x25 = 0;
    }
    else if (iVar4 == 4) {
      uVar9 = 0x2f;
      unaff_x25 = 0;
    }
    else if (iVar4 == 8) {
      uVar9 = 0x30;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x10) {
      uVar9 = 0x31;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x20) {
      uVar9 = 0x32;
      unaff_x25 = 0;
    }
    else {
      if (iVar4 != 0x40) goto switchD_009470b0_caseD_7;
      uVar9 = 0x33;
      unaff_x25 = 0;
    }
    break;
  case 6:
    if (iVar4 == 2) {
      uVar9 = 0x35;
      unaff_x25 = 0;
    }
    else if (iVar4 == 4) {
      uVar9 = 0x37;
      unaff_x25 = 0;
    }
    else if (iVar4 == 8) {
      uVar9 = 0x38;
      unaff_x25 = 0;
    }
    else if (iVar4 == 0x10) {
      uVar9 = 0x39;
      unaff_x25 = 0;
    }
    else {
      if (iVar4 != 0x20) goto switchD_009470b0_caseD_7;
      uVar9 = 0x3a;
      unaff_x25 = 0;
    }
    break;
  default:
switchD_009470b0_caseD_7:
    auVar16 = FUN_00b45044(*(undefined8 *)(lVar5 + 0x30),local_10 & 0xff,local_8,iVar4);
    unaff_x25 = auVar16._8_8_;
    unaff_x24 = auVar16._0_8_;
    lVar5 = param_1[1];
    uVar9 = unaff_x24 & 0xff;
    break;
  case 8:
    if (iVar4 == 2) {
      uVar9 = 0x5a;
      unaff_x25 = 0;
    }
    else if (iVar4 == 4) {
      uVar9 = 0x5c;
      unaff_x25 = 0;
    }
    else if (iVar4 == 8) {
      uVar9 = 0x5d;
      unaff_x25 = 0;
    }
    else {
      if (iVar4 != 0x10) goto switchD_009470b0_caseD_7;
      uVar9 = 0x5e;
      unaff_x25 = 0;
    }
    break;
  case 9:
    if (iVar4 == 2) {
      uVar9 = 0x60;
      unaff_x25 = 0;
    }
    else if (iVar4 == 4) {
      uVar9 = 0x62;
      unaff_x25 = 0;
    }
    else if (iVar4 == 8) {
      uVar9 = 99;
      unaff_x25 = 0;
    }
    else {
      if (iVar4 != 0x10) goto switchD_009470b0_caseD_7;
      uVar9 = 100;
      unaff_x25 = 0;
    }
    break;
  case 10:
    if (iVar4 == 2) {
      uVar9 = 0x66;
      unaff_x25 = 0;
    }
    else if (iVar4 == 4) {
      uVar9 = 0x68;
      unaff_x25 = 0;
    }
    else if (iVar4 == 8) {
      uVar9 = 0x69;
      unaff_x25 = 0;
    }
    else {
      if (iVar4 != 0x10) goto switchD_009470b0_caseD_7;
      uVar9 = 0x6a;
      unaff_x25 = 0;
    }
  }
  unaff_x24 = unaff_x24 & 0xffffffffffffff00 | uVar9;
  auVar16 = FUN_007df47c(lVar5,0xac,unaff_x20,unaff_x24,unaff_x25,**(undefined8 **)(param_2 + 0x20),
                         (*(undefined8 **)(param_2 + 0x20))[1],0);
  local_30 = 0;
  local_20 = 0;
  local_38 = 0;
  local_28 = 0;
  local_10 = *(ulong *)(*(long *)(lVar8 + 0x28) + lVar10 + 8);
  local_18[0] = *(char *)(*(long *)(lVar8 + 0x28) + lVar10);
  if (local_18[0] == '\0') {
    cVar3 = FUN_00b44b00(local_18);
  }
  else {
    cVar3 = (byte)(local_18[0] - 0xeU) < 0x4c || (byte)(local_18[0] - 2U) < 6;
  }
  param_5 = &local_28;
  param_4 = &local_38;
  if (cVar3 == '\0') {
    FUN_008f8d88(param_1);
  }
  else {
switchD_00947108_default:
    FUN_008f83c8(param_1,lVar8,param_3,param_4,param_5);
  }
  uVar9 = auVar16._8_8_;
  pcVar6 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  uVar2 = local_30;
  uVar19 = local_38;
  if (*pcVar6 != '\0') {
    local_38 = local_28;
    local_30 = local_20;
    local_28 = uVar19;
    local_20 = uVar2;
  }
  lVar10 = *(long *)(param_2 + 0x20);
  lVar5 = *(long *)(lVar10 + 0x50);
  uVar12 = *(ulong *)(lVar10 + 0x58);
  lVar8 = (ulong)*(uint *)(lVar10 + 0x58) * 0x10;
  uVar13 = uVar12 & 0xffffffff00000000 | (ulong)*(uint *)(lVar10 + 0x58);
  auVar17 = FUN_007e3d8c(param_1[1],0x35,unaff_x20,*(undefined1 *)(*(long *)(lVar5 + 0x28) + lVar8),
                         *(undefined8 *)(*(long *)(lVar5 + 0x28) + lVar8 + 8),lVar5,uVar13,lVar5,
                         lVar5,uVar13,in_stack_fffffffffffffef0 & 0xffffffffffff0000);
  uVar7 = auVar17._0_8_;
  uVar12 = uVar12 & 0xffffffff00000000;
  uVar14 = uVar12 | auVar17._8_8_ & 0xffffffff;
  uVar19 = CONCAT44(uStack_2c,local_30);
  uVar21 = 0;
  lVar8 = (auVar17._8_8_ & 0xffffffff) * 0x10;
  uVar18 = local_38;
  uVar13 = uVar7;
  uVar20 = uVar14;
  auVar16 = FUN_007e15d4(param_1[1],0x75,unaff_x20,unaff_x24,unaff_x25,auVar16._0_8_,uVar9);
  uVar15 = param_1[1];
  uVar1 = *(undefined1 *)(*(long *)(uVar7 + 0x28) + lVar8);
  uVar11 = *(undefined8 *)(*(long *)(uVar7 + 0x28) + lVar8 + 8);
  auVar17 = FUN_007e2ee4(uVar15,1,unaff_x20,uVar1,uVar11,0,0,uVar11,uVar18,uVar19,uVar13,uVar20,
                         uVar21);
  auVar17 = FUN_007e3d8c(uVar15,0x35,unaff_x20,uVar1,uVar11,uVar7,uVar14,uVar11,auVar17,
                         uVar13 & 0xffffffffffff0000);
  auVar16 = FUN_007e15d4(param_1[1],0x75,unaff_x20,unaff_x24,unaff_x25,auVar16._0_8_,
                         uVar9 & 0xffffffff00000000 | auVar16._8_8_ & 0xffffffff,param_1[1],local_28
                         ,CONCAT44(uStack_1c,local_20),auVar17._0_8_,
                         uVar12 | auVar17._8_8_ & 0xffffffff,0);
  auVar16 = FUN_007df47c(param_1[1],0xac,unaff_x20,CONCAT71(uStack_57,local_58),local_50,
                         auVar16._0_8_,uVar9 & 0xffffffff00000000 | auVar16._8_8_ & 0xffffffff,0);
  if (local_48 != 0) {
    FUN_00ef1b74(unaff_x20);
  }
  return auVar16;
}

