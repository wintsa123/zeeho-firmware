// 功能：功能未能确认；可见对 __popcountdi2、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_007f97b8
// address: 0x7f97b8
// body: available
// range: 0x7f97b8-0x7f9d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f97b8(long *param_1,long param_2,long param_3,undefined4 param_4,undefined4 param_5,
                 ulong *param_6,long param_7)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  code *pcVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [12];
  undefined8 in_stack_fffffffffffffed0;
  undefined4 uVar15;
  ulong in_stack_fffffffffffffee0;
  long local_30;
  undefined4 local_28;
  undefined1 local_20 [12];
  undefined1 local_10 [16];
  
  uVar15 = (undefined4)((ulong)in_stack_fffffffffffffed0 >> 0x20);
  local_30 = 0;
  local_28 = (undefined4)param_1[0x3f];
  if (*param_1 != 0) {
    FUN_007c4e20(&local_30,*param_1 + 0x30);
  }
  uVar2 = *(undefined1 *)(param_2 + 0x2c);
  lVar7 = param_1[0x41];
  auVar14 = FUN_007f9298(param_1);
  auVar11 = FUN_007d44b0(lVar7,uVar2,0,1,0);
  local_20 = auVar14;
  local_10 = FUN_007d8e58(lVar7,param_5,uVar2,0);
  auVar11 = FUN_007e7e64(lVar7,0x30,&local_30,auVar11._0_8_,auVar11._8_8_,local_20,2);
  iVar3 = __popcountdi2(*param_6);
  lVar7 = param_1[0x41];
  plVar8 = *(long **)(lVar7 + 0x10);
  if (iVar3 == 1) {
    pcVar10 = *(code **)(*plVar8 + 0x118);
    uVar5 = FUN_00a4f330(*(undefined8 *)(lVar7 + 0x20));
    auVar12 = (*pcVar10)(plVar8,uVar5,*(undefined8 *)(param_1[0x41] + 0x30),uVar2,0);
    uVar6 = *param_6;
    lVar9 = param_1[0x41];
    lVar7 = 0x40;
    if (uVar6 != 0) {
      uVar6 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      lVar7 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
    }
    auVar13 = FUN_007e2ee4(lVar9,lVar7,&local_30,uVar2,0,0,0);
    FUN_0062f480(lVar9,&local_30,auVar12._0_8_,auVar12._8_8_,auVar11._0_8_,auVar11._8_8_,
                 auVar13._0_8_,auVar13._8_8_,CONCAT44(uVar15,0x11));
    goto LAB_007f9a98;
  }
  uVar1 = *(uint *)(param_2 + 0x18);
  if (uVar1 < 0x41) {
    if ((long)iVar3 == *(long *)(param_2 + 0x10)) goto LAB_007f9c1c;
LAB_007f9914:
    auVar12 = FUN_007e2ee4(lVar7,1,&local_30,uVar2,0,0,0);
    auVar11 = FUN_007e3d8c(lVar7,0x86,&local_30,uVar2,0,auVar12._0_8_,auVar12._8_8_,lVar7,auVar11,
                           in_stack_fffffffffffffee0 & 0xffffffffffff0000);
    lVar7 = param_1[0x41];
    FUN_007e2ee4(lVar7,*param_6,&local_30,uVar2,0,0,0);
    auVar11 = FUN_007e3d8c(lVar7,0x82,&local_30,uVar2,0,auVar11._0_8_,auVar11._8_8_);
    pcVar10 = *(code **)(*plVar8 + 0x118);
    uVar5 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
    auVar12 = (*pcVar10)(plVar8,uVar5,*(undefined8 *)(param_1[0x41] + 0x30),uVar2,0);
    lVar9 = param_1[0x41];
    FUN_007e2ee4(lVar9,0,&local_30,uVar2,0,0,0);
    FUN_007c7c78(lVar9,0x16);
  }
  else {
    iVar4 = FUN_00fd9f6c(param_2 + 0x10);
    if ((0x40 < uVar1 - iVar4) || ((long)iVar3 != **(long **)(param_2 + 0x10))) goto LAB_007f9914;
LAB_007f9c1c:
    pcVar10 = *(code **)(*plVar8 + 0x118);
    uVar5 = FUN_00a4f330(*(undefined8 *)(lVar7 + 0x20));
    auVar12 = (*pcVar10)(plVar8,uVar5,*(undefined8 *)(param_1[0x41] + 0x30),uVar2,0);
    lVar9 = param_1[0x41];
    uVar6 = ~*param_6;
    lVar7 = 0x40;
    if (uVar6 != 0) {
      uVar6 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      lVar7 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
    }
    FUN_007e2ee4(lVar9,lVar7,&local_30,uVar2,0,0,0);
    FUN_007c7c78(lVar9,0x16);
  }
  FUN_007e15d4(lVar9,0x97,&local_30,auVar12._0_8_,auVar12._8_8_,auVar11._0_8_,auVar11._8_8_);
LAB_007f9a98:
  FUN_007f7a48(param_1,param_7,param_6[2],(int)param_6[3]);
  FUN_007f7a48(param_1,param_7,param_3,param_4);
  FUN_007f90f4(*(undefined8 *)(param_7 + 0x70),*(undefined8 *)(param_7 + 0x78));
  auVar11 = FUN_007f9298(param_1);
  lVar7 = param_1[0x41];
  FUN_007c7ad0(lVar7,param_6[2]);
  auVar11 = FUN_007e15d4(lVar7,0xd0,&local_30,1,0,auVar11._0_8_,auVar11._8_8_);
  auVar14 = auVar11._0_12_;
  lVar7 = *(long *)(param_7 + 8);
  if (lVar7 == *(long *)(param_1[0x54] + 8) + 0x140) {
    lVar7 = 0;
  }
  if (lVar7 != param_3) {
    lVar7 = param_1[0x41];
    FUN_007c7ad0(lVar7,param_3);
    auVar12 = FUN_007e3d8c(lVar7,0xcd,&local_30,1,0,auVar11._0_8_,auVar11._8_8_);
    auVar11._8_8_ = auVar12._8_8_ & 0xffffffff;
    auVar11._0_8_ = auVar12._0_8_;
    auVar14 = auVar11._0_12_;
  }
  lVar9 = auVar14._0_8_;
  lVar7 = param_1[0x41];
  if (lVar9 == 0) {
    *(undefined8 *)(lVar7 + 0xa8) = 0;
    *(int *)(lVar7 + 0xb0) = auVar14._8_4_;
  }
  else {
    FUN_007d286c(lVar9,lVar7,0);
    *(long *)(lVar7 + 0xa8) = lVar9;
    *(int *)(lVar7 + 0xb0) = auVar14._8_4_;
    FUN_007d2870(lVar7,0);
  }
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return;
}

