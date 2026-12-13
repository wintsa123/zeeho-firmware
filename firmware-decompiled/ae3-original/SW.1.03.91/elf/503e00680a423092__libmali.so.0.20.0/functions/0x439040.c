// 功能：功能未能确认；函数体调用了 FUN_004ca5a0、FUN_0050b4a0。
// rea decompile_all
// name: FUN_00439040
// address: 0x439040
// body: available
// range: 0x439040-0x439793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00439040(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  ulong uVar7;
  char cVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  char cVar20;
  char cVar21;
  long lVar22;
  long lVar23;
  long local_d8;
  undefined2 local_c4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined2 local_70;
  char cStack_6e;
  char cStack_6d;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined1 local_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  long local_50;
  long local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  uVar2 = *(undefined4 *)((long)param_5 + 0xc);
  uVar3 = *(undefined4 *)(param_5 + 2);
  uVar4 = *(undefined4 *)(param_5 + 3);
  uVar19 = *param_4;
  cVar5 = *(char *)((long)param_5 + 0x21);
  local_d8 = param_4[2];
  cVar8 = *(char *)((long)param_5 + 0x1d);
  lVar22 = param_4[4];
  lVar23 = param_4[5];
  if (cVar5 == '\0') {
    if (cVar8 == '\0') {
      lVar22 = 0;
      lVar16 = FUN_004ca5a0(param_1,param_2,0,1);
      goto joined_r0x00439744;
    }
    lVar16 = param_4[3];
    lVar22 = 0;
    uVar9 = *(undefined4 *)(lVar16 + 0x44);
    if (lVar23 == 0) goto LAB_00439474;
LAB_004390e0:
    uVar13 = *(undefined4 *)(lVar23 + 0x44);
    uVar10 = FUN_0050b4a0(uVar13);
    uVar11 = FUN_0050b460(uVar13);
    lVar17 = FUN_004ca5a0(param_1,param_2,7,uVar10,uVar11);
    if (lVar17 == 0) {
      return 0;
    }
    uVar10 = FUN_0050b4a0(uVar13);
    uVar11 = FUN_0050b460(uVar13);
    lVar18 = FUN_004ca5a0(param_1,param_2,0xfffffffffffffff8,uVar10,uVar11);
    if (lVar18 == 0) {
      return 0;
    }
    lVar23 = FUN_004c0d20(param_1,param_2,0x7d,uVar13,lVar23,lVar18,lVar17);
    if (lVar23 == 0) {
      return 0;
    }
    uVar12 = FUN_0050b4a0(*(undefined4 *)(lVar23 + 0x44));
    if (uVar12 < 3) {
      uVar13 = FUN_0050b460(*(undefined4 *)(lVar23 + 0x44));
      uVar13 = FUN_0050b420(2,uVar13,3);
      FUN_004cd4e0(&local_40,uVar12);
      lVar23 = thunk_FUN_004d1400(param_1,param_2,uVar13,local_40,local_38,lVar23);
      if (lVar23 == 0) {
        return 0;
      }
      cVar20 = -(*(char *)(lVar23 + 0x98) >> 7);
      cVar6 = -(*(char *)(lVar23 + 0x99) >> 7);
      cVar21 = -(*(char *)(lVar23 + 0x9a) >> 7);
      if ((cVar20 != '\0' || cVar6 != '\0') || (cVar21 != '\0')) {
        local_20 = FUN_004cb320(param_1,param_2,lVar23);
        if (local_20 == 0) {
          return 0;
        }
        local_28 = lVar23;
        lVar23 = thunk_FUN_004d0fa0(param_1,param_2,*(undefined4 *)(lVar23 + 0x44),
                                    (ulong)CONCAT12(cVar21,CONCAT11(cVar6,cVar20)),0,2,&local_28);
        goto joined_r0x00439558;
      }
    }
  }
  else {
    uVar9 = FUN_0050b460(*(undefined4 *)(lVar22 + 0x44));
    lVar16 = FUN_004ca5a0(param_1,param_2,0,1,uVar9);
joined_r0x00439744:
    if (lVar16 == 0) {
      return 0;
    }
    uVar9 = *(undefined4 *)(lVar16 + 0x44);
    if (lVar23 != 0) goto LAB_004390e0;
LAB_00439474:
    lVar23 = FUN_004ca5a0(param_1,param_2,0,3,1);
joined_r0x00439558:
    if (lVar23 == 0) {
      return 0;
    }
  }
  uVar13 = FUN_0050b460(uVar9);
  lVar17 = FUN_004ca5a0(param_1,param_2,0,1,uVar13);
  if (lVar17 == 0) {
    return 0;
  }
  lVar16 = FUN_004c0c80(param_1,param_2,0x80,uVar9,lVar16,lVar17);
  if (lVar16 == 0) {
    return 0;
  }
  lVar16 = FUN_00438220(param_1,param_2,lVar16,cVar8);
  if (lVar16 == 0) {
    return 0;
  }
  *(char *)((long)param_5 + 0x21) = cVar5;
  *(undefined4 *)((long)param_5 + 0xc) = uVar2;
  *(undefined4 *)(param_5 + 2) = uVar3;
  uVar9 = *(undefined4 *)(param_5 + 4);
  *(undefined4 *)(param_5 + 3) = uVar4;
  *(char *)((long)param_5 + 0x1d) = cVar8;
  local_28 = *param_5;
  local_20 = param_5[1];
  local_18 = param_5[2];
  uVar1 = param_5[3];
  cVar8 = *(char *)((long)param_5 + 0x1c);
  if (*(int *)((long)param_5 + 4) == 0xd4) {
    local_28 = CONCAT44(0xd4,(undefined4)local_28);
    local_8._2_2_ = (undefined2)((uint)uVar9 >> 0x10);
    local_8._0_2_ = CONCAT11(cVar5,(char)uVar9);
    uStack_10._5_3_ = (undefined3)((ulong)uVar1 >> 0x28);
    uStack_10._0_5_ = CONCAT14(cVar8,(int)uVar1);
    local_80 = local_8;
    local_a0 = local_28;
    uStack_88 = uStack_10;
    uStack_98 = local_20;
    local_90 = local_18;
    lVar22 = FUN_00437f00(param_1,param_2,local_d8,uVar19,&local_a0);
    if (lVar22 == 0) {
      return 0;
    }
    local_80 = local_8;
    local_a0 = local_28;
    uStack_98 = local_20;
    local_90 = local_18;
    uStack_88 = uStack_10;
    lVar22 = FUN_00438500(param_1,param_2,&local_a0,local_d8,lVar22);
    goto joined_r0x004395e0;
  }
  uVar13 = *(undefined4 *)(local_d8 + 0x44);
  uStack_10 = uVar1;
  local_8 = uVar9;
  if (lVar22 == 0) {
    FUN_004cd4c0(&local_70);
    uVar9 = FUN_0050b4a0(uVar13);
    cVar6 = (char)uVar9;
    cVar20 = cVar6 + -1;
    FUN_004cd660(&local_70,uVar9,4);
    if (cVar5 == '\0') {
      cVar21 = cVar20;
      if (cVar8 != '\0') goto LAB_004393f4;
    }
    else if (cVar8 != '\0') {
LAB_004393ec:
      cVar21 = cVar6 + -2;
      cStack_6e = cVar20;
      goto LAB_004393f4;
    }
  }
  else {
    iVar14 = FUN_0050b460(*(undefined4 *)(lVar22 + 0x44));
    iVar15 = FUN_0050b460(uVar13);
    if (iVar14 != iVar15) {
      iVar14 = FUN_0050b460(*(undefined4 *)(lVar22 + 0x44));
      uVar10 = *(undefined4 *)(lVar22 + 0x44);
      uVar9 = 0x38;
      if (iVar14 != 2) {
        uVar9 = 0x3c;
      }
      uVar11 = FUN_0050b460(uVar13);
      uVar10 = FUN_0050b3c0(uVar10,uVar11);
      lVar22 = FUN_004c0be0(param_1,param_2,uVar9,uVar10,lVar22);
      if (lVar22 == 0) {
        return 0;
      }
    }
    FUN_004cd4c0();
    if (cVar8 == '\0') {
      uVar9 = FUN_0050b4a0(uVar13);
      uVar10 = FUN_0050b480(uVar13);
      uVar13 = FUN_0050b460(uVar13);
      uVar13 = FUN_0050b420(uVar10,uVar13,4);
      FUN_004cd660(&local_50,0,4);
      lVar22 = FUN_004d1400(param_1,param_2,uVar13,local_50,local_48,lVar22);
      if (lVar22 == 0) {
        return 0;
      }
      FUN_004cd660(&local_50,uVar9,4);
      local_40 = FUN_004d1400(param_1,param_2,uVar13,local_50,local_48,local_d8);
      if (local_40 == 0) {
        return 0;
      }
      FUN_004cd620(&local_60);
      local_60 = 0;
      uStack_5e = 1;
      uStack_5f = 0;
      local_38 = lVar22;
      lVar22 = FUN_004d0fa0(param_1,param_2,uVar13,CONCAT44(uStack_5c,CONCAT13(uStack_5d,0x10000)),
                            uStack_58,2,&local_40);
      goto joined_r0x004395e0;
    }
    cVar8 = FUN_0050b4a0(uVar13);
    uVar9 = FUN_0050b480(uVar13);
    uVar13 = FUN_0050b460(uVar13);
    uVar13 = FUN_0050b420(uVar9,uVar13,4);
    FUN_004cd660(&local_40,0,4);
    lVar22 = FUN_004d1400(param_1,param_2,uVar13,local_40,local_38,lVar22);
    if (lVar22 == 0) {
      return 0;
    }
    uVar7 = (ulong)local_40 >> 0x20;
    local_40._0_4_ = CONCAT13(cVar8 + -1,CONCAT12(cVar8 + -1,0x100));
    local_40 = CONCAT44((int)uVar7,(undefined4)local_40);
    local_50 = FUN_004d1400(param_1,param_2,uVar13,local_40,local_38,local_d8);
    if (local_50 == 0) {
      return 0;
    }
    FUN_004cd620(&local_60);
    local_60 = 0;
    uStack_5f = 0;
    uStack_5e = 0;
    uStack_5d = 1;
    local_48 = lVar22;
    local_d8 = FUN_004d0fa0(param_1,param_2,uVar13,CONCAT44(uStack_5c,0x1000000),uStack_58,2,
                            &local_50);
    if (local_d8 == 0) {
      return 0;
    }
    uVar9 = FUN_0050b4a0(uVar13);
    cVar6 = (char)uVar9;
    cVar20 = cVar6 + -1;
    FUN_004cd660(&local_70,uVar9,4);
    cVar21 = cVar20;
    if (cVar5 != '\0') goto LAB_004393ec;
LAB_004393f4:
    cStack_6d = cVar21;
  }
  uVar9 = FUN_0050b480(uVar13);
  uVar13 = FUN_0050b460(uVar13);
  uVar9 = FUN_0050b420(uVar9,uVar13,4);
  lVar22 = thunk_FUN_004d1400(param_1,param_2,uVar9,
                              CONCAT44(uStack_6c,CONCAT13(cStack_6d,CONCAT12(cStack_6e,local_70))),
                              uStack_68,local_d8);
joined_r0x004395e0:
  if ((lVar22 == 0) ||
     (lVar22 = FUN_004c1800(param_1,param_2,param_3,0,uVar3,uVar2,0,uVar19,param_4[1],lVar22,lVar16,
                            lVar23), lVar22 == 0)) {
    return 0;
  }
  local_c4 = (undefined2)uVar4;
  *(undefined2 *)(lVar22 + 0xb4) = local_c4;
  return lVar22;
}

