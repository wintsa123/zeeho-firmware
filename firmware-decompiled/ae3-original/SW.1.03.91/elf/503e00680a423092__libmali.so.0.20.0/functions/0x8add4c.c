// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008add4c
// address: 0x8add4c
// body: available
// range: 0x8add4c-0x8aefa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008add4c(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  byte bVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  undefined8 uVar13;
  char cVar14;
  undefined4 uVar15;
  long *plVar18;
  int iVar16;
  undefined4 uVar17;
  long *plVar19;
  undefined8 *puVar20;
  long lVar21;
  long *plVar22;
  undefined8 uVar23;
  long lVar24;
  ulong uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  long lVar28;
  uint uVar29;
  long lVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 in_stack_fffffffffffffe30;
  ulong in_stack_fffffffffffffe40;
  long local_c8;
  ulong local_c0;
  long local_b8;
  long local_b0;
  char local_a8;
  undefined7 uStack_a7;
  undefined8 local_a0;
  long local_98;
  undefined4 local_90;
  long local_88;
  uint local_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  long local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  long local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  void *local_28;
  uint local_20;
  undefined1 local_18 [16];
  long *local_8;
  
  uVar15 = (undefined4)((ulong)in_stack_fffffffffffffe30 >> 0x20);
  plVar18 = *(long **)(param_2 + 0x20);
  lVar21 = *plVar18;
  local_c0 = plVar18[1];
  iVar12 = (int)local_c0;
  uVar25 = local_c0 & 0xffffffff;
  local_b8 = plVar18[5];
  local_b0 = plVar18[6];
  local_a8 = *(char *)(*(long *)(lVar21 + 0x28) + uVar25 * 0x10);
  local_a0 = *(undefined8 *)(*(long *)(lVar21 + 0x28) + uVar25 * 0x10 + 8);
  local_c8 = lVar21;
  if (local_a8 == '\0') {
    cVar14 = FUN_00b44b3c(&local_a8);
    if (cVar14 != '\0') goto LAB_008addd0;
LAB_008ade20:
    lVar30 = local_b8;
  }
  else {
    if (0x68 < (byte)(local_a8 - 0xeU)) goto LAB_008ade20;
LAB_008addd0:
    auVar36 = FUN_0087c2dc(param_1,param_2);
    if (auVar36._0_8_ != 0) {
      return auVar36;
    }
    cVar14 = FUN_007c6358(lVar21);
    lVar30 = local_b8;
    auVar36._8_8_ = local_b0;
    auVar36._0_8_ = local_b8;
    if (cVar14 != '\0') {
      return auVar36;
    }
    cVar14 = FUN_007c6358(local_b8);
    auVar38._8_8_ = local_c0;
    auVar38._0_8_ = local_c8;
    if (cVar14 != '\0') {
      return auVar38;
    }
  }
  local_98 = *(long *)(param_2 + 0x40);
  if (local_98 != 0) {
    FUN_00ef4498(&local_98,local_98,2);
  }
  auVar10._8_8_ = local_18._8_8_;
  auVar10._0_8_ = local_18._0_8_;
  auVar37._8_8_ = local_b0;
  auVar37._0_8_ = local_b8;
  sVar6 = *(short *)(lVar21 + 0x18);
  local_90 = *(undefined4 *)(param_2 + 0x3c);
  if (sVar6 == 0x31) {
    if (*(short *)(lVar30 + 0x18) == 0x31) {
      auVar37 = FUN_007e2ee4(*param_1,0,&local_98,CONCAT71(uStack_a7,local_a8),local_a0,0,0);
      goto LAB_008adf04;
    }
LAB_008adebc:
    auVar10._8_8_ = local_18._8_8_;
    auVar10._0_8_ = local_18._0_8_;
    auVar37._8_8_ = local_c0;
    auVar37._0_8_ = local_c8;
    goto LAB_008adec4;
  }
  sVar7 = *(short *)(lVar30 + 0x18);
  if (sVar7 == 0x31) goto LAB_008adec4;
  if (((sVar6 == 10) || (lVar24 = 0, sVar6 == 0x21)) &&
     (lVar24 = lVar21, (*(byte *)(lVar21 + 0x1a) & 8) != 0)) {
    lVar24 = 0;
  }
  if (((sVar7 == 10) || (sVar7 == 0x21)) &&
     (((*(byte *)(lVar30 + 0x1a) >> 3 & 1) == 0 && (lVar24 != 0)))) {
    auVar37 = FUN_007e3158(*param_1,0x84,&local_98,CONCAT71(uStack_a7,local_a8),local_a0,lVar24,
                           lVar30);
    auVar10._8_8_ = local_18._8_8_;
    auVar10._0_8_ = local_18._0_8_;
    goto LAB_008adec4;
  }
  lVar24 = FUN_007d25b8(*param_1,local_c8,local_c0);
  if ((lVar24 != 0) && (lVar24 = FUN_007d25b8(*param_1,local_b8,local_b0), lVar24 == 0)) {
    auVar37 = FUN_007e3d8c(*param_1,0x84,&local_98,CONCAT71(uStack_a7,local_a8),local_a0,local_b8,
                           local_b0);
    auVar10._8_8_ = local_18._8_8_;
    auVar10._0_8_ = local_18._0_8_;
    goto LAB_008adec4;
  }
  cVar14 = FUN_007c8ad4(local_b8,local_b0);
  if (cVar14 != '\0') goto LAB_008adebc;
  auVar37 = FUN_00875134(param_1,param_2);
  if (auVar37._0_8_ == 0) {
    auVar37 = FUN_0087e538(param_1,0x84,&local_98,local_c8,local_c0,local_b8,local_b0,
                           *(undefined2 *)(param_2 + 0x48));
    if (auVar37._0_8_ == 0) {
      uVar8 = *(ushort *)(lVar21 + 0x18);
      local_88 = 0;
      local_80 = 0;
      local_78 = 0;
      local_70 = 0;
      local_68 = 0;
      local_60 = 0;
      cVar14 = FUN_0084fb10(param_1[1],lVar30);
      uVar29 = (uint)uVar8;
      if ((cVar14 != '\0') &&
         (cVar14 = FUN_00864ae8(param_1 + 1,lVar21,uVar25,&local_88,&local_78,&local_68),
         cVar14 != '\0')) {
        uVar3 = *(undefined4 *)(local_68 + 0x4c);
        local_18._8_8_ = *(undefined8 *)(*(long *)(local_88 + 0x28) + (ulong)local_80 * 0x10 + 8);
        local_18[0] = *(undefined1 *)(*(long *)(local_88 + 0x28) + (ulong)local_80 * 0x10);
        uVar17 = FUN_007c5468(local_18);
        iVar16 = FUN_007c6b7c(uVar3,uVar17);
        if ((*(char *)(param_1 + 3) == '\0') ||
           (bVar5 = *(byte *)(*(long *)(local_88 + 0x28) + (ulong)local_80 * 0x10),
           (*(uint *)(param_1[1] + ((ulong)(bVar5 >> 3) + (long)iVar16 * 0x10 + 0x517c) * 4) >>
            (ulong)((bVar5 & 7) << 2) & 0xf) == 0)) {
          if (uVar29 == 0x96) {
            local_18._0_8_ = *(long *)(lVar21 + 0x40);
            uVar26 = *param_1;
            FUN_00620e6c(local_18);
            uVar13 = local_78;
            lVar30 = local_88;
            local_18._8_4_ = *(undefined4 *)(lVar21 + 0x3c);
            lVar21 = *(long *)(lVar21 + 0x20);
            uVar32 = CONCAT44(uStack_7c,local_80);
            lVar28 = *(long *)(lVar21 + 0x50);
            uVar29 = *(uint *)(lVar21 + 0x58);
            uVar27 = *(undefined8 *)(lVar21 + 0x78);
            uVar31 = *(undefined8 *)(lVar21 + 0x80);
            uVar25 = *(ulong *)(lVar21 + 0x58);
            lVar21 = (ulong)uVar29 * 0x10;
            lVar24 = *(long *)(lVar28 + 0x28);
            uVar9 = CONCAT44(uStack_6c,local_70);
            uVar4 = *(undefined1 *)(lVar24 + lVar21);
            uVar23 = *(undefined8 *)(lVar24 + lVar21 + 8);
            auVar36 = FUN_007c7c78(uVar26,iVar16);
            auVar37 = FUN_007e7e24(uVar26,uVar8,local_18,uVar4,uVar23,lVar30,uVar32,uVar9,uVar13,
                                   uVar9,lVar28,uVar25 & 0xffffffff00000000 | (ulong)uVar29,uVar27,
                                   uVar31,auVar36);
            auVar10._8_8_ = local_18._8_8_;
            auVar10._0_8_ = local_18._0_8_;
          }
          else {
            local_18._0_8_ = *(long *)(lVar21 + 0x40);
            uVar27 = *param_1;
            FUN_00620e6c(local_18);
            local_18._8_4_ = *(undefined4 *)(lVar21 + 0x3c);
            auVar37 = FUN_0062f480(uVar27,local_18,CONCAT71(uStack_a7,local_a8),local_a0,local_88,
                                   CONCAT44(uStack_7c,local_80),local_78,
                                   CONCAT44(uStack_6c,local_70),CONCAT44(uVar15,iVar16));
            auVar10._8_8_ = local_18._8_8_;
            auVar10._0_8_ = local_18._0_8_;
          }
          if (local_18._0_8_ != 0) {
            FUN_00ef1b74(local_18);
            auVar10._8_8_ = local_18._8_8_;
            auVar10._0_8_ = local_18._0_8_;
          }
          goto LAB_008adec4;
        }
      }
      cVar14 = FUN_007c8eac(local_b8,local_b0);
      if ((((cVar14 != '\0') && (uVar29 == 0x9d)) &&
          (cVar14 = FUN_007c9100(lVar21,1,uVar25), cVar14 != '\0')) &&
         (cVar14 = FUN_00864ae8(param_1 + 1,**(undefined8 **)(lVar21 + 0x20),
                                *(undefined4 *)(*(undefined8 **)(lVar21 + 0x20) + 1),&local_88,
                                &local_78,&local_68), cVar14 != '\0')) {
        plVar18 = *(long **)(lVar21 + 0x20);
        local_18._0_8_ = *(long *)(lVar21 + 0x40);
        uVar29 = *(uint *)(plVar18 + 1);
        lVar24 = *plVar18;
        uVar25 = plVar18[1];
        FUN_00620e6c(local_18);
        lVar30 = (ulong)uVar29 * 0x10;
        local_18._8_4_ = *(undefined4 *)(lVar21 + 0x3c);
        uVar27 = *param_1;
        lVar21 = *(long *)(lVar24 + 0x28);
        uVar4 = *(undefined1 *)(lVar21 + lVar30);
        uVar31 = *(undefined8 *)(lVar21 + lVar30 + 8);
        auVar36 = FUN_007e2ee4(uVar27,1,local_18,uVar4,uVar31,0,0);
        in_stack_fffffffffffffe40 = in_stack_fffffffffffffe40 & 0xffffffffffff0000;
        auVar38 = FUN_007e3d8c(uVar27,0x84,local_18,uVar4,uVar31,lVar24,
                               uVar25 & 0xffffffff00000000 | (ulong)uVar29);
        FUN_0087c148(param_1,auVar38._0_8_);
        auVar37 = FUN_007df47c(*param_1,0x9d,&local_98,CONCAT71(uStack_a7,local_a8),local_a0,
                               auVar38._0_8_,
                               uVar25 & 0xffffffff00000000 | auVar38._8_8_ & 0xffffffff,0,auVar36,
                               in_stack_fffffffffffffe40);
        auVar10._8_8_ = local_18._8_8_;
        auVar10._0_8_ = local_18._0_8_;
        if (local_18._0_8_ != 0) {
          FUN_00ef1b74(local_18);
          auVar10._8_8_ = local_18._8_8_;
          auVar10._0_8_ = local_18._0_8_;
        }
        goto LAB_008adec4;
      }
      cVar14 = FUN_007c8eac(local_b8,local_b0);
      if (((cVar14 != '\0') && (local_a8 == '\x02')) &&
         ((cVar14 = FUN_007c9100(lVar21,1,uVar25), cVar14 != '\0' && (uVar29 - 0x82 < 2)))) {
        plVar18 = *(long **)(lVar21 + 0x20);
        uVar1 = *(uint *)(plVar18 + 6);
        lVar28 = plVar18[5];
        lVar24 = *plVar18;
        uVar2 = *(uint *)(plVar18 + 1);
        uVar33 = plVar18[1];
        uVar35 = plVar18[6];
        cVar14 = FUN_0021263c(param_1,lVar28,uVar1);
        if ((cVar14 == '\0') && (cVar14 = FUN_0021263c(param_1,lVar24,uVar2), cVar14 == '\0'))
        goto LAB_008ae058;
        local_18._0_8_ = *(long *)(lVar24 + 0x40);
        uVar27 = *param_1;
        uVar15 = 0x83;
        if (uVar29 != 0x82) {
          uVar15 = 0x82;
        }
        FUN_00620e6c(local_18);
        in_stack_fffffffffffffe40 = in_stack_fffffffffffffe40 & 0xffffffffffff0000;
        local_18._8_4_ = *(undefined4 *)(lVar24 + 0x3c);
        auVar36 = FUN_007e3d8c(uVar27,0x84,local_18,CONCAT71(uStack_a7,local_a8),local_a0,lVar24,
                               uVar33 & 0xffffffff00000000 | (ulong)uVar2,
                               *(undefined4 *)(lVar24 + 0x3c),local_b8,local_b0,
                               in_stack_fffffffffffffe40);
        uVar27 = auVar36._0_8_;
        uVar25 = uVar33 & 0xffffffff00000000 | auVar36._8_8_ & 0xffffffff;
        if (local_18._0_8_ != 0) {
          FUN_00ef1b74(local_18,local_18._0_8_);
        }
        local_18._0_8_ = *(long *)(lVar28 + 0x40);
        uVar31 = *param_1;
        FUN_00620e6c(local_18);
        local_18._8_4_ = *(undefined4 *)(lVar28 + 0x3c);
        uVar31 = FUN_007e3d8c(uVar31,0x84,local_18,CONCAT71(uStack_a7,local_a8),local_a0,lVar28,
                              uVar35 & 0xffffffff00000000 | (ulong)uVar1,
                              *(undefined4 *)(lVar28 + 0x3c),local_b8,local_b0,
                              in_stack_fffffffffffffe40 & 0xffffffffffff0000);
        if (local_18._0_8_ != 0) {
          FUN_00ef1b74(local_18,local_18._0_8_);
        }
        FUN_0087c148(param_1,uVar27);
        FUN_0087c148(param_1,uVar31);
        uVar31 = *param_1;
LAB_008ae7c0:
        auVar37 = FUN_007e3d8c(uVar31,uVar15,&local_98,CONCAT71(uStack_a7,local_a8),local_a0,uVar27,
                               uVar25);
        goto LAB_008adf04;
      }
LAB_008ae058:
      cVar14 = FUN_007c8e2c(local_b8,local_b0);
      if (((cVar14 != '\0') && (cVar14 = FUN_007c9100(lVar21,1,uVar25), cVar14 != '\0')) &&
         (uVar29 - 0x82 < 2)) {
        plVar18 = *(long **)(lVar21 + 0x20);
        lVar34 = plVar18[5];
        uVar33 = plVar18[1];
        lVar24 = *plVar18;
        lVar28 = plVar18[6];
        if (((*(short *)(lVar34 + 0x18) == 10) || (*(short *)(lVar34 + 0x18) == 0x21)) ||
           ((*(short *)(lVar24 + 0x18) == 10 || (*(short *)(lVar24 + 0x18) == 0x21)))) {
          local_18._0_8_ = *(long *)(lVar24 + 0x40);
          uVar27 = *param_1;
          uVar15 = 0x83;
          if (uVar29 != 0x82) {
            uVar15 = 0x82;
          }
          FUN_00620e6c(local_18);
          in_stack_fffffffffffffe40 = in_stack_fffffffffffffe40 & 0xffffffffffff0000;
          local_18._8_4_ = *(undefined4 *)(lVar24 + 0x3c);
          auVar36 = FUN_007e3d8c(uVar27,0x84,local_18,CONCAT71(uStack_a7,local_a8),local_a0,lVar24,
                                 uVar33,*(undefined4 *)(lVar24 + 0x3c),local_b8,local_b0,
                                 in_stack_fffffffffffffe40);
          uVar27 = auVar36._0_8_;
          uVar25 = uVar33 & 0xffffffff00000000 | auVar36._8_8_ & 0xffffffff;
          if (local_18._0_8_ != 0) {
            FUN_00ef1b74(local_18);
          }
          local_18._0_8_ = *(long *)(lVar34 + 0x40);
          uVar31 = *param_1;
          FUN_00620e6c(local_18);
          local_18._8_4_ = *(undefined4 *)(lVar34 + 0x3c);
          uVar31 = FUN_007e3d8c(uVar31,0x84,local_18,CONCAT71(uStack_a7,local_a8),local_a0,lVar34,
                                lVar28,*(undefined4 *)(lVar34 + 0x3c),local_b8,local_b0,
                                in_stack_fffffffffffffe40 & 0xffffffffffff0000);
          if (local_18._0_8_ != 0) {
            FUN_00ef1b74(local_18);
          }
          FUN_0087c148(param_1,uVar27);
          FUN_0087c148(param_1,uVar31);
          uVar31 = *param_1;
          goto LAB_008ae7c0;
        }
      }
      if (((uVar29 == 0x82) && (cVar14 = FUN_007c9100(lVar21,1,uVar25), cVar14 != '\0')) &&
         ((plVar18 = *(long **)(lVar21 + 0x20), lVar30 == plVar18[5] &&
          ((int)plVar18[6] == (int)local_b0)))) {
        lVar21 = *plVar18;
        lVar30 = plVar18[1];
        uVar27 = *param_1;
        local_18._0_8_ = *(long *)(lVar21 + 0x40);
        FUN_00620e6c(local_18);
        local_18._8_4_ = *(undefined4 *)(lVar21 + 0x3c);
        auVar36 = FUN_007e53ec(uVar27,local_18,lVar21,lVar30,CONCAT71(uStack_a7,local_a8),local_a0);
        if (local_18._0_8_ != 0) {
          FUN_00ef1b74(local_18);
        }
        FUN_0087c148(param_1,auVar36._0_8_);
        auVar37 = FUN_007e3d8c(*param_1,0x82,&local_98,CONCAT71(uStack_a7,local_a8),local_a0,
                               auVar36._0_8_,auVar36._8_8_);
        auVar10._8_8_ = local_18._8_8_;
        auVar10._0_8_ = local_18._0_8_;
        goto LAB_008adec4;
      }
      if ((uVar8 - 0x86 & 0xfffd) == 0) {
        cVar14 = FUN_007c9100(lVar21,1,uVar25);
        if (cVar14 != '\0') {
          lVar24 = FUN_007ca5e8(local_b8,local_b0,0);
          lVar28 = FUN_007ca5e8(*(undefined8 *)(*(long *)(lVar21 + 0x20) + 0x28),
                                *(undefined8 *)(*(long *)(lVar21 + 0x20) + 0x30),0);
          local_18 = FUN_0062f260(&local_a8);
          uVar25 = FUN_0062f470(local_18);
          if ((lVar28 != 0) && (lVar24 != 0)) {
            lVar28 = *(long *)(lVar28 + 0x50);
            uVar1 = *(uint *)(lVar28 + 0x20);
            if (uVar1 < 0x41) {
              uVar33 = *(ulong *)(lVar28 + 0x18);
            }
            else {
              iVar16 = FUN_00fd9f6c(lVar28 + 0x18);
              uVar25 = uVar25 & 0xffffffff;
              if (0x40 < uVar1 - iVar16) goto LAB_008ae088;
              uVar33 = **(ulong **)(lVar28 + 0x18);
            }
            if (uVar33 < (uVar25 & 0xffffffff)) {
              FUN_007c3ee8(&local_28,uVar25 & 0xffffffff,0xffffffffffffffff,1);
              if (uVar29 == 0x86) {
                FUN_007c45bc(local_18,&local_28,uVar33 & 0xffffffff);
              }
              else {
                FUN_007c44f4();
              }
              FUN_007c43d0(&local_28,local_18);
              if ((0x40 < (uint)local_18._8_4_) && ((void *)local_18._0_8_ != (void *)0x0)) {
                operator_delete__((void *)local_18._0_8_);
              }
              lVar24 = *(long *)(lVar24 + 0x50);
              if (*(uint *)(lVar24 + 0x20) < 0x41) {
                cVar14 = *(void **)(lVar24 + 0x18) == local_28;
              }
              else {
                cVar14 = FUN_00fd9568(lVar24 + 0x18,&local_28);
              }
              if (cVar14 != '\0') {
                auVar36 = FUN_007e53ec(*param_1,&local_98,**(undefined8 **)(lVar21 + 0x20),
                                       (*(undefined8 **)(lVar21 + 0x20))[1],
                                       CONCAT71(uStack_a7,local_a8),local_a0);
                puVar20 = (undefined8 *)(*(long *)(lVar21 + 0x20) + 0x28);
                auVar37 = FUN_007e3d8c(*param_1,uVar8,&local_98,CONCAT71(uStack_a7,local_a8),
                                       local_a0,auVar36._0_8_,auVar36._8_8_,puVar20,*puVar20,
                                       *(undefined8 *)(*(long *)(lVar21 + 0x20) + 0x30),
                                       in_stack_fffffffffffffe40 & 0xffffffffffff0000);
                auVar10 = local_18;
                if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
                  operator_delete__(local_28);
                  auVar10 = local_18;
                }
                goto LAB_008adec4;
              }
              if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
                operator_delete__(local_28);
              }
            }
          }
        }
      }
