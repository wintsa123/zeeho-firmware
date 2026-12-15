// 功能：功能未能确认；函数体调用了 FUN_00fda1f4、FUN_007c48c8。
// rea decompile_all
// name: FUN_008aefa8
// address: 0x8aefa8
// body: available
// range: 0x8aefa8-0x8af4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008aefa8(long *param_1,long param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  undefined1 uVar5;
  short sVar6;
  bool bVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong unaff_x24;
  long lVar17;
  ulong uVar18;
  code *pcVar19;
  undefined8 uVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 in_stack_fffffffffffffec0;
  long local_88;
  undefined4 local_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined2 local_60;
  undefined2 local_5e;
  undefined4 local_5c;
  long *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  long local_38;
  undefined1 local_30;
  byte local_2f;
  undefined2 local_2e;
  long local_28;
  uint local_20;
  long *local_18;
  long local_10;
  long local_8;
  
  uVar9 = (undefined4)((ulong)in_stack_fffffffffffffec0 >> 0x20);
  sVar6 = *(short *)(param_2 + 0x18);
  uVar15 = param_3 & 0xffffffff;
  if (sVar6 == 0x88) {
LAB_008af068:
    plVar12 = *(long **)(param_2 + 0x20);
    lVar16 = *plVar12;
    uVar18 = plVar12[1];
    uVar1 = *(uint *)(plVar12 + 1);
    lVar17 = plVar12[5];
    if (((*(short *)(lVar16 + 0x18) == 0x82) && (*(short *)(lVar17 + 0x18) == 10)) &&
       (lVar14 = *(long *)(*(long *)(lVar16 + 0x20) + 0x28), *(short *)(lVar14 + 0x18) == 10)) {
      lVar14 = *(long *)(lVar14 + 0x50);
      uVar2 = *(uint *)(lVar14 + 0x20);
      if (uVar2 < 0x41) {
        uVar21 = *(ulong *)(lVar14 + 0x18);
        if ((uVar21 == 0) || ((uVar21 - 1 & uVar21) != 0)) goto LAB_008af088;
      }
      else {
        iVar10 = FUN_00fda1f4(lVar14 + 0x18);
        if (iVar10 != 1) {
          sVar6 = *(short *)(param_2 + 0x18);
          goto joined_r0x008af090;
        }
      }
      lVar17 = *(long *)(lVar17 + 0x50);
      iVar10 = FUN_007c48c8(lVar14 + 0x18);
      uVar3 = *(uint *)(lVar17 + 0x20);
      if (uVar3 < 0x41) {
        uVar21 = *(ulong *)(lVar17 + 0x18);
      }
      else {
        iVar11 = FUN_00fd9f6c(lVar17 + 0x18);
        if (0x40 < uVar3 - iVar11) goto LAB_008af088;
        uVar21 = **(ulong **)(lVar17 + 0x18);
      }
      if ((uVar2 - 1) - iVar10 == uVar21) {
        local_78 = *(long *)(param_2 + 0x40);
        lVar17 = (ulong)uVar1 * 0x10;
        FUN_00620e6c(&local_78);
        local_70 = CONCAT44(local_70._4_4_,*(undefined4 *)(param_2 + 0x3c));
        plVar12 = (long *)param_1[1];
        uVar5 = *(undefined1 *)(*(long *)(lVar16 + 0x28) + lVar17);
        pcVar19 = *(code **)(*plVar12 + 0x118);
        uVar20 = *(undefined8 *)(*(long *)(lVar16 + 0x28) + lVar17 + 8);
        uVar13 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
        auVar22 = (*pcVar19)(plVar12,uVar13,*(undefined8 *)(*param_1 + 0x30),uVar5,uVar20);
        lVar14 = *param_1;
        auVar23 = FUN_007e2ee4(lVar14,0,&local_78,*(undefined1 *)(*(long *)(lVar16 + 0x28) + lVar17)
                               ,*(undefined8 *)(*(long *)(lVar16 + 0x28) + lVar17 + 8),0,0);
        auVar22 = FUN_0062f480(lVar14,&local_78,auVar22._0_8_,auVar22._8_8_,lVar16,
                               uVar18 & 0xffffffff00000000 | (ulong)uVar1,auVar23._0_8_,
                               auVar23._8_8_,CONCAT44(uVar9,0x16));
        if (local_78 == 0) {
          return auVar22;
        }
        FUN_00ef1b74(&local_78);
        return auVar22;
      }
    }
LAB_008af088:
    sVar6 = *(short *)(param_2 + 0x18);
  }
  else if (sVar6 == 0x9f) {
    cVar8 = FUN_007c9100(**(undefined8 **)(param_2 + 0x20),1,
                         *(undefined4 *)(*(undefined8 **)(param_2 + 0x20) + 1));
    if (cVar8 != '\0') {
      lVar16 = **(long **)(param_2 + 0x20);
      if (*(short *)(lVar16 + 0x18) == 0x88) {
        if (*(short *)(param_2 + 0x18) == 0x9f) {
          uVar15 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1);
          param_3 = param_3 & 0xffffffff00000000;
          param_2 = lVar16;
        }
        goto LAB_008af068;
      }
    }
    goto LAB_008af088;
  }
