// 功能：功能未能确认；可见对 __popcountdi2、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00882588
// address: 0x882588
// body: available
// range: 0x882588-0x883f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00882588(long *param_1,ulong param_2,long param_3,ulong param_4,long param_5,undefined8 param_6,
            long param_7,ulong param_8,long param_9,undefined8 param_10,int param_11,char param_12)

{
  byte bVar1;
  short sVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  undefined1 uVar5;
  int iVar9;
  char cVar6;
  char cVar7;
  char cVar8;
  undefined4 uVar10;
  undefined8 uVar17;
  long lVar18;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  long lVar19;
  undefined8 extraout_x1;
  undefined4 extraout_var;
  long lVar20;
  undefined8 uVar21;
  undefined1 *puVar22;
  long lVar23;
  code *pcVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  undefined8 uVar29;
  long lVar30;
  long *plVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  ulong in_stack_fffffffffffffda0;
  undefined8 *puVar35;
  ulong uVar36;
  undefined8 local_1a8;
  undefined8 local_1a0;
  long local_188;
  long local_170;
  long local_168;
  ulong local_140;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  long local_a0;
  ulong local_98;
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined8 local_88;
  char local_80;
  undefined7 uStack_7f;
  long local_78;
  byte local_70;
  undefined7 uStack_6f;
  long local_68;
  long *local_60;
  uint local_58;
  byte local_50 [8];
  long local_48;
  long *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long *local_18;
  uint5 local_10;
  undefined3 uStack_b;
  long local_8;
  
  cVar8 = param_12;
  lVar20 = param_9;
  auVar32._8_8_ = param_8;
  auVar32._0_8_ = param_7;
  iVar13 = (int)param_4;
  local_98._0_4_ = (int)param_8;
  uVar26 = param_8 & 0xffffffff;
  if ((param_7 == param_9) && ((int)local_98 == (int)param_10)) {
    return auVar32;
  }
  lVar23 = uVar26 * 0x10;
  lVar25 = (param_4 & 0xffffffff) * 0x10;
  local_90 = *(undefined1 *)(*(long *)(param_3 + 0x28) + lVar25);
  uVar21 = *(undefined8 *)(*(long *)(param_3 + 0x28) + lVar25 + 8);
  lVar19 = *(long *)(*(long *)(param_7 + 0x28) + lVar23 + 8);
  cVar7 = *(char *)(*(long *)(param_7 + 0x28) + lVar23);
  if ((*(short *)(param_5 + 0x18) == 10) || (local_188 = 0, *(short *)(param_5 + 0x18) == 0x21)) {
    local_188 = param_5;
  }
  if ((*(short *)(param_7 + 0x18) == 10) || (*(short *)(param_7 + 0x18) == 0x21)) {
    local_168 = param_7;
  }
  else {
    local_168 = 0;
  }
  if ((*(short *)(param_9 + 0x18) == 10) || (*(short *)(param_9 + 0x18) == 0x21)) {
    local_170 = param_9;
  }
  else {
    local_170 = 0;
  }
  plVar31 = (long *)param_1[1];
  uVar29 = CONCAT71(uStack_8f,local_90);
  pcVar24 = *(code **)(*plVar31 + 0x118);
  local_a0 = param_7;
  local_98 = param_8;
  local_88 = uVar21;
  local_80 = cVar7;
  local_78 = lVar19;
  uVar17 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
  uVar5 = (*pcVar24)(plVar31,uVar17,*(undefined8 *)(*param_1 + 0x30),uVar29,uVar21);
  in_stack_fffffffffffffda0 = in_stack_fffffffffffffda0 & 0xffffffffffffff00;
  local_8 = *param_1;
  local_10 = (uint5)*(uint *)(param_1 + 2);
  uVar36 = param_2;
  local_18 = param_1;
  lVar18 = FUN_00850ad8(param_1[1],uVar5,extraout_x1,param_3,param_4,param_5,param_6,param_11,
                        in_stack_fffffffffffffda0,&local_18,param_2);
  uVar16 = (undefined4)(in_stack_fffffffffffffda0 >> 0x20);
  if (lVar18 != 0) {
    FUN_0087c148(param_1,lVar18);
    if ((*(short *)(lVar18 + 0x18) == 10) || (*(short *)(lVar18 + 0x18) == 0x21)) {
      lVar20 = *(long *)(lVar18 + 0x50);
      uVar11 = *(uint *)(lVar20 + 0x20);
      if (uVar11 < 0x41) {
        if (*(long *)(lVar20 + 0x18) == 0) goto LAB_00882a74;
      }
      else {
        uVar15 = FUN_00fd9f6c(lVar20 + 0x18);
        if (uVar11 == uVar15) goto LAB_00882a74;
      }
      register0x00000008 = (BADSPACEBASE *)&local_a0;
LAB_00882a74:
      return *(undefined1 (*) [16])register0x00000008;
    }
  }
  plVar31 = (long *)param_1[1];
  cVar6 = *(char *)(*(long *)(param_3 + 0x28) + lVar25);
  _local_10 = *(long *)(*(long *)(param_3 + 0x28) + lVar25 + 8);
  pcVar24 = *(code **)(*plVar31 + 0x40);
  local_18 = (long *)CONCAT71(local_18._1_7_,cVar6);
  if (cVar6 == '\0') {
    uVar5 = FUN_00b44abc(&local_18);
  }
  else {
    uVar5 = (byte)(cVar6 + 0xa6U) < 0x1d || (byte)(cVar6 - 8U) < 6;
  }
  if ((((pcVar24 == (code *)&LAB_0062af40) || (cVar6 = (*pcVar24)(plVar31,uVar5), cVar6 != '\0')) &&
      ((*(short *)(param_7 + 0x18) == 0xb || (*(short *)(param_7 + 0x18) == 0x22)))) &&
     ((*(short *)(lVar20 + 0x18) == 0xb || (*(short *)(lVar20 + 0x18) == 0x22)))) {
    puVar22 = *(undefined1 **)(param_7 + 0x28);
    plVar31 = (long *)param_1[1];
    bVar1 = puVar22[lVar23];
    if ((bVar1 != 0) &&
       ((plVar31[(long)(int)(uint)bVar1 + 0xe] != 0 &&
        (*(char *)((long)plVar31 + (ulong)bVar1 * 0x113 + 0xa2b) != '\0')))) {
      pcVar24 = *(code **)(*plVar31 + 0x158);
      if (pcVar24 != (code *)&LAB_0062aff4) {
        cVar6 = (*pcVar24)(plVar31,*(long *)(param_7 + 0x50) + 0x18,*puVar22,
                           *(undefined8 *)(puVar22 + 8));
        if (cVar6 != '\0') goto LAB_008827b4;
        plVar31 = (long *)param_1[1];
        pcVar24 = *(code **)(*plVar31 + 0x158);
      }
      cVar6 = (*pcVar24)(plVar31,*(long *)(lVar20 + 0x50) + 0x18,**(undefined1 **)(lVar20 + 0x28),
                         *(undefined8 *)(*(undefined1 **)(lVar20 + 0x28) + 8));
      if (cVar6 == '\0') {
        if (((*(long *)(param_7 + 0x30) != 0) && (*(long *)(*(long *)(param_7 + 0x30) + 0x20) == 0))
           || ((*(long *)(lVar20 + 0x30) != 0 && (*(long *)(*(long *)(lVar20 + 0x30) + 0x20) == 0)))
           ) {
          local_38 = *(long *)(param_7 + 0x50);
          local_40 = *(long **)(lVar20 + 0x50);
          lVar23 = *local_40;
          uVar21 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
          uVar29 = FUN_00f0849c(lVar23,2);
          uVar29 = FUN_00e96ff0(uVar29,&local_40,2);
          lVar18 = *param_1;
          uVar17 = FUN_00a4f330(*(undefined8 *)(lVar18 + 0x20));
          iVar9 = FUN_00e9f3a8(uVar17,0);
          uVar5 = FUN_007f2b08(iVar9 << 3);
          uVar10 = FUN_00ea1aec(uVar21,lVar23);
          auVar32 = FUN_007d9448(lVar18,uVar29,uVar5,0,uVar10,0,0,0);
          uVar26 = auVar32._8_8_;
          lVar23 = auVar32._0_8_;
          uVar10 = *(undefined4 *)(lVar23 + 0x5c);
          auVar32 = FUN_007e2ff8(*param_1,0,param_2,0);
          lVar30 = *local_40;
          lVar18 = FUN_005c7e10(uVar21,lVar30);
          uVar11 = FUN_00ea1a00(uVar21,lVar30);
          uVar27 = (ulong)uVar11;
          local_18 = *(long **)(lVar20 + 0x40);
          lVar30 = *param_1;
          FUN_00620e6c(&local_18);
          _local_10 = CONCAT44(stack0xfffffffffffffff4,*(undefined4 *)(lVar20 + 0x3c));
          iVar9 = 0;
          if (uVar27 != 0) {
            iVar9 = (int)(((uVar27 - 1) + (lVar18 + 7U >> 3)) / uVar27);
          }
          auVar34 = FUN_007e2ff8(lVar30,iVar9 * uVar11,&local_18,0);
          if (local_18 != (long *)0x0) {
            FUN_00ef1b74(&local_18);
          }
          lVar20 = *param_1;
          auVar33 = FUN_0086450c(param_1,param_1[1],
                                 *(undefined1 *)(*(long *)(param_3 + 0x28) + lVar25),
                                 *(undefined8 *)(*(long *)(param_3 + 0x28) + lVar25 + 8));
          auVar33 = FUN_0062f480(lVar20,param_2,auVar33._0_8_,auVar33._8_8_,param_3,param_4,param_5,
                                 param_6,CONCAT44(uVar16,param_11));
          FUN_0087c148(param_1,auVar33._0_8_);
          lVar18 = *(long *)(auVar32._0_8_ + 0x28);
          lVar20 = (auVar32._8_8_ & 0xffffffff) * 0x10;
          uVar21 = FUN_0084797c(*param_1,param_2,*(undefined1 *)(lVar18 + lVar20),
                                *(undefined8 *)(lVar18 + lVar20 + 8),auVar33._0_8_,auVar33._8_8_,
                                auVar34._0_8_,auVar34._8_8_,auVar32);
          FUN_0087c148(param_1,uVar21);
          lVar20 = (uVar26 & 0xffffffff) * 0x10;
          uVar36 = uVar36 & 0xffffffffffff0000;
          uVar16 = extraout_var;
          auVar32 = FUN_007e3d8c(*param_1,0x35,param_2,
                                 *(undefined1 *)(*(long *)(lVar23 + 0x28) + lVar20),
                                 *(undefined8 *)(*(long *)(lVar23 + 0x28) + lVar20 + 8),lVar23,
                                 uVar26);
          FUN_0087c148(param_1,auVar32._0_8_);
          lVar20 = *param_1;
          uVar5 = **(undefined1 **)(param_7 + 0x28);
          uVar21 = *(undefined8 *)(*(undefined1 **)(param_7 + 0x28) + 8);
          FUN_00a7a67c(&local_30,*(undefined8 *)(lVar20 + 0x20));
          puVar35 = &local_c0;
          uVar36 = uVar36 & 0xffffffffffff0000;
          local_18 = (long *)0x0;
          _local_10 = 0;
          local_8 = 0;
          local_c0 = local_30;
          uStack_b8 = uStack_28;
          local_b0 = local_20;
          auVar32 = FUN_007d7e08(lVar20,uVar5,uVar21,param_2,lVar20 + 0x58,0,auVar32._0_8_,
                                 uVar26 & 0xffffffff00000000 | auVar32._8_8_ & 0xffffffff,puVar35,
                                 CONCAT44(uVar16,uVar10),uVar36,&local_18,0);
          uVar16 = (undefined4)((ulong)puVar35 >> 0x20);
          if (auVar32._0_8_ != 0) goto LAB_00882efc;
        }
        uVar26 = local_98 & 0xffffffff;
        lVar23 = uVar26 << 4;
        param_7 = local_a0;
      }
    }
  }
LAB_008827b4:
  uVar27 = local_98;
  local_70 = *(byte *)(*(long *)(param_3 + 0x28) + lVar25);
  local_68 = *(long *)(*(long *)(param_3 + 0x28) + lVar25 + 8);
  bVar1 = *(byte *)(*(long *)(param_7 + 0x28) + lVar23);
  uVar28 = (ulong)bVar1;
  lVar20 = *(long *)(*(long *)(param_7 + 0x28) + lVar23 + 8);
  cVar6 = FUN_007c8ad4(param_9,CONCAT44(param_10._4_4_,(int)param_10));
  if (cVar6 == '\0') {
LAB_00882804:
    if (((((param_11 == 0x11) && (*(short *)(param_3 + 0x18) == 0x82)) &&
         (**(char **)(param_3 + 0x28) == cVar7)) &&
        ((cVar7 != '\0' || (*(long *)(*(char **)(param_3 + 0x28) + 8) == lVar19)))) &&
       ((cVar7 = FUN_007c8ad4(param_5,param_6), cVar7 != '\0' &&
        (cVar7 = FUN_007c8ad4(local_a0,local_98), cVar7 != '\0')))) {
      plVar31 = *(long **)(param_3 + 0x20);
      uVar26 = plVar31[1];
      lVar20 = *plVar31;
      uVar11 = *(uint *)(plVar31 + 1);
      sVar2 = *(short *)(plVar31[5] + 0x18);
      if ((sVar2 == 10) || (sVar2 == 0x21)) {
        lVar23 = *(long *)(plVar31[5] + 0x50);
        if (*(uint *)(lVar23 + 0x20) < 0x41) {
          iVar9 = __popcountdi2(*(undefined8 *)(lVar23 + 0x18));
        }
        else {
          iVar9 = FUN_00fda1f4(lVar23 + 0x18);
        }
        if (iVar9 == 1) {
          lVar19 = *param_1;
          uVar16 = FUN_007c48c8(lVar23 + 0x18);
          local_60 = *(long **)(lVar20 + 0x40);
          FUN_00620e6c(&local_60);
          local_58 = *(undefined4 *)(lVar20 + 0x3c);
          lVar25 = (ulong)uVar11 * 0x10;
          auVar32 = FUN_00863ca0(param_1,*(undefined1 *)(*(long *)(lVar20 + 0x28) + lVar25),
                                 *(undefined8 *)(*(long *)(lVar20 + 0x28) + lVar25 + 8));
          auVar32 = FUN_007e2ee4(lVar19,uVar16,&local_60,auVar32._0_8_,auVar32._8_8_,0,0);
          if (local_60 != (long *)0x0) {
            FUN_00ef1b74(&local_60);
          }
          local_60 = *(long **)(param_3 + 0x40);
          lVar25 = *param_1;
          FUN_00620e6c(&local_60);
          local_58 = *(undefined4 *)(param_3 + 0x3c);
          uVar36 = uVar36 & 0xffffffffffff0000;
          auVar32 = FUN_007e3d8c(lVar25,0x86,&local_60,CONCAT71(uStack_7f,local_80),local_78,lVar20,
                                 uVar26 & 0xffffffff00000000 | (ulong)uVar11,local_58,auVar32,uVar36
                                );
          lVar20 = auVar32._0_8_;
          if (local_60 != (long *)0x0) {
            FUN_00ef1b74(&local_60);
          }
          local_60 = *(long **)(lVar20 + 0x40);
          iVar13 = *(int *)(lVar23 + 0x20);
          lVar25 = *param_1;
          FUN_00620e6c(&local_60);
          local_58 = *(undefined4 *)(lVar20 + 0x3c);
          lVar23 = (auVar32._8_8_ & 0xffffffff) * 0x10;
          auVar34 = FUN_00863ca0(param_1,*(undefined1 *)(*(long *)(lVar20 + 0x28) + lVar23),
                                 *(undefined8 *)(*(long *)(lVar20 + 0x28) + lVar23 + 8));
          auVar34 = FUN_007e2ee4(lVar25,iVar13 + -1,&local_60,auVar34._0_8_,auVar34._8_8_,0,0);
          if (local_60 != (long *)0x0) {
            FUN_00ef1b74(&local_60);
          }
          local_60 = *(long **)(param_3 + 0x40);
          lVar23 = *param_1;
          FUN_00620e6c(&local_60);
          local_58 = *(undefined4 *)(param_3 + 0x3c);
          uVar36 = uVar36 & 0xffffffffffff0000;
          auVar32 = FUN_007e3d8c(lVar23,0x87,&local_60,CONCAT71(uStack_7f,local_80),local_78,lVar20,
                                 auVar32._8_8_,local_58,auVar34,uVar36);
          if (local_60 != (long *)0x0) {
            FUN_00ef1b74(&local_60);
          }
          auVar32 = FUN_007e3d8c(*param_1,0x82,param_2,CONCAT71(uStack_7f,local_80),local_78,
                                 auVar32._0_8_,auVar32._8_8_,CONCAT44(param_10._4_4_,(int)param_10),
                                 param_9,CONCAT44(param_10._4_4_,(int)param_10),
                                 uVar36 & 0xffffffffffff0000);
          return auVar32;
        }
      }
    }
  }
  else {
    local_50[0] = bVar1;
    local_48 = lVar20;
    if (bVar1 == local_70) {
      if ((bVar1 == 0) && (lVar20 != local_68)) goto LAB_00882ce0;
    }
    else {
      if (local_70 == 0) {
LAB_00882ce0:
        uVar11 = FUN_00b44b5c(&local_70);
      }
      else {
        uVar11 = FUN_005c814c(&local_70);
      }
      if (bVar1 == 0) {
        uVar15 = FUN_00b44b5c();
      }
      else {
        uVar15 = FUN_005c814c(local_50);
      }
      if (uVar11 < uVar15) goto LAB_00882804;
    }
    if (param_11 != 0x12) {
      if (param_11 == 0x14) {
        cVar6 = FUN_007c8ad4(param_5,param_6);
        if (cVar6 == '\0') {
          cVar6 = FUN_007c8eac(param_5,param_6);
          goto joined_r0x008837f4;
        }
        goto LAB_00882d2c;
      }
      goto LAB_00882804;
    }
    cVar6 = (**(code **)(*(long *)param_1[1] + 0xe8))
                      ((long *)param_1[1],param_7,uVar27 & 0xffffffff00000000 | uVar26);
    if (cVar6 != '\0') {
      cVar6 = FUN_007c8e2c(param_5,param_6);
      if (cVar6 == '\0') {
        cVar6 = FUN_007c8ad4(param_5,param_6);
joined_r0x008837f4:
        if (((cVar6 == '\0') || (param_7 != param_3)) || (iVar13 != (int)uVar26)) goto LAB_00882810;
      }
LAB_00882d2c:
      lVar23 = param_1[1];
      uVar5 = *(undefined1 *)(*(long *)(param_3 + 0x28) + lVar25);
      uVar29 = *(undefined8 *)(*(long *)(param_3 + 0x28) + lVar25 + 8);
      uVar21 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
      auVar32 = FUN_00b2af30(lVar23,uVar5,uVar29,uVar21,*(undefined1 *)((long)param_1 + 0x19));
      if ((*(short *)(param_7 + 0x18) == 10) || (*(short *)(param_7 + 0x18) == 0x21)) {
        lVar23 = *(long *)(param_7 + 0x50);
        local_58 = *(uint *)(lVar23 + 0x20);
        if (local_58 < 0x41) {
          local_60 = *(long **)(lVar23 + 0x18);
        }
        else {
          FUN_00fd8bd8(&local_60,lVar23 + 0x18);
        }
        FUN_00fd91b4(&local_60,1);
        uVar11 = local_58;
        local_38._0_4_ = local_58;
        local_40 = local_60;
        local_58 = 0;
        if (uVar11 < 0x41) {
          local_40 = (long *)((ulong)local_60 & *(ulong *)(lVar23 + 0x18));
        }
        else {
          FUN_00fd925c(&local_40,lVar23 + 0x18);
        }
        uVar11 = (uint)local_38;
        plVar31 = local_40;
        _local_10 = CONCAT44(stack0xfffffffffffffff4,(uint)local_38);
        local_18 = local_40;
        local_38 = (ulong)local_38._4_4_ << 0x20;
        if (uVar11 < 0x41) {
          bVar4 = local_40 == (long *)0x0;
        }
        else {
          iVar9 = FUN_00fd9f6c(&local_18);
          bVar4 = false;
          if (uVar11 - iVar9 < 0x41) {
            bVar4 = *plVar31 == 0;
          }
          if (local_18 != (long *)0x0) {
            operator_delete__(local_18);
          }
        }
        if ((0x40 < (uint)local_38) && (local_40 != (long *)0x0)) {
          operator_delete__(local_40);
        }
        if ((0x40 < local_58) && (local_60 != (long *)0x0)) {
          operator_delete__(local_60);
        }
        if (!bVar4) goto LAB_00882d90;
        if (local_70 == 0) {
          iVar9 = FUN_00b44b5c(&local_70);
        }
        else {
          iVar9 = FUN_005c814c(&local_70);
        }
        uVar11 = *(uint *)(*(long *)(param_7 + 0x50) + 0x20);
        if (uVar11 < 0x41) {
          lVar23 = *(long *)(*(long *)(param_7 + 0x50) + 0x18);
          iVar12 = (int)LZCOUNT(lVar23);
          if (lVar23 == 0) {
            iVar12 = 0x40;
          }
          iVar12 = iVar12 - (0x40 - uVar11);
        }
        else {
          iVar12 = FUN_00fd9f6c();
        }
        auVar32 = FUN_007e2ee4(*param_1,(iVar9 - uVar11) + iVar12,param_2,auVar32._0_8_,
                               auVar32._8_8_,0,0);
        uVar36 = uVar36 & 0xffffffffffff0000;
        auVar34 = FUN_007e3d8c(*param_1,0x88,param_2,CONCAT71(uStack_6f,local_70),local_68,param_3,
                               param_4,*param_1,auVar32,uVar36);
        FUN_0087c148(param_1,auVar34._0_8_);
        local_40 = (long *)CONCAT71(local_40._1_7_,bVar1);
        local_38 = lVar20;
        if (bVar1 == local_70) {
          if ((bVar1 == 0) && (lVar20 != local_68)) goto LAB_00883400;
        }
        else {
          if (local_70 == 0) {
LAB_00883400:
            uVar11 = FUN_00b44b5c(&local_70);
          }
          else {
            uVar11 = FUN_005c814c(&local_70);
          }
          if (bVar1 == 0) {
            uVar15 = FUN_00b44b5c();
          }
          else {
            uVar15 = FUN_005c814c(&local_40);
          }
          if (uVar15 < uVar11) {
            auVar32 = FUN_007df47c(*param_1,0x9f,param_2,uVar28,lVar20,auVar34._0_8_,auVar34._8_8_,0
                                  );
            auVar34._8_8_ = auVar34._8_8_ & 0xffffffff00000000 | auVar32._8_8_ & 0xffffffff;
            auVar34._0_8_ = auVar32._0_8_;
            FUN_0087c148(param_1,auVar32._0_8_);
            local_140 = uVar28;
          }
        }
        local_1a8 = auVar34._0_8_;
        if (param_11 == 0x12) {
          local_140 = local_140 & 0xffffffffffffff00 | uVar28;
          auVar32 = FUN_007e53ec(*param_1,param_2,local_1a8,auVar34._8_8_,local_140,lVar20);
          auVar34._8_8_ = auVar34._8_8_ & 0xffffffff00000000 | auVar32._8_8_ & 0xffffffff;
          auVar34._0_8_ = auVar32._0_8_;
        }
        lVar23 = *param_1;
      }
      else {
LAB_00882d90:
        lVar23 = *param_1;
        if (local_70 == 0) {
          iVar9 = FUN_00b44b5c(&local_70);
        }
        else {
          iVar9 = FUN_005c814c(&local_70);
        }
        auVar32 = FUN_007e2ee4(lVar23,iVar9 + -1,param_2,auVar32._0_8_,auVar32._8_8_,0,0);
        uVar36 = uVar36 & 0xffffffffffff0000;
        auVar34 = FUN_007e3d8c(*param_1,0x87,param_2,CONCAT71(uStack_6f,local_70),local_68,param_3,
                               param_4,*param_1,auVar32,uVar36);
        FUN_0087c148(param_1,auVar34._0_8_);
        local_18 = (long *)CONCAT71(local_18._1_7_,bVar1);
        _local_10 = lVar20;
        if (bVar1 == local_70) {
          if ((bVar1 == 0) && (lVar20 != local_68)) goto LAB_00882e3c;
        }
        else {
          if (local_70 == 0) {
LAB_00882e3c:
            uVar11 = FUN_00b44b5c(&local_70);
          }
          else {
            uVar11 = FUN_005c814c(&local_70);
          }
          if (bVar1 == 0) {
            uVar15 = FUN_00b44b5c();
          }
          else {
            uVar15 = FUN_005c814c(&local_18);
          }
          if (uVar15 < uVar11) {
            auVar32 = FUN_007df47c(*param_1,0x9f,param_2,uVar28,lVar20,auVar34._0_8_,auVar34._8_8_,0
                                  );
            auVar34._8_8_ = auVar34._8_8_ & 0xffffffff00000000 | auVar32._8_8_ & 0xffffffff;
            auVar34._0_8_ = auVar32._0_8_;
            FUN_0087c148(param_1,auVar32._0_8_);
            local_140 = uVar28;
          }
        }
        local_1a0 = auVar34._0_8_;
        if (param_11 == 0x12) {
          local_140 = local_140 & 0xffffffffffffff00 | uVar28;
          auVar32 = FUN_007e53ec(*param_1,param_2,local_1a0,auVar34._8_8_,local_140,lVar20);
          auVar34._8_8_ = auVar34._8_8_ & 0xffffffff00000000 | auVar32._8_8_ & 0xffffffff;
          auVar34._0_8_ = auVar32._0_8_;
        }
        lVar23 = *param_1;
      }
      uVar36 = uVar36 & 0xffffffffffff0000;
      auVar32 = FUN_007e3d8c(lVar23,0x82,param_2,local_140 & 0xffffffffffffff00 | uVar28,lVar20,
                             auVar34._0_8_,auVar34._8_8_);
      uVar16 = (undefined4)((ulong)param_7 >> 0x20);
      if (auVar32._0_8_ != 0) {
LAB_00882efc:
        auVar33._8_8_ = auVar32._8_8_ & 0xffffffff;
        auVar33._0_8_ = auVar32._0_8_;
        return auVar33;
      }
      goto LAB_00882804;
    }
  }
LAB_00882810:
  if (local_168 == 0) {
    if (local_170 != 0) {
      cVar7 = '\0';
      cVar6 = FUN_007c8ad4(local_a0,local_98);
      if (cVar6 != '\0') goto LAB_0088285c;
    }
  }
  else {
    cVar7 = FUN_007c8ad4(param_9,CONCAT44(param_10._4_4_,(int)param_10));
    if (cVar7 == '\0') {
      if (((local_170 != 0) && (cVar7 = FUN_007c8ad4(local_a0,local_98), cVar7 != '\0')) &&
         (cVar7 = FUN_007c3f70(*(long *)(local_170 + 0x50) + 0x18), cVar7 != '\0')) {
LAB_00882874:
        bVar4 = true;
        goto LAB_00882878;
      }
    }
    else {
      cVar7 = FUN_007c3f70(*(long *)(local_168 + 0x50) + 0x18);
      if ((local_170 != 0) && (cVar6 = FUN_007c8ad4(local_a0,local_98), cVar6 != '\0')) {
LAB_0088285c:
        cVar6 = FUN_007c3f70(*(long *)(local_170 + 0x50) + 0x18);
        if (cVar6 != '\0') goto LAB_00882874;
      }
      bVar4 = false;
      if (cVar7 != '\0') {
LAB_00882878:
        lVar20 = param_1[1];
        iVar9 = FUN_007c5ea0(lVar20,CONCAT71(uStack_8f,local_90),local_88);
        if ((iVar9 == 1) &&
           (((char)param_1[3] == '\0' ||
            (cVar7 = FUN_00864568(lVar20,0x97,local_90,local_88), cVar7 != '\0')))) {
          if (bVar4) {
            local_168 = local_170;
            uVar10 = FUN_007c5468(&local_90);
            param_11 = FUN_007c6b7c(param_11,uVar10);
          }
          if ((cVar8 == '\0') ||
             (cVar8 = FUN_00846f14(*(long *)(local_168 + 0x50) + 0x18), cVar8 == '\0')) {
            if (*(char *)((long)param_1 + 0x19) == '\0') {
              local_60 = *(long **)(param_3 + 0x40);
              lVar20 = *param_1;
              FUN_00620e6c(&local_60);
              local_58 = *(undefined4 *)(param_3 + 0x3c);
              auVar32 = FUN_0062f480(lVar20,&local_60,2,0,param_3,param_4,param_5,param_6,
                                     CONCAT44(uVar16,param_11));
              uVar21 = auVar32._0_8_;
              if (local_60 != (long *)0x0) {
                FUN_00ef1b74(&local_60);
              }
              lVar20 = local_a0;
              lVar23 = *param_1;
              local_60 = *(long **)(local_a0 + 0x40);
              FUN_00620e6c(&local_60);
              local_58 = *(undefined4 *)(lVar20 + 0x3c);
              auVar32 = FUN_007df47c(lVar23,0x9d,&local_60,CONCAT71(uStack_7f,local_80),local_78,
                                     uVar21,auVar32._8_8_ & 0xffffffff,0);
            }
            else {
              lVar20 = *param_1;
              auVar32 = FUN_0086450c(param_1,param_1[1],CONCAT71(uStack_8f,local_90),local_88);
              auVar32 = FUN_0062f480(lVar20,param_2,auVar32._0_8_,auVar32._8_8_,param_3,param_4,
                                     param_5,param_6,CONCAT44(uVar16,param_11));
              lVar20 = local_a0;
              uVar21 = auVar32._0_8_;
              local_60 = *(long **)(local_a0 + 0x40);
              lVar19 = *param_1;
              FUN_00620e6c(&local_60);
              lVar25 = *(long *)(lVar20 + 0x28);
              lVar23 = (local_98 & 0xffffffff) * 0x10;
              local_58 = *(undefined4 *)(lVar20 + 0x3c);
              auVar32 = FUN_007e06b4(lVar19,uVar21,auVar32._8_8_ & 0xffffffff,&local_60,
                                     *(undefined1 *)(lVar25 + lVar23),
                                     *(undefined8 *)(lVar25 + lVar23 + 8));
            }
            lVar20 = auVar32._0_8_;
            uVar26 = auVar32._8_8_ & 0xffffffff;
            auVar3._8_8_ = uVar26;
            auVar3._0_8_ = lVar20;
            if (local_60 != (long *)0x0) {
              FUN_00ef1b74(&local_60,local_60);
            }
            FUN_0087c148(param_1,uVar21);
            FUN_0087c148(param_1,lVar20);
            lVar25 = *(long *)(local_168 + 0x50);
            lVar23 = lVar25 + 0x18;
            cVar8 = FUN_00846f14(lVar23);
            if (cVar8 != '\0') {
              return auVar3;
            }
            lVar30 = *param_1;
            lVar18 = (local_98 & 0xffffffff) * 0x10;
            lVar19 = uVar26 * 0x10;
            uVar5 = *(undefined1 *)(*(long *)(local_a0 + 0x28) + lVar18);
            uVar21 = *(undefined8 *)(*(long *)(local_a0 + 0x28) + lVar18 + 8);
            iVar9 = FUN_007c48c8(lVar23);
            iVar13 = *(int *)(lVar25 + 0x20);
            local_60 = *(long **)(lVar20 + 0x40);
            FUN_00620e6c(&local_60);
            local_58 = *(undefined4 *)(lVar20 + 0x3c);
            auVar34 = FUN_00863ca0(param_1,*(undefined1 *)(*(long *)(lVar20 + 0x28) + lVar19),
                                   *(undefined8 *)(*(long *)(lVar20 + 0x28) + lVar19 + 8));
            FUN_007e2ee4(lVar30,(iVar13 + -1) - iVar9,&local_60,auVar34._0_8_,auVar34._8_8_,0,0);
            auVar32 = FUN_007e3d8c(lVar30,0x86,param_2,uVar5,uVar21,lVar20,
                                   auVar32._8_8_ & 0xffffffff);
            if (local_60 == (long *)0x0) {
              return auVar32;
            }
            FUN_00ef1b74(&local_60);
            return auVar32;
          }
          goto LAB_00882b98;
        }
      }
    }
  }
  if (local_188 == 0) goto LAB_00882b98;
  lVar23 = *(long *)(local_188 + 0x50);
  lVar20 = lVar23 + 0x18;
  uVar11 = *(uint *)(lVar23 + 0x20);
  if (uVar11 < 0x41) {
    bVar4 = *(long *)(lVar23 + 0x18) == 0;
  }
  else {
    uVar15 = FUN_00fd9f6c(lVar20);
    bVar4 = uVar11 == uVar15;
  }
  if ((((!bVar4) || (1 < param_11 - 0x12U)) &&
      ((cVar8 = FUN_007c3f24(lVar20), cVar8 == '\0' || (param_11 != 0x12)))) ||
     ((((param_3 != local_a0 || (iVar13 != (int)local_98)) || (*(short *)(param_9 + 0x18) != 0x36))
      || ((plVar31 = *(long **)(param_9 + 0x20), param_3 != plVar31[5] ||
          (iVar13 != (int)plVar31[6])))))) {
    if (uVar11 < 0x41) {
      bVar4 = *(long *)(lVar23 + 0x18) == 0;
    }
    else {
      uVar15 = FUN_00fd9f6c(lVar20);
      bVar4 = uVar11 == uVar15;
    }
    if ((((bVar4) && (param_11 - 0x14U < 2)) ||
        ((cVar8 = FUN_00846f14(lVar20), cVar8 != '\0' && (param_11 == 0x14)))) &&
       ((((param_3 == param_9 && (iVar13 == (int)param_10)) && (*(short *)(local_a0 + 0x18) == 0x36)
         ) && ((plVar31 = *(long **)(local_a0 + 0x20), param_3 == plVar31[5] &&
               (iVar13 == (int)plVar31[6])))))) goto LAB_00883960;
  }
  else {
LAB_00883960:
    sVar2 = *(short *)(*plVar31 + 0x18);
    if ((sVar2 == 10) || (sVar2 == 0x21)) {
      lVar25 = *(long *)(*plVar31 + 0x50);
      uVar15 = *(uint *)(lVar25 + 0x20);
      if (uVar15 < 0x41) {
        bVar4 = *(long *)(lVar25 + 0x18) == 0;
      }
      else {
        uVar14 = FUN_00fd9f6c(lVar25 + 0x18);
        bVar4 = uVar15 == uVar14;
      }
      if (bVar4) {
        cVar8 = FUN_007c5468(&local_90);
        if (cVar8 != '\0') {
          local_60 = *(long **)(param_3 + 0x40);
          FUN_00620e6c(&local_60);
          lVar20 = *param_1;
          local_58 = *(undefined4 *)(param_3 + 0x3c);
          iVar13 = FUN_0062f470(&local_90);
          auVar32 = FUN_00863ca0(param_1,CONCAT71(uStack_8f,local_90),local_88);
          FUN_007e2ee4(lVar20,iVar13 + -1,&local_60,auVar32._0_8_,auVar32._8_8_,0,0);
          uVar21 = FUN_007e3d8c(lVar20,0x87,&local_60,CONCAT71(uStack_8f,local_90),local_88,param_3,
                                param_4);
          auVar32 = FUN_007e3d8c(*param_1,0x35,&local_60,CONCAT71(uStack_8f,local_90),local_88,
                                 param_3,param_4);
          FUN_0087c148(param_1,uVar21);
          FUN_0087c148(param_1,auVar32._0_8_);
          auVar32 = FUN_007e3d8c(*param_1,0x84,&local_60,CONCAT71(uStack_8f,local_90),local_88,
                                 auVar32._0_8_,auVar32._8_8_);
          if (local_60 == (long *)0x0) {
            return auVar32;
          }
          FUN_00ef1b74(&local_60);
          return auVar32;
        }
      }
    }
  }
  if (uVar11 < 0x41) {
    bVar4 = *(long *)(lVar23 + 0x18) == 0;
  }
  else {
    uVar15 = FUN_00fd9f6c(lVar20);
    bVar4 = uVar11 == uVar15;
  }
  if ((!bVar4) || ((param_11 != 0x16 && (param_11 != 0x11)))) goto LAB_00882b98;
  lVar20 = local_a0;
  lVar23 = param_9;
  if (param_11 == 0x16) {
    lVar20 = param_9;
    lVar23 = local_a0;
  }
  if ((*(short *)(lVar20 + 0x18) != 10) && (*(short *)(lVar20 + 0x18) != 0x21)) goto LAB_00882b98;
  uVar16 = FUN_0062f470(&local_80);
  cVar8 = FUN_007c4698(*(long *)(lVar20 + 0x50) + 0x18,uVar16);
  if (cVar8 == '\0') goto LAB_00882b98;
  sVar2 = *(short *)(lVar23 + 0x18);
  if ((sVar2 - 0x8eU & 0xfffb) == 0) {
    plVar31 = *(long **)(lVar23 + 0x20);
    if (param_3 != *plVar31) goto LAB_00882b98;
    if (iVar13 != (int)plVar31[1]) {
      if ((sVar2 - 0x8fU & 0xfffb) != 0) goto LAB_00882b98;
      goto LAB_00883bc0;
    }
    cVar8 = (char)param_1[3];
    if ((cVar8 == '\0') || (cVar7 = FUN_00864568(param_1[1],0x8e,local_80,local_78), cVar7 != '\0'))
    {
      auVar32 = FUN_007df47c(*param_1,0x8e,param_2,CONCAT71(uStack_7f,local_80),local_78,param_3,
                             param_4,0);
      return auVar32;
    }
    if ((sVar2 - 0x8fU & 0xfffb) != 0) goto LAB_00882b98;
  }
  else {
    if (((sVar2 - 0x8fU & 0xfffb) != 0) ||
       (plVar31 = *(long **)(lVar23 + 0x20), param_3 != *plVar31)) goto LAB_00882b98;
LAB_00883bc0:
    if (iVar13 != (int)plVar31[1]) goto LAB_00882b98;
    cVar8 = (char)param_1[3];
  }
  if ((cVar8 == '\0') || (cVar8 = FUN_00864568(param_1[1],0x8f,local_80,local_78), cVar8 != '\0')) {
    auVar32 = FUN_007df47c(*param_1,0x8f,param_2,CONCAT71(uStack_7f,local_80),local_78,param_3,
                           param_4,0);
    return auVar32;
  }
LAB_00882b98:
  return ZEXT816(0);
}