LAB_008ae088:
      cVar14 = FUN_007f5ac4(param_1[1],0x85,CONCAT71(uStack_a7,local_a8),local_a0);
      if (cVar14 != '\0') {
        if (uVar29 == 0x35) {
          lVar24 = local_c8;
LAB_008ae0b8:
          plVar18 = &local_b8;
        }
        else {
          lVar24 = local_b8;
          if (uVar29 != 0x87) goto LAB_008ae0b8;
          plVar18 = &local_c8;
        }
        lVar28 = *plVar18;
        if ((*(short *)(lVar24 + 0x18) == 0x35) && (*(short *)(lVar28 + 0x18) == 0x87)) {
          plVar19 = *(long **)(lVar24 + 0x20);
          plVar22 = *(long **)(lVar28 + 0x20);
          lVar24 = *plVar22;
          uVar25 = plVar22[1];
          uVar1 = *(uint *)(plVar22 + 1);
          if (((lVar24 == plVar19[5] &&
                (lVar28 == *plVar19 && *(uint *)(plVar19 + 1) == *(uint *)(plVar18 + 1))) &&
              (uVar1 == *(uint *)(plVar19 + 6))) ||
             ((((plVar19[5] == lVar28 && (*(uint *)(plVar18 + 1) == *(uint *)(plVar19 + 6))) &&
               (*(uint *)(plVar19 + 1) == uVar1)) && (lVar24 == *plVar19)))) {
            auVar36 = FUN_0062f260(&local_a8);
            local_18 = auVar36;
            iVar16 = FUN_0062f470(local_18);
            lVar28 = FUN_007ca5e8(*(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x28),
                                  *(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x30),0);
            if (lVar28 != 0) {
              cVar14 = FUN_007c4698(*(long *)(lVar28 + 0x50) + 0x18,iVar16 + -1);
              if (cVar14 != '\0') {
                auVar37 = FUN_007df47c(*param_1,0x85,&local_98,CONCAT71(uStack_a7,local_a8),local_a0
                                       ,lVar24,uVar25 & 0xffffffff00000000 | (ulong)uVar1,0);
                auVar10 = local_18;
                goto LAB_008adec4;
              }
            }
          }
        }
      }
      if ((lVar21 == lVar30) && (iVar12 == (int)local_b0)) {
        auVar37 = FUN_00866074(&local_98,param_1[1],CONCAT71(uStack_a7,local_a8),local_a0,*param_1,
                               *(undefined1 *)(param_1 + 3));
        auVar10 = local_18;
        goto LAB_008adec4;
      }
      cVar14 = FUN_007f5ac4(param_1[1],0x89,CONCAT71(uStack_a7,local_a8),local_a0);
      if ((cVar14 != '\0') && (uVar29 == 0x86)) {
        cVar14 = FUN_007c8e2c(local_b8,local_b0);
        if (cVar14 != '\0') {
          cVar14 = FUN_007c8eac(**(undefined8 **)(lVar21 + 0x20),
                                (*(undefined8 **)(lVar21 + 0x20))[1]);
          if (cVar14 != '\0') {
            uVar27 = *param_1;
            auVar36 = FUN_007e2ee4(uVar27,0xfffffffffffffffe,&local_98,CONCAT71(uStack_a7,local_a8),
                                   local_a0,0,0);
            auVar37 = FUN_007e3d8c(uVar27,0x89,&local_98,CONCAT71(uStack_a7,local_a8),local_a0,
                                   auVar36._0_8_,auVar36._8_8_);
            goto LAB_008adf04;
          }
        }
      }
      if (uVar29 == *(ushort *)(lVar30 + 0x18)) {
        auVar37 = FUN_00213b88(param_1,param_2);
        if (auVar37._0_8_ != 0) goto LAB_008adf04;
      }
      cVar14 = FUN_007ca97c(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                            *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
      if (cVar14 == '\0') {
        local_18._0_8_ = &local_58;
        puVar20 = *(undefined8 **)(param_2 + 0x20);
        local_18._8_8_ = &local_48;
        local_8 = &local_38;
        uVar4 = **(undefined1 **)(param_2 + 0x28);
        uVar27 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
        local_58 = 0;
        local_50 = 0;
        local_40 = 0;
        local_30 = 0;
        local_48 = 0;
        local_38 = 0;
        uVar31 = puVar20[5];
        uVar15 = *(undefined4 *)(puVar20 + 1);
        uVar3 = *(undefined4 *)(puVar20 + 6);
        uVar32 = *puVar20;
        cVar14 = FUN_00212304(local_18,uVar32,uVar15,0,uVar31,uVar3);
        if (((cVar14 == '\0') &&
            (cVar14 = FUN_00212304(local_18,uVar32,uVar15,1,uVar31,uVar3), cVar14 == '\0')) &&
           (cVar14 = FUN_00212304(local_18,uVar31,uVar3,0,uVar32,uVar15), cVar14 == '\0')) {
          cVar14 = FUN_00212304(local_18,uVar31,uVar3,1,uVar32,uVar15);
          if (cVar14 == '\0') goto LAB_008ae120;
        }
        auVar11._8_8_ = local_18._8_8_;
        auVar11._0_8_ = local_18._0_8_;
        if ((*(short *)(local_38 + 0x18) != 10) &&
           (local_18 = auVar11, *(short *)(local_38 + 0x18) != 0x21)) {
          cVar14 = (**(code **)(*(long *)param_1[1] + 0xe8))
                             ((long *)param_1[1],local_38,CONCAT44(uStack_2c,local_30));
          if (cVar14 != '\0') {
            local_28 = *(void **)(param_2 + 0x40);
            FUN_00620e6c(&local_28);
            local_20 = *(uint *)(param_2 + 0x3c);
            cVar14 = (**(code **)(*(long *)param_1[1] + 0xe8))
                               ((long *)param_1[1],local_48,CONCAT44(uStack_3c,local_40));
            if (cVar14 == '\0') {
              auVar36 = FUN_007e53ec(*param_1,&local_28,local_58,CONCAT44(uStack_4c,local_50),uVar4,
                                     uVar27);
              in_stack_fffffffffffffe40 = in_stack_fffffffffffffe40 & 0xffffffffffff0000;
              auVar36 = FUN_007e3d8c(*param_1,0x82,&local_28,uVar4,uVar27,auVar36._0_8_,
                                     auVar36._8_8_,*param_1,local_38,CONCAT44(uStack_2c,local_30),
                                     in_stack_fffffffffffffe40);
              auVar36 = FUN_007e53ec(*param_1,&local_28,auVar36._0_8_,auVar36._8_8_,uVar4,uVar27);
              in_stack_fffffffffffffe40 = in_stack_fffffffffffffe40 & 0xffffffffffff0000;
              auVar38 = FUN_007e3d8c(*param_1,0x83,&local_28,uVar4,uVar27,local_38,
                                     CONCAT44(uStack_2c,local_30));
              auVar36 = FUN_007e3d8c(*param_1,0x82,&local_28,uVar4,uVar27,auVar36._0_8_,
                                     auVar36._8_8_,*param_1,auVar38,
                                     in_stack_fffffffffffffe40 & 0xffffffffffff0000);
            }
            else {
              in_stack_fffffffffffffe40 = in_stack_fffffffffffffe40 & 0xffffffffffff0000;
              auVar36 = FUN_007e3d8c(*param_1,0x82,&local_28,uVar4,uVar27,local_58,
                                     CONCAT44(uStack_4c,local_50));
              auVar38 = FUN_007e53ec(*param_1,&local_28,local_38,CONCAT44(uStack_2c,local_30),uVar4,
                                     uVar27);
              in_stack_fffffffffffffe40 = in_stack_fffffffffffffe40 & 0xffffffffffff0000;
              auVar38 = FUN_007e3d8c(*param_1,0x82,&local_28,uVar4,uVar27,local_48,
                                     CONCAT44(uStack_3c,local_40),*param_1,auVar38,
                                     in_stack_fffffffffffffe40);
              auVar36 = FUN_007e3d8c(*param_1,0x83,&local_28,uVar4,uVar27,auVar36._0_8_,
                                     auVar36._8_8_,*param_1,auVar38,
                                     in_stack_fffffffffffffe40 & 0xffffffffffff0000);
            }
            auVar37._8_8_ = auVar36._8_8_ & 0xffffffff;
            auVar37._0_8_ = auVar36._0_8_;
            if (local_28 != (void *)0x0) {
              FUN_00ef1b74(&local_28);
            }
            if (auVar36._0_8_ != 0) {
              auVar10 = local_18;
              goto LAB_008adec4;
            }
          }
        }
      }
LAB_008ae120:
      cVar14 = FUN_008a6c00(param_1,param_2,0);
      if (cVar14 == '\0') {
        param_2 = 0;
      }
      auVar37._8_8_ = 0;
      auVar37._0_8_ = param_2;
      auVar10 = local_18;
      goto LAB_008adec4;
    }
  }
LAB_008adf04:
  auVar10 = local_18;
LAB_008adec4:
  if (local_98 != 0) {
    local_18 = auVar10;
    FUN_00ef1b74(&local_98);
  }
  return auVar37;
}

