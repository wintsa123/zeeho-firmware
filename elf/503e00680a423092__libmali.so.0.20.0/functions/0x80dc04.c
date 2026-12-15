// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0080dc04
// address: 0x80dc04
// body: available
// range: 0x80dc04-0x80e243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0080dc04(long param_1,int *param_2,long param_3)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong unaff_x23;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [12];
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar16;
  ulong in_stack_ffffffffffffff20;
  long local_30;
  int local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  uVar16 = (undefined4)((ulong)in_stack_ffffffffffffff10 >> 0x20);
  auVar13 = FUN_0080cce4(param_1,*(undefined8 *)(param_2 + 2));
  uVar6 = auVar13._8_8_;
  lVar9 = auVar13._0_8_;
  local_30 = *(long *)(param_2 + 0xe);
  uVar11 = uVar6 & 0xffffffff;
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = param_2[0x10];
  if (*(long *)(param_2 + 4) == 0) {
    lVar4 = *(long *)(param_2 + 6);
    lVar5 = FUN_00e956f8(*(undefined8 *)(*(long *)(param_1 + 0x208) + 0x30));
    if ((lVar4 != lVar5) || (*param_2 != 0x11)) {
      lVar4 = *(long *)(param_2 + 6);
      lVar5 = FUN_00e95738(*(undefined8 *)(*(long *)(param_1 + 0x208) + 0x30));
      if ((lVar4 == lVar5) && (*param_2 == 0x11)) {
        lVar5 = (uVar6 & 0xffffffff) * 0x10;
        auVar13 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x208),1,&local_30,
                               *(undefined1 *)(*(long *)(lVar9 + 0x28) + lVar5),
                               *(undefined8 *)(*(long *)(lVar9 + 0x28) + lVar5 + 8),0,0);
        in_stack_ffffffffffffff20 = in_stack_ffffffffffffff20 & 0xffffffffffff0000;
        auVar13 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x208),0x84,&local_30,
                               *(undefined1 *)(*(long *)(lVar9 + 0x28) + lVar5),
                               *(undefined8 *)(*(long *)(lVar9 + 0x28) + lVar5 + 8),lVar9,uVar6,
                               *(undefined8 *)(param_1 + 0x208),auVar13,in_stack_ffffffffffffff20);
        lVar9 = auVar13._0_8_;
        uVar11 = auVar13._8_8_ & 0xffffffff;
        unaff_x23 = 0;
      }
      else {
        uVar7 = *(undefined8 *)(param_1 + 0x208);
        auVar13 = FUN_0080cce4(param_1,*(undefined8 *)(param_2 + 6));
        auVar13 = FUN_0062f480(uVar7,&local_30,2,0,lVar9,uVar6,auVar13._0_8_,auVar13._8_8_,
                               CONCAT44(uVar16,*param_2));
        lVar9 = auVar13._0_8_;
        uVar11 = auVar13._8_8_ & 0xffffffff;
        unaff_x23 = 0;
      }
    }
    goto LAB_0080dee4;
  }
  lVar12 = *(long *)(param_2 + 6);
  lVar10 = *(long *)(param_2 + 2);
  auVar13 = FUN_0080cce4(param_1);
  uVar6 = auVar13._8_8_;
  lVar5 = auVar13._0_8_;
  lVar4 = *(long *)(param_2 + 2);
  lVar9 = (uVar6 & 0xffffffff) * 0x10;
  uVar1 = *(uint *)(lVar4 + 0x20);
  uVar2 = *(undefined1 *)(*(long *)(lVar5 + 0x28) + lVar9);
  uVar7 = *(undefined8 *)(*(long *)(lVar5 + 0x28) + lVar9 + 8);
  if (uVar1 < 0x41) {
    if (*(long *)(lVar4 + 0x18) == 1L << ((ulong)(uVar1 - 1) & 0x3f)) goto LAB_0080de5c;
  }
  else {
    uVar1 = uVar1 - 1;
    if (((1L << (ulong)(uVar1 & 0x3f) &
         *(ulong *)(*(long *)(lVar4 + 0x18) + (ulong)(uVar1 >> 6) * 8)) != 0) &&
       (uVar3 = FUN_00fda110(lVar4 + 0x18), uVar1 == uVar3)) {
LAB_0080de5c:
      uVar8 = *(undefined8 *)(param_1 + 0x208);
      FUN_007e2c9c(uVar8,lVar12 + 0x18,&local_30,uVar2,uVar7,0,0);
      in_stack_ffffffffffffff20 = FUN_007c7c78(uVar8,0x15);
      auVar13 = FUN_007e15d4(uVar8,0x97,&local_30,2,0,lVar5,uVar6);
      lVar9 = auVar13._0_8_;
      uVar11 = auVar13._8_8_ & 0xffffffff;
      unaff_x23 = 0;
      goto LAB_0080dee4;
    }
  }
  uVar8 = *(undefined8 *)(param_1 + 0x208);
  auVar13 = FUN_007e2c9c(uVar8,lVar10 + 0x18,&local_30,uVar2,uVar7,0,0);
  in_stack_ffffffffffffff20 = in_stack_ffffffffffffff20 & 0xffffffffffff0000;
  auVar14 = FUN_007e3d8c(uVar8,0x36,&local_30,uVar2,uVar7,lVar5,uVar6);
  uVar8 = *(undefined8 *)(param_1 + 0x208);
  local_18 = *(uint *)(lVar12 + 0x20);
  if (local_18 < 0x41) {
    local_20 = *(void **)(lVar12 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_20,lVar12 + 0x18);
  }
  FUN_00fd90d4(&local_20,lVar10 + 0x18);
  local_8 = local_18;
  local_10 = local_20;
  local_18 = 0;
  FUN_007e2c9c(uVar8,&local_10,&local_30,uVar2,uVar7,0,0,local_20,auVar13,in_stack_ffffffffffffff20)
  ;
  in_stack_ffffffffffffff20 = FUN_007c7c78(uVar8,0xd);
  auVar13 = FUN_007e15d4(uVar8,0x97,&local_30,2,0,auVar14._0_8_,auVar14._8_8_);
  lVar9 = auVar13._0_8_;
  uVar11 = auVar13._8_8_ & 0xffffffff;
  unaff_x23 = 0;
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
LAB_0080dee4:
  FUN_007f7a48(param_1,param_3,*(undefined8 *)(param_2 + 8),param_2[0x12]);
  if (*(long *)(param_2 + 8) != *(long *)(param_2 + 10)) {
    FUN_007f7a48(param_1,param_3,*(long *)(param_2 + 10),param_2[0x13]);
  }
  FUN_007f90f4(*(undefined8 *)(param_3 + 0x70),*(undefined8 *)(param_3 + 0x78));
  lVar5 = *(long *)(param_3 + 8);
  if (lVar5 == *(long *)(*(long *)(param_1 + 0x2a0) + 8) + 0x140) {
    lVar5 = 0;
  }
  if (*(long *)(param_2 + 8) == lVar5) {
    uVar7 = *(undefined8 *)(param_2 + 10);
    lVar5 = uVar11 * 0x10;
    *(long *)(param_2 + 10) = *(long *)(param_2 + 8);
    *(undefined8 *)(param_2 + 8) = uVar7;
    auVar13 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x208),1,&local_30,
                           *(undefined1 *)(*(long *)(lVar9 + 0x28) + lVar5),
                           *(undefined8 *)(*(long *)(lVar9 + 0x28) + lVar5 + 8),0,0);
    FUN_007e3d8c(*(undefined8 *)(param_1 + 0x208),0x84,&local_30,
                 *(undefined1 *)(*(long *)(lVar9 + 0x28) + lVar5),
                 *(undefined8 *)(*(long *)(lVar9 + 0x28) + lVar5 + 8),lVar9,
                 unaff_x23 & 0xffffffff00000000 | uVar11,*(undefined8 *)(param_1 + 0x208),auVar13,
                 in_stack_ffffffffffffff20 & 0xffffffffffff0000);
  }
  auVar13 = FUN_007f9298(param_1);
  uVar7 = *(undefined8 *)(param_1 + 0x208);
  FUN_007c7ad0(uVar7,*(undefined8 *)(param_2 + 8));
  auVar13 = FUN_007e15d4(uVar7,0xd0,&local_30,1,0,auVar13._0_8_,auVar13._8_8_);
  uVar7 = *(undefined8 *)(param_1 + 0x208);
  FUN_007c7ad0(uVar7,*(undefined8 *)(param_2 + 10));
  auVar15 = FUN_007e3d8c(uVar7,0xcd,&local_30,1,0,auVar13._0_8_,auVar13._8_8_);
  lVar9 = *(long *)(param_1 + 0x208);
  if (auVar15._0_8_ == 0) {
    *(undefined8 *)(lVar9 + 0xa8) = 0;
    *(int *)(lVar9 + 0xb0) = auVar15._8_4_;
  }
  else {
    FUN_007d286c(auVar15._0_8_,lVar9,0);
    *(undefined1 (*) [12])(lVar9 + 0xa8) = auVar15;
    FUN_007d2870(lVar9,0);
  }
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return;
}

