// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008583e8
// address: 0x8583e8
// body: available
// range: 0x8583e8-0x858c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008583e8(long *param_1,long param_2,undefined1 (*param_3) [12],long param_4)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [12];
  undefined8 in_stack_fffffffffffffea0;
  undefined4 uVar22;
  undefined2 uVar23;
  undefined1 *local_e0;
  undefined1 *local_d8;
  long local_70;
  undefined4 local_68;
  byte local_60;
  undefined7 uStack_5f;
  undefined8 local_58;
  byte local_50;
  undefined7 uStack_4f;
  undefined8 local_48;
  undefined1 local_40 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [16];
  long local_10;
  
  local_70 = *(long *)(param_2 + 0x40);
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  plVar8 = *(long **)(param_2 + 0x20);
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  lVar13 = *plVar8;
  uVar15 = (ulong)*(uint *)(plVar8 + 1);
  pcVar12 = *(code **)(*param_1 + 0x118);
  uVar17 = plVar8[1];
  local_60 = *(byte *)(*(long *)(lVar13 + 0x28) + uVar15 * 0x10);
  local_58 = *(undefined8 *)(*(long *)(lVar13 + 0x28) + uVar15 * 0x10 + 8);
  local_50 = **(byte **)(param_2 + 0x28);
  local_48 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  uVar5 = FUN_00a4f330(*(undefined8 *)(param_4 + 0x20));
  auVar18 = (*pcVar12)(param_1,uVar5,*(undefined8 *)(param_4 + 0x30),CONCAT71(uStack_5f,local_60),
                       local_58);
  if (local_50 == 0) goto switchD_008585a8_default;
  if ((byte)(local_50 - 0xe) < 0x69) {
    uVar4 = (uint)local_50;
    if ((((uVar4 == 1) || (param_1[(long)(int)uVar4 + 0xe] != 0)) &&
        ((*(byte *)((long)param_1 + (ulong)uVar4 * 0x113 + 0xac6) & 0xfb) == 0)) &&
       ((local_60 == 1 || ((local_60 != 0 && (param_1[(long)(int)(uint)local_60 + 0xe] != 0)))))) {
      bVar1 = *(byte *)((long)param_1 + (ulong)(uint)local_60 * 0x113 + 0xaa4);
      if ((bVar1 < 2) || (uVar5 = 0, bVar1 == 4)) goto LAB_00858528;
    }
    else {
LAB_0085855c:
      uVar5 = 0;
    }
LAB_00858560:
    if (local_70 != 0) {
      FUN_00ef1b74(&local_70);
    }
    return uVar5;
  }
