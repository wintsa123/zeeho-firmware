// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f83c8。
// rea decompile_all
// name: FUN_009314c8
// address: 0x9314c8
// body: available
// range: 0x9314c8-0x9322db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009314c8(long *param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  byte bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong unaff_x24;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  ulong unaff_x25;
  ulong uVar15;
  long lVar16;
  code *pcVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [12];
  undefined8 in_stack_fffffffffffffcc0;
  undefined4 uVar24;
  ulong local_280;
  ulong local_278;
  ulong local_270;
  ulong local_268;
  long local_b8;
  undefined4 local_b0;
  long local_a8;
  uint local_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  byte local_68 [8];
  ulong local_60;
  ulong local_58;
  long local_50;
  ulong local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_b8 = *(long *)(param_2 + 0x40);
  if (local_b8 != 0) {
    FUN_00ef4498(&local_b8,local_b8,2);
  }
  local_b0 = *(undefined4 *)(param_2 + 0x3c);
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  FUN_008f83c8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               &local_a8,&local_98);
  FUN_008f83c8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),&local_88,&local_78);
  lVar16 = *param_1;
  local_48 = CONCAT44(uStack_9c,local_a0);
  bVar1 = *(byte *)(*(long *)(local_a8 + 0x28) + (ulong)local_a0 * 0x10);
  uVar6 = (uint)bVar1;
  uVar19 = (ulong)uVar6;
  uVar10 = *(ulong *)(*(long *)(local_a8 + 0x28) + (ulong)local_a0 * 0x10 + 8);
  uStack_38 = CONCAT44(uStack_7c,local_80);
  local_50 = local_a8;
  uStack_18 = CONCAT44(uStack_6c,local_70);
  local_40 = local_88;
  uStack_28 = CONCAT44(uStack_8c,local_90);
  uVar8 = *(undefined8 *)(param_1[1] + 0x30);
  uVar4 = 0x45;
  if (*(short *)(param_2 + 0x18) != 0x35) {
    uVar4 = 0x46;
  }
  local_30 = local_98;
  local_10 = 0;
  local_8 = 0;
  local_20 = local_78;
  uVar12 = uVar10;
  while( true ) {
    unaff_x25 = unaff_x25 & 0xffffffffffffff00 | uVar19;
    unaff_x24 = unaff_x24 & 0xffffffffffffff00 | uVar19;
    FUN_00b2b05c(local_68,lVar16,uVar8,unaff_x25,uVar12);
    if (local_68[0] == 0) break;
    FUN_00b2b05c(lVar16,uVar8);
    uVar19 = local_60 & 0xff;
    uVar12 = local_58;
  }
  iVar14 = (int)uVar19;
  if (((iVar14 == 1) || ((iVar14 != 0 && (*(long *)(lVar16 + ((long)iVar14 + 0xe) * 8) != 0)))) &&
     ((*(byte *)(lVar16 + uVar19 * 0x113 + (ulong)uVar4 + 0xa20) & 0xfb) == 0)) {
    lVar13 = param_1[1];
    plVar11 = (long *)*param_1;
    lVar16 = *plVar11;
    pcVar17 = *(code **)(lVar16 + 0x118);
    uVar8 = FUN_00a4f330(local_68,*(undefined8 *)(lVar13 + 0x20),lVar16,unaff_x24,uVar12);
    auVar20 = (*pcVar17)(plVar11,uVar8,*(undefined8 *)(param_1[1] + 0x30),uVar6,uVar10);
    auVar20 = FUN_007d44b0(lVar13,uVar6,uVar10,auVar20._0_8_,auVar20._8_8_);
    uVar5 = auVar20._8_8_;
    uVar8 = auVar20._0_8_;
    if (*(short *)(param_2 + 0x18) == 0x35) {
      auVar23 = FUN_007e7e64(param_1[1],0x48,&local_b8,uVar8,uVar5,&local_50,2);
      local_10 = auVar23._0_8_;
      local_8 = 1;
      *param_3 = auVar23;
      auVar23 = FUN_007e7e64(param_1[1],0x45,&local_b8,uVar8,uVar5,&local_30,3);
      *param_4 = auVar23;
    }
    else {
      auVar23 = FUN_007e7e64(param_1[1],0x4a,&local_b8,uVar8,uVar5,&local_50,2);
      local_10 = auVar23._0_8_;
      local_8 = 1;
      *param_3 = auVar23;
      auVar23 = FUN_007e7e64(param_1[1],0x46,&local_b8,uVar8,uVar5,&local_30,3);
      *param_4 = auVar23;
    }
    goto LAB_00931814;
  }
  lVar16 = *param_1;
  uVar8 = *(undefined8 *)(param_1[1] + 0x30);
  uVar19 = (ulong)uVar6;
  uVar4 = 0x41;
  uVar12 = uVar10;
  if (*(short *)(param_2 + 0x18) != 0x35) {
    uVar4 = 0x42;
  }
  while( true ) {
    local_278 = local_278 & 0xffffffffffffff00 | uVar19;
    local_280 = local_280 & 0xffffffffffffff00 | uVar19;
    FUN_00b2b05c(local_68,lVar16,uVar8,local_278,uVar12);
    if (local_68[0] == 0) break;
    FUN_00b2b05c(lVar16,uVar8,local_280,uVar12);
    uVar19 = local_60 & 0xff;
    uVar12 = local_58;
  }
  iVar14 = (int)uVar19;
  if (((iVar14 == 1) || ((iVar14 != 0 && (*(long *)(lVar16 + ((long)iVar14 + 0xe) * 8) != 0)))) &&
     ((*(byte *)(lVar16 + uVar19 * 0x113 + (ulong)uVar4 + 0xa20) & 0xfb) == 0)) {
    auVar20 = FUN_007d44b0(local_68,param_1[1],uVar6,uVar10,0x78,0);
    uVar5 = auVar20._8_8_;
    uVar8 = auVar20._0_8_;
    if (*(short *)(param_2 + 0x18) == 0x35) {
      auVar23 = FUN_007e7e64(param_1[1],0x41,&local_b8,uVar8,uVar5,&local_50,2);
      local_10 = auVar23._0_8_;
      local_8 = 1;
      *param_3 = auVar23;
      auVar23 = FUN_007e7e64(param_1[1],0x43,&local_b8,uVar8,uVar5,&local_30,3);
      *param_4 = auVar23;
    }
    else {
      auVar23 = FUN_007e7e64(param_1[1],0x42,&local_b8,uVar8,uVar5,&local_50,2);
      local_10 = auVar23._0_8_;
      local_8 = 1;
      *param_3 = auVar23;
      auVar23 = FUN_007e7e64(param_1[1],0x44,&local_b8,uVar8,uVar5,&local_30,3);
      *param_4 = auVar23;
    }
    goto LAB_00931814;
  }
  lVar16 = *param_1;
  uVar12 = *(ulong *)(param_1[1] + 0x30);
  uVar19 = (ulong)uVar6;
  uVar4 = 0x48;
  uVar15 = uVar10;
  if (*(short *)(param_2 + 0x18) != 0x35) {
    uVar4 = 0x4a;
  }
  while( true ) {
    local_268 = local_268 & 0xffffffffffffff00 | uVar19;
    local_270 = local_270 & 0xffffffffffffff00 | uVar19;
    FUN_00b2b05c(local_68,lVar16,uVar12,local_268,uVar15);
    uVar24 = (undefined4)((ulong)in_stack_fffffffffffffcc0 >> 0x20);
    if (local_68[0] == 0) break;
    FUN_00b2b05c(lVar16);
    uVar19 = local_60 & 0xff;
    uVar15 = local_58;
  }
  iVar14 = (int)uVar19;
  if (iVar14 == 1) {
LAB_009319e4:
    uVar18 = 1;
    cVar2 = *(char *)(lVar16 + uVar19 * 0x113 + (ulong)uVar4 + 0xa20);
    uVar12 = uVar19;
    if (cVar2 != '\0') {
      uVar18 = (ulong)(cVar2 == '\x04');
    }
  }
  else {
    uVar18 = uVar19;
    if (iVar14 != 0) {
      if (*(long *)(lVar16 + ((long)iVar14 + 0xe) * 8) != 0) goto LAB_009319e4;
      uVar18 = 0;
    }
  }
  lVar16 = *param_1;
  local_68[0] = bVar1;
  local_60 = uVar10;
  if (uVar6 == 0) {
    cVar2 = FUN_00b44b3c(local_68,local_68,uVar12,local_270,uVar15);
    cVar3 = FUN_00b44abc(local_68);
  }
  else {
    cVar2 = (uVar6 - 0xe & 0xff) < 0x69;
    cVar3 = (uVar6 - 0x5a & 0xff) < 0x1d || (uVar6 - 8 & 0xff) < 6;
  }
  if (cVar2 == '\0') {
    if (cVar3 == '\0') {
      iVar14 = *(int *)(lVar16 + 0x34);
    }
    else {
      iVar14 = *(int *)(lVar16 + 0x38);
    }
  }
  else {
    iVar14 = *(int *)(lVar16 + 0x3c);
  }
  if ((int)uVar18 == 0) {
    if (*(short *)(param_2 + 0x18) == 0x35) {
      auVar23 = FUN_007e1d48(param_1[1],0x35,&local_b8,uVar6,uVar10,&local_50,2,0);
      *param_3 = auVar23;
      auVar23 = FUN_007e1d48(param_1[1],0x35,&local_b8,uVar6,uVar10,&local_30,2,0);
      *param_4 = auVar23;
      plVar11 = param_1 + 1;
      lVar16 = *plVar11;
      auVar20 = FUN_0092d41c(*param_1,plVar11,uVar6,uVar10);
      auVar20 = FUN_0062f480(lVar16,&local_b8,auVar20._0_8_,auVar20._8_8_,*(undefined8 *)*param_3,
                             *(undefined8 *)(*param_3 + 8),local_50,local_48,CONCAT44(uVar24,0xc));
      if (iVar14 == 1) {
        auVar20 = FUN_007e06b4(param_1[1],auVar20._0_8_,auVar20._8_8_,&local_b8,uVar6,uVar10);
        auVar23 = FUN_007e3d8c(param_1[1],0x35,&local_b8,uVar6,uVar10,*(undefined8 *)*param_4,
                               *(undefined8 *)(*param_4 + 8),param_1[1],auVar20,0);
        *param_4 = auVar23;
      }
      else {
        auVar21 = FUN_007e2ee4(param_1[1],1,&local_b8,uVar6,uVar10,0,0);
        lVar16 = param_1[1];
        auVar22 = FUN_007e2ee4(lVar16,0,&local_b8,uVar6,uVar10,0,0);
        uVar24 = auVar22._4_4_;
        auVar20 = FUN_0084797c(lVar16,&local_b8,uVar6,uVar10,auVar20._0_8_,auVar20._8_8_,
                               auVar21._0_8_,auVar21._8_8_,auVar22);
        lVar16 = param_1[1];
        auVar21 = FUN_0092d41c(*param_1,plVar11,uVar6,uVar10);
        auVar21 = FUN_0062f480(lVar16,&local_b8,auVar21._0_8_,auVar21._8_8_,*(undefined8 *)*param_3,
                               *(undefined8 *)(*param_3 + 8),local_40,uStack_38,CONCAT44(uVar24,0xc)
                              );
        lVar16 = param_1[1];
        auVar22 = FUN_007e2ee4(lVar16,1,&local_b8,uVar6,uVar10,0,0);
        auVar20 = FUN_0084797c(lVar16,&local_b8,uVar6,uVar10,auVar21._0_8_,auVar21._8_8_,
                               auVar22._0_8_,auVar22._8_8_,auVar20);
        auVar23 = FUN_007e3d8c(param_1[1],0x35,&local_b8,uVar6,uVar10,*(undefined8 *)*param_4,
                               *(undefined8 *)(*param_4 + 8),param_1[1],auVar20,0);
        *param_4 = auVar23;
      }
    }
    else {
      auVar23 = FUN_007e1d48(param_1[1],0x36,&local_b8,uVar6,uVar10,&local_50,2,0);
      *param_3 = auVar23;
      auVar23 = FUN_007e1d48(param_1[1],0x36,&local_b8,uVar6,uVar10,&local_30,2,0);
      *param_4 = auVar23;
      lVar16 = (local_48 & 0xffffffff) * 0x10;
      lVar13 = param_1[1];
      auVar20 = FUN_0092d41c(*param_1,param_1 + 1,
                             *(undefined1 *)(*(long *)(local_50 + 0x28) + lVar16),
                             *(undefined8 *)(*(long *)(local_50 + 0x28) + lVar16 + 8));
      auVar20 = FUN_0062f480(lVar13,&local_b8,auVar20._0_8_,auVar20._8_8_,local_50,local_48,local_40
                             ,uStack_38,CONCAT44(uVar24,0xc));
      if (iVar14 == 1) {
        FUN_007e06b4(param_1[1],auVar20._0_8_,auVar20._8_8_,&local_b8,uVar6,uVar10);
      }
      else {
        auVar21 = FUN_007e2ee4(param_1[1],1,&local_b8,uVar6,uVar10,0,0);
        lVar16 = param_1[1];
        auVar22 = FUN_007e2ee4(lVar16,0,&local_b8,uVar6,uVar10,0,0);
        FUN_0084797c(lVar16,&local_b8,uVar6,uVar10,auVar20._0_8_,auVar20._8_8_,auVar21._0_8_,
                     auVar21._8_8_,auVar22);
      }
      auVar23 = FUN_007e3d8c(param_1[1],0x36,&local_b8,uVar6,uVar10,*(undefined8 *)*param_4,
                             *(undefined8 *)(*param_4 + 8));
      *param_4 = auVar23;
    }
    goto LAB_00931814;
  }
  auVar20 = FUN_0092d41c(lVar16,param_1 + 1,uVar6,uVar10);
  uVar5 = auVar20._8_8_;
  uVar8 = auVar20._0_8_;
  auVar20 = FUN_007d44b0(param_1[1],uVar6,uVar10,uVar8,uVar5);
  if (*(short *)(param_2 + 0x18) == 0x35) {
    uVar9 = 0x36;
    auVar23 = FUN_007e7e64(param_1[1],0x48,&local_b8,auVar20._0_8_,auVar20._8_8_,&local_50,2);
    *param_3 = auVar23;
    auVar23 = FUN_007e1d48(param_1[1],0x35,&local_b8,uVar6,uVar10,&local_30,2,0);
    *param_4 = auVar23;
  }
  else {
    uVar9 = 0x35;
    auVar23 = FUN_007e7e64(param_1[1],0x4a,&local_b8,auVar20._0_8_,auVar20._8_8_,&local_50,2);
    *param_3 = auVar23;
    auVar23 = FUN_007e1d48(param_1[1],0x36,&local_b8,uVar6,uVar10,&local_30,2,0);
    *param_4 = auVar23;
  }
  uVar19 = 1;
  uVar7 = *(undefined8 *)*param_3;
  if (iVar14 != 1) {
    if (iVar14 == 2) {
      FUN_007e0588(param_1[1],uVar7,1,&local_b8,uVar6,uVar10);
      auVar23 = FUN_007e3d8c(param_1[1],uVar9,&local_b8,uVar6,uVar10,*(undefined8 *)*param_4,
                             *(undefined8 *)(*param_4 + 8));
      *param_4 = auVar23;
      goto LAB_00931814;
    }
    if (iVar14 != 0) goto LAB_00931814;
    lVar16 = param_1[1];
    auVar20 = FUN_007e2ee4(lVar16,1,&local_b8,uVar8,uVar5,0,0);
    auVar20 = FUN_007e3d8c(lVar16,0x82,&local_b8,uVar8,uVar5,auVar20._0_8_,auVar20._8_8_);
    uVar7 = auVar20._0_8_;
    uVar19 = auVar20._8_8_ & 0xffffffff;
  }
  FUN_007e06b4(param_1[1],uVar7,uVar19,&local_b8,uVar6,uVar10);
  auVar23 = FUN_007e3d8c(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_b8,uVar6,uVar10,
                         *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8));
  *param_4 = auVar23;
LAB_00931814:
  if (local_b8 != 0) {
    FUN_00ef1b74(&local_b8);
  }
  return;
}

