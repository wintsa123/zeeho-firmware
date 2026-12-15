// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00892f90
// address: 0x892f90
// body: available
// range: 0x892f90-0x893de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00892f90(long *param_1,long *param_2,undefined8 param_3,long param_4,uint param_5,char param_6,
            char param_7,char param_8)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  short sVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  char cVar10;
  char cVar11;
  int iVar12;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar13;
  long lVar17;
  undefined4 uVar14;
  char *pcVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long extraout_x1;
  long extraout_x1_00;
  long lVar22;
  long lVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  uint uVar26;
  undefined1 uVar27;
  long lVar28;
  undefined8 uVar29;
  ulong unaff_x26;
  uint uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [12];
  undefined8 in_stack_fffffffffffffd98;
  ulong in_stack_fffffffffffffda0;
  undefined8 in_stack_fffffffffffffda8;
  ulong local_1c8;
  undefined8 local_1c0;
  ushort local_1b0;
  ulong local_198;
  ulong local_188;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined8 local_f0;
  long local_e8;
  long local_e0;
  undefined4 local_d8;
  long local_d0;
  ulong local_c8;
  void *local_c0;
  uint local_b8;
  undefined1 local_b0 [16];
  void *local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 local_88;
  undefined8 local_80 [16];
  
  if (param_5 < 2) {
    return 0;
  }
  lVar28 = *(long *)*param_2;
  local_e0 = *(long *)(lVar28 + 0x40);
  local_f0 = param_3;
  local_e8 = param_4;
  FUN_00620e6c(&local_e0);
  local_d8 = *(undefined4 *)(lVar28 + 0x3c);
  cVar10 = (char)local_f0;
  if ((char)local_f0 == '\0') {
    iVar12 = FUN_00b44b5c();
    cVar10 = FUN_00b44b3c(&local_f0);
  }
  else {
    iVar12 = FUN_005c814c();
    cVar10 = (byte)(cVar10 - 0xeU) < 0x69;
  }
  uVar13 = iVar12 + 7U & 0xfffffff8;
  local_1c8 = (ulong)uVar13;
  uVar30 = uVar13 * param_5;
  iVar12 = 1;
  if (cVar10 != '\0') {
    iVar12 = FUN_0062f3e0(&local_f0);
  }
  if (param_7 == '\0') {
    if (uVar30 == 0x10) {
      uVar20 = 4;
LAB_008937e0:
      local_188 = 0;
    }
    else {
      if (0x10 < uVar30) {
        if (uVar30 == 0x40) {
          uVar20 = 6;
        }
        else if (uVar30 == 0x80) {
          uVar20 = 7;
        }
        else {
          if (uVar30 != 0x20) goto LAB_00893610;
          uVar20 = 5;
        }
        goto LAB_008937e0;
      }
      if (uVar30 == 1) {
        uVar20 = 2;
        goto LAB_008937e0;
      }
      uVar20 = 3;
      if (uVar30 == 8) goto LAB_008937e0;
LAB_00893610:
      auVar31 = FUN_00b44aa4(*(undefined8 *)(*param_1 + 0x30),uVar30);
      local_188 = auVar31._8_8_;
      local_198 = auVar31._0_8_;
      uVar20 = local_198 & 0xff;
    }
    local_b8 = uVar30;
    if (uVar30 < 0x41) {
      local_c0 = (void *)0x0;
    }
    else {
      FUN_00fd8a88(&local_c0,0,0);
    }
    uVar26 = 0;
    pcVar18 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
    cVar10 = *pcVar18;
    do {
      uVar2 = (param_5 - 1) - uVar26;
      if (cVar10 != '\0') {
        uVar2 = uVar26;
      }
      lVar28 = *(long *)(*(long *)(*param_2 + (ulong)uVar2 * 0x10) + 0x20);
      lVar28 = thunk_FUN_007c8f34(*(undefined8 *)(lVar28 + 0x28),*(undefined8 *)(lVar28 + 0x30));
      if (local_b8 < 0x41) {
        if (uVar13 == local_b8) {
          local_c0 = (void *)0x0;
        }
        else {
          local_c0 = (void *)((long)local_c0 << (local_1c8 & 0x3f) &
                             0xffffffffffffffffU >> ((ulong)(0x3f - (local_b8 - 1 & 0x3f)) & 0x3f));
        }
      }
      else {
        FUN_00fde158(&local_c0,local_1c8);
      }
      if (*(short *)(lVar28 + 0x18) == 10 || *(short *)(lVar28 + 0x18) == 0x21) {
        FUN_00fda678(&local_a0,*(long *)(lVar28 + 0x50) + 0x18,local_1c8);
        FUN_00fda678(&local_90,&local_a0,uVar30);
        if (local_b8 < 0x41) {
          local_c0 = (void *)((ulong)local_c0 | (ulong)local_90);
        }
        else {
          FUN_00fd9360(&local_c0,&local_90);
        }
        if ((0x40 < (uint)local_88) && (local_90 != (undefined8 *)0x0)) {
          operator_delete__(local_90);
        }
        if ((0x40 < (uint)local_98) && (local_a0 != (void *)0x0)) {
          operator_delete__(local_a0);
        }
      }
      else {
        lVar17 = *(long *)(lVar28 + 0x50);
        lVar28 = FUN_00fcdc28();
        if (*(long *)(lVar17 + 0x20) == lVar28) {
          FUN_00fd4a20(local_b0,lVar17 + 0x20);
        }
        else {
          FUN_00fd1234();
        }
        FUN_00fda678(&local_a0,local_b0,local_1c8);
        FUN_00fda678(&local_90,&local_a0,uVar30);
        if (local_b8 < 0x41) {
          local_c0 = (void *)((ulong)local_c0 | (ulong)local_90);
        }
        else {
          FUN_00fd9360(&local_c0,&local_90);
        }
        if ((0x40 < (uint)local_88) && (local_90 != (undefined8 *)0x0)) {
          operator_delete__(local_90);
        }
        if ((0x40 < (uint)local_98) && (local_a0 != (void *)0x0)) {
          operator_delete__(local_a0);
        }
        if ((0x40 < (uint)local_b0._8_4_) && ((void *)local_b0._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_b0._0_8_);
        }
        if ((char)local_f0 == '\0') {
          uVar19 = FUN_00b44b5c(&local_f0);
        }
        else {
          uVar19 = FUN_005c814c(&local_f0);
        }
        auVar9._8_8_ = local_100._8_8_;
        auVar9._0_8_ = local_100._0_8_;
        auVar8._8_8_ = local_b0._8_8_;
        auVar8._0_8_ = local_b0._0_8_;
        auVar7._8_8_ = local_110._8_8_;
        auVar7._0_8_ = local_110._0_8_;
        auVar6._8_8_ = local_120._8_8_;
        auVar6._0_8_ = local_120._0_8_;
        auVar5._8_8_ = local_130._8_8_;
        auVar5._0_8_ = local_130._0_8_;
        auVar32._8_8_ = local_140._8_8_;
        auVar32._0_8_ = local_140._0_8_;
        if (local_1c8 != (uVar19 & 0xffffffff)) {
          uVar27 = 0;
          if (0x40 < local_b8) {
            local_140 = auVar32;
            local_130 = auVar5;
            local_120 = auVar6;
            local_110 = auVar7;
            local_b0 = auVar8;
            local_100 = auVar9;
            if (local_c0 != (void *)0x0) {
              operator_delete__(local_c0);
            }
          }
          goto LAB_0089379c;
        }
      }
      uVar14 = (undefined4)((ulong)in_stack_fffffffffffffd98 >> 0x20);
      uVar15 = (undefined4)((ulong)in_stack_fffffffffffffda8 >> 0x20);
      uVar26 = uVar26 + 1;
    } while (uVar26 != param_5);
    auVar31 = FUN_007e2c9c(*param_1,&local_c0,&local_e0,local_198 & 0xffffffffffffff00 | uVar20,
                           local_188,0,0);
    lVar28 = auVar31._0_8_;
    uVar20 = auVar31._8_8_ & 0xffffffff;
    if ((local_b8 < 0x41) || (local_c0 == (void *)0x0)) {
      local_188 = (ulong)(param_5 - 1);
    }
    else {
      local_188 = (ulong)(param_5 - 1);
      operator_delete__(local_c0);
    }
    goto LAB_00893698;
  }
  uVar29 = *(undefined8 *)(*param_1 + 0x30);
  auVar31 = FUN_0062f260(&local_f0);
  auVar32 = FUN_00866650(uVar29,auVar31._0_8_,auVar31._8_8_,iVar12 * param_5);
  auVar34._8_8_ = local_120._8_8_;
  auVar34._0_8_ = local_120._0_8_;
  auVar31._8_8_ = local_b0._8_8_;
  auVar31._0_8_ = local_b0._0_8_;
  if (param_6 != '\0') {
    local_90 = local_80;
    lVar28 = 0;
    local_88 = 0x800000000;
    uVar20 = 0;
    do {
      lVar17 = *(long *)(*(long *)(*param_2 + lVar28) + 0x20);
      local_d0 = *(long *)(lVar17 + 0x28);
      local_c8 = *(ulong *)(lVar17 + 0x30);
      lVar17 = (local_c8 & 0xffffffff) * 0x10;
      cVar10 = *(char *)(*(long *)(local_d0 + 0x28) + lVar17);
      if (cVar10 == (char)local_f0) {
        if (cVar10 != '\0') goto LAB_00893470;
        if (*(long *)(*(long *)(local_d0 + 0x28) + lVar17 + 8) != local_e8) goto LAB_00893118;
        if (local_88._4_4_ <= (uint)uVar20) goto LAB_008934d4;
      }
      else {
LAB_00893118:
        local_120 = auVar34;
        auVar31 = thunk_FUN_007c8f34(local_d0,local_c8);
        lVar23 = auVar31._0_8_;
        local_100._8_4_ = auVar31._8_4_;
        lVar17 = (auVar31._8_8_ & 0xffffffff) * 0x10;
        local_c8 = CONCAT44(local_c8._4_4_,local_100._8_4_);
        cVar10 = *(char *)(*(long *)(lVar23 + 0x28) + lVar17);
        local_98 = *(undefined8 *)(*(long *)(lVar23 + 0x28) + lVar17 + 8);
        local_a0 = (void *)CONCAT71(local_a0._1_7_,cVar10);
        local_d0 = lVar23;
        local_100 = auVar31;
        if (cVar10 == '\0') {
          uVar20 = FUN_00b44b5c(&local_a0);
        }
        else {
          uVar20 = FUN_005c814c(&local_a0);
        }
        if (local_1c8 != (uVar20 & 0xffffffff)) {
          uVar29 = *(undefined8 *)(*param_1 + 0x30);
          if ((char)local_f0 == '\0') {
            uVar13 = FUN_00b44b5c(&local_f0);
            if (uVar13 == 0x10) goto LAB_00893584;
LAB_00893194:
            if (0xf < uVar13) {
              if (uVar13 == 0x40) {
                uVar20 = 6;
              }
              else if (uVar13 == 0x80) {
                uVar20 = 7;
              }
              else {
                if (uVar13 != 0x20) goto LAB_008931b0;
                uVar20 = 5;
              }
              goto LAB_0089331c;
            }
            if (uVar13 == 1) {
              uVar20 = 2;
              goto LAB_0089331c;
            }
            uVar20 = 3;
            if (uVar13 == 8) goto LAB_0089331c;
LAB_008931b0:
            auVar33 = FUN_00b44aa4(uVar29,uVar13);
            uVar20 = auVar33._0_8_ & 0xff;
          }
          else {
            uVar13 = FUN_005c814c(&local_f0);
            if (uVar13 != 0x10) goto LAB_00893194;
LAB_00893584:
            uVar20 = 4;
LAB_0089331c:
            auVar33._8_8_ = 0;
            auVar33._0_8_ = unaff_x26;
          }
          local_1c0 = auVar33._8_8_;
          sVar4 = *(short *)(lVar23 + 0x18);
          unaff_x26 = auVar33._0_8_ & 0xffffffffffffff00 | uVar20;
          if ((sVar4 == 0xb) || (sVar4 == 0x22)) {
            if (local_90 != local_80) {
              free(local_90);
            }
            uVar27 = 0;
            goto LAB_0089379c;
          }
          if ((sVar4 == 10) || (sVar4 == 0x21)) {
            lVar21 = *param_1;
            lVar22 = *(long *)(lVar23 + 0x50);
            cVar10 = *(char *)(*(long *)(lVar23 + 0x28) + lVar17);
            local_98 = *(undefined8 *)(*(long *)(lVar23 + 0x28) + lVar17 + 8);
            local_a0 = (void *)CONCAT71(local_a0._1_7_,cVar10);
            if (cVar10 == '\0') {
              uVar14 = FUN_00b44b5c(&local_a0);
            }
            else {
              uVar14 = FUN_005c814c(&local_a0);
            }
            FUN_00fda678(&local_c0,lVar22 + 0x18,uVar14);
            FUN_00fda678(local_b0,&local_c0,local_1c8);
            local_a0 = *(void **)(lVar23 + 0x40);
            if (local_a0 != (void *)0x0) {
              FUN_00ef4498(&local_a0,local_a0,2);
            }
            local_98 = CONCAT44(local_98._4_4_,*(undefined4 *)(lVar23 + 0x3c));
            auVar31 = FUN_007e2c9c(lVar21,local_b0,&local_a0,unaff_x26,local_1c0,0,0);
            local_d0 = auVar31._0_8_;
            local_110._8_4_ = auVar31._8_4_;
            local_c8 = CONCAT44(local_c8._4_4_,local_110._8_4_);
            local_110 = auVar31;
            if (local_a0 != (void *)0x0) {
              FUN_00ef1b74(&local_a0);
            }
            if ((0x40 < (uint)local_b0._8_4_) && ((void *)local_b0._0_8_ != (void *)0x0)) {
              operator_delete__((void *)local_b0._0_8_);
            }
            if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
              operator_delete__(local_c0);
            }
          }
        }
        auVar34 = FUN_007e0ac4(*param_1,local_f0,local_e8,local_d0,local_c8);
        local_d0 = auVar34._0_8_;
        local_120._8_4_ = auVar34._8_4_;
        uVar20 = local_88 & 0xffffffff;
        local_c8 = CONCAT44(local_c8._4_4_,local_120._8_4_);
LAB_00893470:
        if (local_88._4_4_ <= (uint)uVar20) {
LAB_008934d4:
          local_120 = auVar34;
          FUN_00ffe354(&local_90,local_80,0);
          uVar20 = local_88 & 0xffffffff;
          auVar34 = local_120;
        }
      }
      uVar14 = (undefined4)((ulong)in_stack_fffffffffffffd98 >> 0x20);
      uVar15 = (undefined4)((ulong)in_stack_fffffffffffffda8 >> 0x20);
      lVar28 = lVar28 + 0x10;
      local_90[uVar20 * 2] = local_d0;
      (local_90 + uVar20 * 2)[1] = local_c8;
      uVar13 = (uint)local_88 + 1;
      local_88 = CONCAT44(local_88._4_4_,uVar13);
      if (lVar28 == ((ulong)(param_5 - 1) + 1) * 0x10) goto LAB_00893bdc;
      uVar20 = (ulong)uVar13;
    } while( true );
  }
  local_88 = 0x800000000;
  lVar28 = 0;
  local_90 = local_80;
  do {
    lVar17 = *(long *)(*(long *)(*param_2 + lVar28) + 0x20);
    local_b0 = auVar31;
    auVar31 = thunk_FUN_007c8f34(*(undefined8 *)(lVar17 + 0x28),*(undefined8 *)(lVar17 + 0x30));
    lVar17 = auVar31._0_8_;
    lVar23 = (auVar31._8_8_ & 0xffffffff) * 0x10;
    cVar10 = *(char *)(*(long *)(lVar17 + 0x28) + lVar23);
    if (cVar10 == (char)local_f0) {
      if (cVar10 != '\0') goto LAB_00893254;
      if (*(long *)(*(long *)(lVar17 + 0x28) + lVar23 + 8) != local_e8) goto LAB_00893240;
      uVar20 = local_88 & 0xffffffff;
      if (local_88._4_4_ <= (uint)local_88) goto LAB_008932fc;
    }
    else {
LAB_00893240:
      if (*(short *)(lVar17 + 0x18) != 0x76) {
        if (*(short *)(lVar17 + 0x18) != 0x79) goto LAB_00893254;
      }
      local_b0 = auVar31;
      cVar10 = FUN_0062f260(&local_f0);
      local_98 = *(undefined8 *)(*(long *)(lVar17 + 0x28) + lVar23 + 8);
      local_a0 = (void *)CONCAT71(local_a0._1_7_,*(undefined1 *)(*(long *)(lVar17 + 0x28) + lVar23))
      ;
      cVar11 = FUN_0062f260(&local_a0);
      if ((cVar10 == cVar11) && ((cVar10 != '\0' || (extraout_x1_00 == extraout_x1)))) {
        if ((char)local_f0 == '\0') {
          cVar10 = FUN_00b44b3c(&local_f0);
        }
        else {
          cVar10 = (byte)((char)local_f0 - 0xeU) < 0x69;
        }
        puVar24 = *(undefined8 **)(lVar17 + 0x20);
        local_a0 = *(void **)(lVar17 + 0x40);
        lVar23 = *param_1;
        uVar29 = *puVar24;
        uVar25 = puVar24[1];
        uVar14 = 0x79;
        if (cVar10 == '\0') {
          uVar14 = 0x76;
        }
        uVar3 = puVar24[5];
        in_stack_fffffffffffffd98 = puVar24[6];
        FUN_00620e6c(&local_a0);
        in_stack_fffffffffffffda0 =
             CONCAT62((int6)(in_stack_fffffffffffffda0 >> 0x10),local_1b0) & 0xfffffffffffff000;
        local_98 = CONCAT44(local_98._4_4_,*(undefined4 *)(lVar17 + 0x3c));
        local_1b0 = local_1b0 & 0xf000;
        auVar34 = FUN_007e3d8c(lVar23,uVar14,&local_a0,local_f0,local_e8,uVar29,uVar25,lVar23,uVar3,
                               in_stack_fffffffffffffd98,in_stack_fffffffffffffda0);
        local_140._8_4_ = auVar34._8_4_;
        local_b0._8_4_ = local_140._8_4_;
        auVar31._8_8_ = local_b0._8_8_;
        auVar31._0_8_ = auVar34._0_8_;
        local_140 = auVar34;
        if (local_a0 != (void *)0x0) {
          local_b0._0_8_ = auVar34._0_8_;
          FUN_00ef1b74(&local_a0);
          auVar31._8_8_ = local_b0._8_8_;
          auVar31._0_8_ = local_b0._0_8_;
        }
      }
      else {
        auVar34 = FUN_007e0ac4(*param_1,local_f0,local_e8,local_b0._0_8_,local_b0._8_8_);
        local_130._8_4_ = auVar34._8_4_;
        local_b0._8_4_ = local_130._8_4_;
        auVar31._8_8_ = local_b0._8_8_;
        auVar31._0_8_ = auVar34._0_8_;
        local_130 = auVar34;
      }
LAB_00893254:
      uVar20 = local_88 & 0xffffffff;
      if (local_88._4_4_ <= (uint)local_88) {
LAB_008932fc:
        local_b0 = auVar31;
        FUN_00ffe354(&local_90,local_80,0,0x10);
        uVar20 = local_88 & 0xffffffff;
        auVar31 = local_b0;
      }
    }
    uVar14 = (undefined4)((ulong)in_stack_fffffffffffffd98 >> 0x20);
    uVar15 = (undefined4)((ulong)in_stack_fffffffffffffda8 >> 0x20);
    lVar28 = lVar28 + 0x10;
    *(undefined1 (*) [16])(local_90 + uVar20 * 2) = auVar31;
    uVar20 = (local_88 & 0xffffffff) + 1;
    local_88 = CONCAT44(local_88._4_4_,(int)uVar20);
    uVar20 = uVar20 & 0xffffffff;
  } while (lVar28 != ((ulong)(param_5 - 1) + 1) * 0x10);
  lVar28 = *param_1;
  if ((char)local_f0 == '\0') {
    local_b0 = auVar31;
    cVar10 = FUN_00b44b3c(&local_f0);
    auVar31 = local_b0;
  }
  else {
    cVar10 = (byte)((char)local_f0 - 0xeU) < 0x69;
  }
  uVar16 = 0x77;
  if (cVar10 == '\0') {
    uVar16 = 0x74;
  }
