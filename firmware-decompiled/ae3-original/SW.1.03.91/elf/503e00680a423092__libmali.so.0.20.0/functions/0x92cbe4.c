// 功能：功能未能确认；根据 plVar6 分派处理分支。
// rea decompile_all
// name: FUN_0092cbe4
// address: 0x92cbe4
// body: available
// range: 0x92cbe4-0x92d1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0092cbe4(undefined8 *param_1,long param_2)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long *unaff_x21;
  ulong unaff_x22;
  ulong unaff_x23;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  undefined8 local_90;
  long local_58;
  undefined4 local_50;
  byte local_48 [8];
  undefined8 local_40;
  long local_38;
  uint local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  long local_18;
  ulong local_10;
  long local_8;
  
  local_58 = *(long *)(param_2 + 0x40);
  if (local_58 != 0) {
    FUN_00ef4498(&local_58,local_58,2);
  }
  plVar6 = *(long **)(param_2 + 0x20);
  local_50 = *(undefined4 *)(param_2 + 0x3c);
  lVar14 = plVar6[5];
  if (*(short *)(lVar14 + 0x18) == 10) goto switchD_0092cde4_default;
  if (*(short *)(lVar14 + 0x18) == 0x21) goto switchD_0092cde4_default;
LAB_0092cc44:
  auVar15 = FUN_008eedec(param_1,*plVar6,plVar6[1]);
  lVar11 = (auVar15._8_8_ & 0xffffffff) * 0x10;
  lVar8 = *(long *)(auVar15._0_8_ + 0x28);
  bVar2 = *(byte *)(lVar8 + lVar11);
  uVar4 = (uint)bVar2;
  local_10 = *(ulong *)(lVar8 + lVar11 + 8);
  local_18 = CONCAT71(local_18._1_7_,bVar2);
  if (bVar2 != 0) goto LAB_0092cd18;
  auVar16 = FUN_00b45f20(&local_18);
  uVar9 = auVar16._0_8_ & 0xff;
  do {
    unaff_x21 = &local_18;
    auVar17 = FUN_007e3d8c(param_1[1],0x76,&local_58,auVar16._0_8_ & 0xffffffffffffff00 | uVar9,
                           auVar16._8_8_,auVar15._0_8_,auVar15._8_8_);
    unaff_x22 = auVar17._0_8_;
    cVar1 = **(char **)(param_2 + 0x28);
    FUN_00b2b05c(unaff_x21,*param_1,*(undefined8 *)(param_1[1] + 0x30),cVar1,
                 *(undefined8 *)(*(char **)(param_2 + 0x28) + 8));
    param_1 = (undefined8 *)param_1[1];
    uVar9 = local_10 & 0xff;
    auVar15._8_8_ = auVar17._8_8_;
    auVar15._0_8_ = uVar9;
    lVar11 = local_8;
    if (cVar1 == '\b') goto switchD_0092d088_default;
    if ((char)local_10 == '\b') {
      uVar12 = 0xaf;
      goto LAB_0092ce90;
    }
    uVar4 = FUN_00217fc0();
LAB_0092cd18:
    unaff_x23 = auVar15._8_8_;
    plVar6 = (long *)(ulong)(uVar4 - 0xe);
    switch(plVar6) {
    case (long *)0x0:
    case (long *)0x1:
    case (long *)0x2:
    case (long *)0x3:
    case (long *)0x4:
    case (long *)0x5:
    case (long *)0x6:
    case (long *)0x7:
    case (long *)0x8:
    case (long *)0x9:
    case (long *)0xa:
    case (long *)0x2e:
    case (long *)0x2f:
    case (long *)0x30:
    case (long *)0x31:
    case (long *)0x32:
    case (long *)0x33:
      uVar9 = 2;
      break;
    case (long *)0xb:
    case (long *)0xc:
    case (long *)0xd:
    case (long *)0xe:
    case (long *)0xf:
    case (long *)0x10:
    case (long *)0x11:
    case (long *)0x12:
    case (long *)0x13:
    case (long *)0x14:
    case (long *)0x34:
    case (long *)0x35:
    case (long *)0x36:
    case (long *)0x37:
    case (long *)0x38:
    case (long *)0x39:
      uVar9 = 3;
      break;
    case (long *)0x15:
    case (long *)0x16:
    case (long *)0x17:
    case (long *)0x18:
    case (long *)0x19:
    case (long *)0x1a:
    case (long *)0x1b:
    case (long *)0x1c:
    case (long *)0x1d:
    case (long *)0x3a:
    case (long *)0x3b:
    case (long *)0x3c:
    case (long *)0x3d:
    case (long *)0x3e:
    case (long *)0x3f:
      uVar9 = 4;
      break;
    case (long *)0x1e:
    case (long *)0x1f:
    case (long *)0x20:
    case (long *)0x21:
    case (long *)0x22:
    case (long *)0x23:
    case (long *)0x24:
    case (long *)0x25:
    case (long *)0x40:
    case (long *)0x41:
    case (long *)0x42:
    case (long *)0x43:
    case (long *)0x44:
    case (long *)0x45:
      uVar9 = 5;
      break;
    case (long *)0x26:
    case (long *)0x27:
    case (long *)0x28:
    case (long *)0x29:
    case (long *)0x2a:
    case (long *)0x2b:
    case (long *)0x2c:
    case (long *)0x46:
    case (long *)0x47:
    case (long *)0x48:
    case (long *)0x49:
    case (long *)0x4a:
    case (long *)0x4b:
      uVar9 = 6;
      break;
    case (long *)0x2d:
      uVar9 = 7;
      break;
    case (long *)0x4c:
    case (long *)0x4d:
    case (long *)0x4e:
    case (long *)0x4f:
    case (long *)0x50:
    case (long *)0x5d:
    case (long *)0x5e:
    case (long *)0x5f:
      uVar9 = 8;
      break;
    case (long *)0x51:
    case (long *)0x52:
    case (long *)0x53:
    case (long *)0x54:
    case (long *)0x55:
    case (long *)0x56:
    case (long *)0x60:
    case (long *)0x61:
    case (long *)0x62:
    case (long *)0x63:
    case (long *)0x64:
      uVar9 = 9;
      break;
    case (long *)0x57:
    case (long *)0x58:
    case (long *)0x59:
    case (long *)0x5a:
    case (long *)0x5b:
    case (long *)0x5c:
    case (long *)0x65:
    case (long *)0x66:
    case (long *)0x67:
    case (long *)0x68:
      uVar9 = 10;
      break;
    default:
      goto switchD_0092cde4_default;
    }
    auVar16._8_8_ = 0;
    auVar16._0_8_ = unaff_x22;
  } while( true );
