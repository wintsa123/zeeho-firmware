// 功能：功能未能确认；根据 uVar10 分派处理分支。
// rea decompile_all
// name: FUN_007e5594
// address: 0x7e5594
// body: available
// range: 0x7e5594-0x7e5beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007e5594(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong extraout_x1;
  ulong extraout_x1_00;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  ulong in_stack_fffffffffffffe88;
  undefined8 *local_d0;
  long local_c8;
  long *local_70;
  undefined8 uStack_68;
  ulong local_60;
  long local_50;
  undefined4 local_48;
  undefined1 local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  long *local_30;
  undefined8 local_28;
  uint local_20;
  uint uStack_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_50 = *(long *)(param_2 + 0x40);
  if (local_50 != 0) {
    FUN_00ef4498(&local_50,local_50,2);
  }
  plVar6 = *(long **)(param_2 + 0x20);
  local_48 = *(undefined4 *)(param_2 + 0x3c);
  local_40 = **(undefined1 **)(param_2 + 0x28);
  local_38 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  uVar18 = plVar6[1];
  lVar20 = *plVar6;
  plVar16 = *(long **)(plVar6[10] + 0x50);
  lVar1 = plVar6[5];
  lVar2 = plVar6[6];
  lVar17 = *(long *)(param_1 + 0x10);
  local_d0 = *(undefined8 **)(*(long *)(plVar6[0xf] + 0x50) + 0x18);
  if (0x40 < *(uint *)(*(long *)(plVar6[0xf] + 0x50) + 0x20)) {
    local_d0 = (undefined8 *)*local_d0;
  }
  uVar21 = (ulong)local_d0 & 0xffffffff;
  uVar7 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
  iVar4 = FUN_00e9f3a8(uVar7,0);
  uVar5 = iVar4 * 8;
  if (uVar5 == 0x10) {
    uVar7 = 4;
    goto LAB_007e567c;
  }
  if (uVar5 < 0x11) goto switchD_007e57d8_caseD_7;
  if (uVar5 == 0x40) {
    uVar7 = 6;
    goto LAB_007e567c;
  }
  uVar7 = 7;
  if (uVar5 == 0x80) goto LAB_007e567c;
  uVar7 = 5;
  if (uVar5 == 0x20) goto LAB_007e567c;
LAB_007e5678:
  uVar7 = 0;
LAB_007e567c:
  local_20 = local_20 & 0xffffff00;
  if (plVar16 == (long *)0x0) goto LAB_007e57c4;