LAB_00893660:
  local_188 = (ulong)(param_5 - 1);
  local_b0 = auVar31;
  auVar31 = FUN_007e1d48(lVar28,uVar16,&local_e0,auVar32._0_8_,auVar32._8_8_,local_90,uVar20,0);
  lVar28 = auVar31._0_8_;
  uVar20 = auVar31._8_8_ & 0xffffffff;
  if (local_90 != local_80) {
    free(local_90);
  }
LAB_00893698:
  lVar17 = *(long *)*param_2;
  auVar31 = FUN_0086a248(param_1,param_2,param_5);
  uVar29 = auVar31._0_8_;
  if (param_8 == '\0') {
    puVar24 = *(undefined8 **)(lVar17 + 0x60);
    lVar23 = 0x50;
    if (*(short *)(lVar17 + 0x18) != 0xcb) {
      lVar23 = 0x28;
    }
    puVar1 = (undefined8 *)(*(long *)(lVar17 + 0x20) + lVar23);
    lVar17 = *param_1;
    uVar15 = FUN_00a7a8d4(puVar24);
    local_90 = (undefined8 *)0x0;
    local_88 = 0;
    local_80[0] = 0;
    local_160 = *puVar24;
    uStack_158 = puVar24[1];
    local_150 = puVar24[2];
    auVar35 = FUN_007d8368(lVar17,uVar29,auVar31._8_8_,&local_e0,lVar28,uVar20,*puVar1,puVar1[1],
                           &local_160,CONCAT44(uVar14,uVar15),
                           in_stack_fffffffffffffda0 & 0xffffffffffff0000,&local_90);
  }
  else {
    lVar23 = uVar20 * 0x10;
    FUN_00b2b05c(&local_90,param_1[1],*(undefined8 *)(*param_1 + 0x30),
                 *(undefined1 *)(*(long *)(lVar28 + 0x28) + lVar23),
                 *(undefined8 *)(*(long *)(lVar28 + 0x28) + lVar23 + 8));
    local_a0 = (void *)CONCAT71(local_a0._1_7_,(undefined1)local_88);
    local_98 = local_80[0];
    uVar14 = FUN_0062f470(&local_a0);
    lVar21 = *param_1;
    FUN_00fda678(&local_90,*(long *)(lVar28 + 0x50) + 0x18,uVar14);
    auVar34 = FUN_007e2c9c(lVar21,&local_90,&local_e0,local_a0,local_98,0,0);
    if ((0x40 < (uint)local_88) && (local_90 != (undefined8 *)0x0)) {
      operator_delete__(local_90);
    }
    puVar24 = *(undefined8 **)(lVar17 + 0x60);
    uVar27 = *(undefined1 *)(*(long *)(lVar28 + 0x28) + lVar23);
    uVar25 = *(undefined8 *)(*(long *)(lVar28 + 0x28) + lVar23 + 8);
    lVar23 = *param_1;
    lVar28 = 0x50;
    if (*(short *)(lVar17 + 0x18) != 0xcb) {
      lVar28 = 0x28;
    }
    puVar1 = (undefined8 *)(*(long *)(lVar17 + 0x20) + lVar28);
    uVar14 = FUN_00a7a8d4(puVar24);
    local_90 = (undefined8 *)0x0;
    local_88 = 0;
    local_80[0] = 0;
    local_160 = *puVar24;
    uStack_158 = puVar24[1];
    local_150 = puVar24[2];
    auVar35 = FUN_007d8ac0(lVar23,uVar29,auVar31._8_8_,&local_e0,auVar34._0_8_,auVar34._8_8_,*puVar1
                           ,puVar1[1],&local_160,uVar27,uVar25,CONCAT44(uVar15,uVar14),
                           *(undefined2 *)(*(long *)(lVar17 + 0x60) + 0x20),&local_90);
  }
  lVar28 = 0;
  do {
    puVar24 = (undefined8 *)(*param_2 + lVar28);
    lVar28 = lVar28 + 0x10;
    local_88 = CONCAT44(local_88._4_4_,auVar35._8_4_);
    local_90 = auVar35._0_8_;
    FUN_0089269c(param_1,*puVar24,&local_90,1);
  } while (lVar28 != (local_188 + 1) * 0x10);
  uVar27 = 1;
  FUN_0087c148(param_1,uVar29);
LAB_0089379c:
  if (local_e0 != 0) {
    FUN_00ef1b74(&local_e0);
  }
  return uVar27;
LAB_00893bdc:
  lVar28 = *param_1;
  local_120 = auVar34;
  if ((char)local_f0 == '\0') {
    cVar10 = FUN_00b44b3c(&local_f0);
  }
  else {
    cVar10 = (byte)((char)local_f0 - 0xeU) < 0x69;
  }
  auVar31._8_8_ = local_b0._8_8_;
  auVar31._0_8_ = local_b0._0_8_;
  uVar20 = (ulong)uVar13;
  uVar16 = 0x77;
  if (cVar10 == '\0') {
    uVar16 = 0x74;
  }
  goto LAB_00893660;
}