switchD_0092cde4_default:
  auVar17._8_8_ = unaff_x23;
  auVar17._0_8_ = unaff_x22;
  lVar8 = *plVar6;
  uVar4 = *(uint *)(plVar6 + 1);
  uVar13 = plVar6[1];
  lVar11 = plVar6[6];
  uVar9 = (ulong)*(uint *)(plVar6 + 6);
  local_48[0] = **(byte **)(lVar8 + 0x28);
  local_40 = *(undefined8 *)(*(byte **)(lVar8 + 0x28) + 8);
  if (local_48[0] == 0) {
    auVar18 = FUN_00b45f20(local_48);
    uVar10 = auVar18._0_8_ & 0xff;
  }
  else {
    switch(local_48[0]) {
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
      uVar10 = 2;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = unaff_x23;
      break;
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
      uVar10 = 3;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = unaff_x23;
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
      uVar10 = 4;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = unaff_x23;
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
      uVar10 = 5;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = unaff_x23;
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
      uVar10 = 6;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = unaff_x23;
      break;
    case 0x3b:
      uVar10 = 7;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = unaff_x23;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      uVar10 = 8;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = unaff_x23;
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
      uVar10 = 9;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = unaff_x23;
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
      uVar10 = 10;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = unaff_x23;
      break;
    default:
switchD_0092d088_default:
      uVar12 = 0xae;
LAB_0092ce90:
      local_18 = *(long *)(param_2 + 0x40);
      if (local_18 != 0) {
        FUN_00ef4498(unaff_x21,local_18,2);
      }
      local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_2 + 0x3c));
      auVar15 = FUN_007df47c(param_1,uVar12,unaff_x21,uVar9,lVar11,auVar17._0_8_,auVar17._8_8_,0);
      if (local_18 != 0) {
        FUN_00ef1b74(unaff_x21);
      }
      goto LAB_0092ce48;
    }
  }
  local_90 = auVar18._8_8_;
  uVar10 = auVar18._0_8_ & 0xffffffffffffff00 | uVar10;
  puVar7 = *(undefined8 **)(*(long *)(lVar14 + 0x50) + 0x18);
  if (0x40 < *(uint *)(*(long *)(lVar14 + 0x50) + 0x20)) {
    puVar7 = (undefined8 *)*puVar7;
  }
  unaff_x21 = &local_18;
  FUN_00b2b05c(unaff_x21,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_48[0],local_40);
  if ((char)local_18 == '\x06') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_008f88a8(param_1,lVar8,uVar13 & 0xffffffff00000000 | (ulong)uVar4,&local_38,&local_28);
    cVar1 = *(char *)(*(long *)(local_38 + 0x28) + (ulong)local_30 * 0x10);
    local_10 = *(ulong *)(*(long *)(local_38 + 0x28) + (ulong)local_30 * 0x10 + 8);
    local_18 = CONCAT71(local_18._1_7_,cVar1);
    if (cVar1 == '\0') {
      uVar13 = FUN_00b44b50(unaff_x21);
    }
    else {
      uVar13 = FUN_005c80c4(unaff_x21);
    }
    if (puVar7 < (undefined8 *)(uVar13 & 0xffffffff)) {
      auVar19 = FUN_007e3d8c(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_58,uVar10,local_90,
                             local_38,CONCAT44(uStack_2c,local_30));
    }
    else {
      uVar12 = param_1[1];
      uVar3 = *(undefined2 *)(param_2 + 0x18);
      FUN_007e2ee4(uVar12,(long)puVar7 - (long)(uVar13 & 0xffffffff),&local_58,
                   *(undefined1 *)(*(long *)(lVar14 + 0x28) + uVar9 * 0x10),
                   *(undefined8 *)(*(long *)(lVar14 + 0x28) + uVar9 * 0x10 + 8),0,0);
      auVar19 = FUN_007e3d8c(uVar12,uVar3,&local_58,uVar10,local_90,local_28,
                             CONCAT44(uStack_1c,local_20));
    }
    auVar15 = ZEXT816(0);
    FUN_008f5d78(param_1,param_2,0,auVar19._0_8_,auVar19._8_4_);
    goto LAB_0092ce48;
  }
  if ((char)local_18 == '\a') {
    uVar13 = uVar13 & 0xffffffff00000000;
    auVar15 = ZEXT816(0);
    uVar5 = FUN_008f1e88(param_1,lVar8,uVar13 | uVar4);
    local_18 = CONCAT44(local_18._4_4_,uVar5);
    lVar14 = FUN_0090f4e4(param_1 + 0x8f,unaff_x21);
    FUN_008eeb6c(param_1,lVar14 + 4);
    lVar14 = FUN_008f241c(param_1 + 0x2b,lVar14 + 4);
    auVar16 = FUN_007e3d8c(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_58,uVar10,local_90,
                           *(undefined8 *)(lVar14 + 8),uVar13 | *(uint *)(lVar14 + 0x10));
    FUN_008f5d78(param_1,param_2,0,auVar16._0_8_,auVar16._8_8_);
    goto LAB_0092ce48;
  }
  if ((char)local_18 == '\x05') {
    auVar15 = ZEXT816(0);
    uVar5 = FUN_008f1e88(param_1,**(undefined8 **)(param_2 + 0x20),
                         (*(undefined8 **)(param_2 + 0x20))[1]);
    local_18 = CONCAT44(local_18._4_4_,uVar5);
    lVar14 = FUN_0090f4e4(param_1 + 0x79,unaff_x21);
    FUN_008eeb6c(param_1,lVar14 + 4);
    lVar14 = FUN_008f241c(param_1 + 0x2b,lVar14 + 4);
    FUN_008f5d78(param_1,param_2,0,*(undefined8 *)(lVar14 + 8),*(undefined4 *)(lVar14 + 0x10));
LAB_0092ce48:
    if (local_58 != 0) {
      FUN_00ef1b74(&local_58);
    }
    return auVar15;
  }
  plVar6 = *(long **)(param_2 + 0x20);
  goto LAB_0092cc44;
}