LAB_007e5694:
  lVar8 = *plVar16;
  if (*(char *)(lVar8 + 8) == '\x10') {
    lVar8 = **(long **)(lVar8 + 0x10);
  }
  uStack_1c = *(uint *)(lVar8 + 8) >> 8;
  do {
    local_28 = 0;
    in_stack_fffffffffffffe88 = in_stack_fffffffffffffe88 & 0xffffffff00000000;
    local_18 = 0;
    local_60 = CONCAT44(uStack_1c,local_20);
    local_10 = 0;
    local_8 = 0;
    uStack_68 = 0;
    local_70 = plVar16;
    local_30 = plVar16;
    auVar22 = FUN_007d7e08(param_1,uVar7,0,&local_50,lVar20,uVar18,lVar1,lVar2,&local_70,
                           in_stack_fffffffffffffe88,0,&local_18,0);
    uVar12 = auVar22._8_8_;
    lVar8 = auVar22._0_8_;
    if (*(uint *)(lVar17 + 0x4c) < (uint)uVar21) {
      lVar20 = (uVar12 & 0xffffffff) * 0x10;
      uVar3 = *(undefined1 *)(*(long *)(lVar8 + 0x28) + lVar20);
      uVar7 = *(undefined8 *)(*(long *)(lVar8 + 0x28) + lVar20 + 8);
      FUN_007e335c(param_1,(uint)uVar21 - 1,&local_50,uVar3,uVar7);
      auVar22 = FUN_007e3d8c(param_1,0x35,&local_50,uVar3,uVar7,lVar8,uVar12);
      lVar20 = (auVar22._8_8_ & 0xffffffff) * 0x10;
      lVar17 = *(long *)(auVar22._0_8_ + 0x28);
      uVar21 = uVar12 & 0xffffffff00000000;
      uVar3 = *(undefined1 *)(lVar17 + lVar20);
      uVar7 = *(undefined8 *)(lVar17 + lVar20 + 8);
      FUN_007e335c(param_1,-((ulong)local_d0 & 0xffffffff),&local_50,uVar3,uVar7);
      in_stack_fffffffffffffe88 = extraout_x1;
      auVar23 = FUN_007e3d8c(param_1,0x82,&local_50,uVar3,uVar7,auVar22._0_8_,
                             uVar21 | auVar22._8_8_ & 0xffffffff);
      uVar12 = auVar23._8_8_;
      auVar22._8_8_ = uVar21;
      auVar22._0_8_ = auVar23._0_8_;
    }
    lVar17 = auVar22._0_8_;
    lVar20 = (uVar12 & 0xffffffff) * 0x10;
    uVar21 = (ulong)*(byte *)(*(long *)(lVar17 + 0x28) + lVar20);
    uVar7 = *(undefined8 *)(*(long *)(lVar17 + 0x28) + lVar20 + 8);
    local_c8 = 1;
    local_d0 = (undefined8 *)FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
    lVar9 = FUN_00b44b98(&local_40,*(undefined8 *)(param_1 + 0x30));
    lVar13 = lVar9;
LAB_007e5784:
    uVar5 = *(byte *)(lVar13 + 8) - 1;
    uVar10 = (ulong)uVar5;
    if (uVar5 < 0x10) {
      uVar5 = (short)(&switchD_007e57d8::switchdataD_0128509c)[uVar10] * 4 + 0x7e57dc;
      switch(uVar10) {
      case 0:
        uVar10 = 0x10;
        break;
      case 1:
        uVar10 = 0x20;
        break;
      case 2:
      case 8:
        uVar10 = 0x40;
        break;
      case 3:
        uVar10 = 0x50;
        break;
      case 4:
      case 5:
        uVar10 = 0x80;
        break;
      case 6:
        uVar10 = FUN_00e9f3a8(local_d0,0);
        uVar10 = (uVar10 & 0x1fffffff) << 3;
        break;
      default:
        goto switchD_007e57d8_caseD_7;
      case 10:
        uVar10 = (ulong)(*(uint *)(lVar13 + 8) >> 8);
        break;
      case 0xc:
        plVar6 = (long *)FUN_00ea0920(local_d0);
        uVar10 = *plVar6 << 3;
        break;
      case 0xd:
        uVar15 = *(undefined8 *)(lVar13 + 0x18);
        lVar14 = *(long *)(lVar13 + 0x20);
        lVar13 = FUN_005c7e10(local_d0,uVar15);
        uVar11 = FUN_00ea1a00(local_d0,uVar15);
        uVar11 = uVar11 & 0xffffffff;
        uVar10 = 0;
        if (uVar11 != 0) {
          uVar10 = ((uVar11 - 1) + (lVar13 + 7U >> 3)) / uVar11;
        }
        uVar10 = lVar14 * uVar11 * 8 * uVar10;
        break;
      case 0xe:
        uVar10 = FUN_00e9f3a8(local_d0,*(uint *)(lVar13 + 8) >> 8);
        uVar10 = (uVar10 & 0x1fffffff) << 3;
        break;
      case 0xf:
        goto switchD_007e57d8_caseD_f;
      }
      uVar19 = auVar22._8_8_ & 0xffffffff00000000 | uVar12 & 0xffffffff;
      uVar11 = FUN_00ea1a00(local_d0,lVar9);
      uVar11 = uVar11 & 0xffffffff;
      uVar12 = 0;
      if (uVar11 != 0) {
        uVar12 = ((uVar11 - 1) + (local_c8 * uVar10 + 7 >> 3)) / uVar11;
      }
      FUN_007e335c(param_1,uVar12 * uVar11,&local_50,
                   *(undefined1 *)(*(long *)(lVar17 + 0x28) + lVar20),
                   *(undefined8 *)(*(long *)(lVar17 + 0x28) + lVar20 + 8));
      uVar12 = extraout_x1_00;
      auVar22 = FUN_007e3d8c(param_1,0x35,&local_50,uVar21,uVar7,lVar17,uVar19);
      uVar5 = local_20;
      local_28 = 0;
      local_20 = local_20 & 0xffffff00;
      if (plVar16 == (long *)0x0) {
        uStack_1c = 0;
      }
      else {
        lVar20 = *plVar16;
        if (*(char *)(lVar20 + 8) == '\x10') {
          lVar20 = **(long **)(lVar20 + 0x10);
        }
        uStack_1c = *(uint *)(lVar20 + 8) >> 8;
      }
      uVar12 = uVar12 & 0xffffffff00000000;
      local_60 = CONCAT44(uStack_1c,uVar5) & 0xffffffffffffff00;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      uStack_68 = 0;
      local_70 = plVar16;
      local_30 = plVar16;
      auVar22 = FUN_007d8368(param_1,lVar8,1,&local_50,auVar22._0_8_,
                             uVar18 & 0xffffffff00000000 | auVar22._8_8_ & 0xffffffff,lVar1,lVar2,
                             &local_70,uVar12,0,&local_18);
      local_30 = (long *)0x0;
      local_28 = 0;
      local_20 = local_20 & 0xffffff00;
      uStack_1c = 0;
      local_18 = 0;
      local_10 = 0;
      local_60 = (ulong)local_20;
      local_8 = 0;
      local_70 = (long *)0x0;
      uStack_68 = 0;
      auVar22 = FUN_007d7e08(param_1,CONCAT71(uStack_3f,local_40),local_38,&local_50,auVar22._0_8_,
                             uVar18 & 0xffffffff00000000 | auVar22._8_8_ & 0xffffffff,lVar17,uVar19,
                             &local_70,uVar12 & 0xffffffff00000000,0,&local_18,0);
      if (local_50 != 0) {
        FUN_00ef1b74(&local_50);
      }
      return auVar22;
    }
switchD_007e57d8_caseD_7:
    uVar7 = 2;
    if (uVar5 == 1) goto LAB_007e567c;
    if (uVar5 != 8) goto LAB_007e5678;
    uVar7 = 3;
    local_20 = local_20 & 0xffffff00;
    if (plVar16 != (long *)0x0) goto LAB_007e5694;
LAB_007e57c4:
    uStack_1c = 0;
  } while( true );
switchD_007e57d8_caseD_f:
  plVar6 = (long *)(lVar13 + 0x20);
  lVar13 = *(long *)(lVar13 + 0x18);
  local_c8 = local_c8 * *plVar6;
  goto LAB_007e5784;
}