joined_r0x008af090:
  if (sVar6 == 0x84) {
    local_88 = 0;
    local_50 = FUN_007d7150(1,0);
    local_3e = 1;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0xe4;
    local_5c = 0xffffffff;
    local_58 = (long *)0x0;
    local_48 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = local_88;
    if (local_88 != 0) {
      FUN_00ef4ba0(&local_88,local_88,&local_38);
    }
    local_10 = param_2 + 0x30;
    local_2f = local_2f & 0xf0;
    local_30 = 0;
    local_5e = 0;
    local_2e = 0xffff;
    local_20 = (uint)uVar15;
    local_8 = *(long *)(param_2 + 0x30);
    if (local_8 != 0) {
      *(long **)(local_8 + 0x18) = &local_8;
    }
    local_58 = &local_28;
    *(long **)(param_2 + 0x30) = local_58;
    local_40 = 1;
    local_28 = param_2;
    local_18 = &local_78;
    do {
      do {
        if (*(short *)(param_2 + 0x18) != 0x84) goto LAB_008af424;
        auVar22 = FUN_008add4c(param_1,param_2);
        lVar16 = auVar22._0_8_;
        bVar7 = lVar16 != param_2;
        if (lVar16 == 0) goto LAB_008af1a8;
        uVar15 = auVar22._8_8_ & 0xffffffff;
        param_2 = lVar16;
      } while (bVar7);
      uVar15 = (ulong)local_20;
      param_3 = param_3 & 0xffffffff00000000;
      param_2 = local_28;
    } while (3 < *(int *)(*(long *)(param_1[1] + 8) + 0x1c8) - 0x30U);
LAB_008af1a8:
    if (*(short *)(param_2 + 0x18) == 0x84) {
      plVar12 = *(long **)(param_2 + 0x20);
      lVar16 = *plVar12;
      uVar18 = plVar12[1];
      uVar21 = (ulong)*(uint *)(plVar12 + 1);
      if ((*(short *)(lVar16 + 0x18) == 0x97) || (*(short *)(plVar12[5] + 0x18) == 0x97)) {
        FUN_007c8fc0(&local_78);
        goto LAB_008aeff0;
      }
      cVar8 = FUN_007c8eac(lVar16,uVar18 & 0xffffffff00000000 | uVar21);
      if (((cVar8 == '\0') || (cVar8 = FUN_007c9100(lVar16,1,uVar21), cVar8 == '\0')) ||
         (*(short *)(lVar16 + 0x18) != 0x84)) {
        bVar7 = false;
        lVar17 = param_2;
      }
      else {
        bVar7 = true;
        lVar17 = lVar16;
      }
      bVar4 = *(byte *)(*(long *)(param_2 + 0x28) + uVar15 * 0x10);
      uVar13 = *(undefined8 *)(*(long *)(param_2 + 0x28) + uVar15 * 0x10 + 8);
      if (*(char *)((long)param_1 + 0x19) != '\0') {
        auVar22 = FUN_0086450c(param_1,param_1[1],bVar4,uVar13);
        uVar13 = auVar22._8_8_;
        unaff_x24 = auVar22._0_8_;
        bVar4 = auVar22[0];
      }
      local_88 = *(long *)(lVar17 + 0x40);
      lVar14 = *param_1;
      FUN_00620e6c(&local_88);
      local_80 = *(undefined4 *)(lVar17 + 0x3c);
      uVar9 = 0x11;
      if (!bVar7) {
        uVar9 = 0x16;
      }
      FUN_007c7c78(lVar14,uVar9);
      auVar22 = FUN_007e15d4(lVar14,0x97,&local_88,unaff_x24 & 0xffffffffffffff00 | (ulong)bVar4,
                             uVar13,lVar16,uVar18 & 0xffffffff00000000 | uVar21);
      if (local_88 != 0) {
        FUN_00ef1b74(&local_88);
      }
    }
    else {
LAB_008af424:
      auVar22._8_8_ = param_3 & 0xffffffff00000000 | uVar15;
      auVar22._0_8_ = param_2;
    }
    FUN_007c8fc0(&local_78);
  }
  else {
LAB_008aeff0:
    auVar22 = ZEXT816(0);
  }
  return auVar22;
}