LAB_00858528:
  local_30 = CONCAT71(uStack_5f,local_60);
  uStack_28 = local_58;
  uVar2 = FUN_0062f260();
  uVar22 = (undefined4)((ulong)in_stack_fffffffffffffea0 >> 0x20);
  switch(uVar2) {
  case 8:
    lVar16 = FUN_00fcdbe0();
    lVar7 = FUN_00fcdc28();
    break;
  case 9:
    lVar16 = FUN_00fcdbec();
    lVar7 = FUN_00fcdc28();
    break;
  case 10:
    lVar16 = FUN_00fcdbf8();
    lVar7 = FUN_00fcdc28();
    break;
  case 0xb:
    lVar16 = FUN_00fcdc10();
    lVar7 = FUN_00fcdc28();
    break;
  case 0xc:
    lVar16 = FUN_00fcdc04();
    lVar7 = FUN_00fcdc28();
    break;
  case 0xd:
    lVar7 = FUN_00fcdc28();
    lVar16 = lVar7;
    break;
  default:
    goto switchD_008585a8_default;
  }
  local_20 = FUN_0062f260(&local_60);
  if (local_20[0] == '\0') {
    local_40._8_4_ = FUN_00b44b5c();
  }
  else {
    local_40._8_4_ = FUN_005c814c();
  }
  local_d8 = local_20;
  if ((uint)local_40._8_4_ < 0x41) {
    local_40._0_8_ = (void *)0x0;
    if (lVar7 == lVar16) goto LAB_00858bf8;
LAB_00858618:
    local_e0 = local_40;
    thunk_FUN_00fd1ba4(local_20 + 8,lVar16,local_e0);
  }
  else {
    FUN_00fd8a88(local_40,0,0);
    if (lVar7 != lVar16) goto LAB_00858618;
LAB_00858bf8:
    local_e0 = local_40;
    FUN_00fd3310(local_20 + 8,lVar16,local_e0);
  }
  local_e0 = local_40;
  if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
    operator_delete__((void *)local_40._0_8_);
  }
  local_40 = FUN_0062f260(&local_50);
  if (local_40[0] == '\0') {
    uVar4 = FUN_00b44b5c(local_e0);
  }
  else {
    uVar4 = FUN_005c814c(local_e0);
  }
  local_40._8_4_ = uVar4;
  if (uVar4 < 0x41) {
    local_40._0_8_ = (void *)0x0;
  }
  else {
    FUN_00fd8a88(local_e0,0,0);
  }
  uVar6 = 1L << (uVar4 - 1 & 0x3f);
  if ((uint)local_40._8_4_ < 0x41) {
    local_40._0_8_ = local_40._0_8_ | uVar6;
  }
  else {
    uVar4 = uVar4 - 1 >> 6;
    *(ulong *)(local_40._0_8_ + (ulong)uVar4 * 8) =
         *(ulong *)(local_40._0_8_ + (ulong)uVar4 * 8) | uVar6;
  }
  if (lVar7 == local_20._8_8_) {
    uVar4 = FUN_00fd5604(local_20 + 8,local_e0,0,0);
  }
  else {
    uVar4 = FUN_00fd02a0(local_20 + 8,local_e0,0,0);
  }
  if ((uVar4 >> 2 & 1) == 0) {
    uVar15 = uVar17 & 0xffffffff00000000 | uVar15;
    auVar19 = FUN_007e3b60(param_4,local_d8,&local_70,CONCAT71(uStack_5f,local_60),local_58,0);
    auVar18 = FUN_0062f480(param_4,&local_70,auVar18._0_8_,auVar18._8_8_,lVar13,uVar15,auVar19._0_8_
                           ,auVar19._8_8_,CONCAT44(uVar22,0x14));
    uVar9 = auVar18._8_8_;
    uVar5 = auVar18._0_8_;
    if (*(code **)(*param_1 + 0x308) != (code *)&LAB_0062b0d8) {
      cVar3 = (**(code **)(*param_1 + 0x308))
                        (param_1,CONCAT71(uStack_5f,local_60),local_58,CONCAT71(uStack_4f,local_50),
                         local_48,0);
      if (cVar3 != '\0') {
        uVar23 = 0;
        auVar18 = FUN_007e3d8c(param_4,0x53,&local_70,CONCAT71(uStack_5f,local_60),local_58,lVar13,
                               uVar15);
        auVar18 = FUN_0084797c(param_4,&local_70,CONCAT71(uStack_5f,local_60),local_58,uVar5,uVar9,
                               lVar13,uVar15,auVar18,uVar23);
        auVar19 = FUN_007e2ee4(param_4,0,&local_70,CONCAT71(uStack_4f,local_50),local_48,0,0);
        auVar20 = FUN_007e2c9c(param_4,local_e0,&local_70,CONCAT71(uStack_4f,local_50),local_48,0,0)
        ;
        FUN_0084797c(param_4,&local_70,CONCAT71(uStack_4f,local_50),local_48,uVar5,uVar9,
                     auVar19._0_8_,auVar19._8_8_,auVar20);
        auVar18 = FUN_007df47c(param_4,0xa6,&local_70,CONCAT71(uStack_4f,local_50),local_48,
                               auVar18._0_8_,auVar18._8_8_,0);
        auVar21 = FUN_007e3d8c(param_4,0x84,&local_70,CONCAT71(uStack_4f,local_50),local_48,
                               auVar18._0_8_,auVar18._8_8_);
        *param_3 = auVar21;
        goto LAB_00858718;
      }
    }
    auVar18 = FUN_007df47c(param_4,0xa6,&local_70,CONCAT71(uStack_4f,local_50),local_48,lVar13,
                           uVar15,0);
    uVar23 = 0;
    auVar20 = FUN_007e3d8c(param_4,0x53,&local_70,CONCAT71(uStack_5f,local_60),local_58,lVar13,
                           uVar15);
    auVar19 = FUN_007df47c(param_4,0xa6,&local_70,CONCAT71(uStack_4f,local_50),local_48,
                           auVar20._0_8_,auVar20._8_8_,0,auVar19,uVar23);
    FUN_007e2c9c(param_4,local_e0,&local_70,CONCAT71(uStack_4f,local_50),local_48,0,0);
    uVar23 = 0;
    auVar20 = FUN_007e3d8c(param_4,0x84,&local_70,CONCAT71(uStack_4f,local_50),local_48,
                           auVar19._0_8_,auVar19._8_8_);
    auVar21 = FUN_0084797c(param_4,&local_70,CONCAT71(uStack_4f,local_50),local_48,uVar5,uVar9,
                           auVar18._0_8_,auVar18._8_8_,auVar20._0_8_,
                           auVar19._8_8_ & 0xffffffff00000000 | auVar20._8_8_ & 0xffffffff,uVar23);
    *param_3 = auVar21;
  }
  else {
    auVar21 = FUN_007df47c(param_4,0xa6,&local_70,CONCAT71(uStack_4f,local_50),local_48,lVar13,
                           uVar17 & 0xffffffff00000000 | uVar15,0);
    *param_3 = auVar21;
  }
LAB_00858718:
  if ((0x40 < (uint)local_40._8_4_) && ((void *)local_40._0_8_ != (void *)0x0)) {
    operator_delete__((void *)local_40._0_8_);
  }
  if (lVar7 == local_20._8_8_) {
    if (local_10 != 0) {
      lVar13 = local_10 + *(long *)(local_10 + -8) * 0x20;
      while (lVar16 = lVar13, local_10 != lVar13) {
        while (lVar13 = lVar16 + -0x20, lVar7 != *(long *)(lVar16 + -0x18)) {
          FUN_00fce240(lVar16 + -0x18);
          lVar16 = lVar13;
          if (local_10 == lVar13) goto LAB_00858998;
        }
        lVar16 = *(long *)(lVar16 + -0x10);
        if (lVar16 != 0) {
          lVar11 = lVar16 + *(long *)(lVar16 + -8) * 0x20;
          while (lVar14 = lVar11, lVar16 != lVar11) {
            while (lVar11 = lVar14 + -0x20, lVar7 != *(long *)(lVar14 + -0x18)) {
              FUN_00fce240(lVar14 + -0x18);
              lVar14 = lVar11;
              if (lVar16 == lVar11) goto LAB_008589e0;
            }
            lVar14 = *(long *)(lVar14 + -0x10);
            if (lVar14 != 0) {
              for (lVar10 = lVar14 + *(long *)(lVar14 + -8) * 0x20; lVar14 != lVar10;
                  lVar10 = lVar10 + -0x20) {
                FUN_005deeac(lVar10 + -0x18);
              }
              operator_delete__((void *)(lVar14 + -8));
            }
          }
LAB_008589e0:
          operator_delete__((void *)(lVar16 + -8));
        }
      }
LAB_00858998:
      uVar5 = 1;
      operator_delete__((void *)(local_10 + -8));
      goto LAB_00858560;
    }
  }
  else {
    FUN_00fce240(local_20 + 8);
  }
  uVar5 = 1;
  goto LAB_00858560;
switchD_008585a8_default:
  cVar3 = FUN_00b44b3c(&local_50);
  if (cVar3 != '\0') goto LAB_0085855c;
  goto LAB_00858528;
}

