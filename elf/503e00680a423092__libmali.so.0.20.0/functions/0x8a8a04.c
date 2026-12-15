// 功能：功能未能确认；可见对 LZCOUNT、switchD_007c5b20::caseD_1 的调用。
// rea decompile_all
// name: FUN_008a8a04
// address: 0x8a8a04
// body: available
// range: 0x8a8a04-0x8a9db7 inclusive
// range: 0x8a9e24-0x8aa2ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008a8a04(long *param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte bVar6;
  byte bVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  undefined1 uVar7;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  long *plVar20;
  undefined8 uVar21;
  undefined2 uVar22;
  long lVar23;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  undefined8 extraout_x1_02;
  ulong extraout_x1_03;
  undefined1 *puVar24;
  long extraout_x1_04;
  long extraout_x1_05;
  undefined8 uVar25;
  undefined8 *puVar26;
  ulong unaff_x21;
  ulong uVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  short sVar31;
  ulong uVar32;
  code *pcVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  ulong in_stack_fffffffffffffdb0;
  ulong in_stack_fffffffffffffdc0;
  uint local_1c0;
  long local_1a8;
  uint local_1a0;
  uint local_180;
  ulong local_168;
  long local_160;
  ulong local_158;
  byte local_150;
  undefined7 uStack_14f;
  long local_148;
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined1 local_110 [128];
  undefined1 *local_90;
  undefined8 local_88;
  undefined1 auStack_80 [128];
  
  local_160 = **(long **)(param_2 + 0x20);
  local_158 = (*(long **)(param_2 + 0x20))[1];
  local_150 = **(byte **)(param_2 + 0x28);
  local_148 = *(long *)(*(byte **)(param_2 + 0x28) + 8);
  pbVar19 = (byte *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
  bVar1 = *pbVar19;
  lVar23 = (local_158 & 0xffffffff) * 0x10;
  cVar9 = *(char *)(*(long *)(local_160 + 0x28) + lVar23);
  if ((cVar9 == **(char **)(param_2 + 0x28)) &&
     ((cVar9 != '\0' ||
      (*(long *)(*(long *)(local_160 + 0x28) + lVar23 + 8) ==
       *(long *)(*(char **)(param_2 + 0x28) + 8))))) {
    param_2 = local_160;
    uVar30 = local_158;
    goto LAB_008a8b24;
  }
  if (*(short *)(local_160 + 0x18) == 0x9f) {
    local_90 = *(undefined1 **)(param_2 + 0x40);
    lVar23 = *param_1;
    if (local_90 != (undefined1 *)0x0) {
      FUN_00ef4498(&local_90,local_90,2);
    }
    local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
    sVar31 = 0x9f;
    puVar26 = *(undefined8 **)(local_160 + 0x20);
    uVar21 = CONCAT71(uStack_14f,local_150);
LAB_008a8bac:
    auVar34 = FUN_007df47c(lVar23,sVar31,&local_90,uVar21,local_148,*puVar26,puVar26[1],0);
joined_r0x008a8bc4:
    param_2 = auVar34._0_8_;
    uVar30 = auVar34._8_8_;
    if (local_90 != (undefined1 *)0x0) {
      FUN_00ef1b74(&local_90);
    }
    goto LAB_008a8b24;
  }
  lVar23 = FUN_007d25b8(*param_1,local_160,local_158);
  if (lVar23 != 0) {
    local_90 = *(undefined1 **)(param_2 + 0x40);
    lVar23 = *param_1;
    if (local_90 != (undefined1 *)0x0) {
      FUN_00ef4498(&local_90,local_90,2);
    }
    local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
    auVar34 = FUN_007df47c(lVar23,0x9f,&local_90,CONCAT71(uStack_14f,local_150),local_148,local_160,
                           local_158,0);
    if (local_90 != (undefined1 *)0x0) {
      FUN_00ef1b74(&local_90);
    }
    if (param_2 != auVar34._0_8_) {
      param_2 = auVar34._0_8_;
      uVar30 = auVar34._8_8_;
      goto LAB_008a8b24;
    }
  }
  lVar23 = local_148;
  bVar8 = local_150;
  auVar4._8_8_ = local_120._8_8_;
  auVar4._0_8_ = local_120._0_8_;
  auVar37._8_8_ = local_120._8_8_;
  auVar37._0_8_ = local_120._0_8_;
  auVar36._8_8_ = local_120._8_8_;
  auVar36._0_8_ = local_120._0_8_;
  auVar34._8_8_ = local_120._8_8_;
  auVar34._0_8_ = local_120._0_8_;
  sVar31 = *(short *)(local_160 + 0x18);
  if ((ushort)(sVar31 - 0x9cU) < 3) {
    plVar20 = *(long **)(local_160 + 0x20);
    puVar24 = (undefined1 *)CONCAT71(uStack_14f,local_150);
    bVar1 = *(byte *)(*(long *)(*plVar20 + 0x28) + (ulong)*(uint *)(plVar20 + 1) * 0x10);
    lVar29 = *(long *)(*(long *)(*plVar20 + 0x28) + (ulong)*(uint *)(plVar20 + 1) * 0x10 + 8);
    local_120._8_8_ = local_148;
    local_90 = (undefined1 *)CONCAT71(local_90._1_7_,bVar1);
    local_120._0_8_ = puVar24;
    local_88 = lVar29;
    if (bVar1 == local_150) {
      if (local_150 == 0) {
        if (lVar29 != local_148) goto LAB_008a8cbc;
        local_130._0_8_ = (ulong)(uint7)local_130._1_7_ << 8;
LAB_008a935c:
        if (lVar29 != lVar23) {
LAB_008a8d08:
          local_88 = lVar23;
          local_130._8_8_ = lVar29;
          local_90 = puVar24;
          uVar18 = FUN_00b44b5c(local_130);
LAB_008a8d18:
          if (bVar8 == 0) {
            uVar14 = FUN_00b44b5c();
          }
          else {
            uVar14 = FUN_005c814c(&local_90);
          }
          if (uVar14 < uVar18) {
            local_130._0_8_ = *(long *)(param_2 + 0x40);
            lVar23 = *param_1;
            FUN_00620e6c(local_130);
            local_130._8_4_ = *(undefined4 *)(param_2 + 0x3c);
            auVar34 = FUN_007df47c(lVar23,0x9f,local_130,CONCAT71(uStack_14f,local_150),local_148,
                                   **(undefined8 **)(local_160 + 0x20),
                                   (*(undefined8 **)(local_160 + 0x20))[1],0);
            param_2 = auVar34._0_8_;
            uVar30 = auVar34._8_8_;
            if (local_130._0_8_ != 0) {
              FUN_00ef1b74(local_130);
            }
            goto LAB_008a8b24;
          }
        }
      }
    }
    else {
      if (bVar1 == 0) {
LAB_008a8cbc:
        uVar18 = FUN_00b44b5c(&local_90);
      }
      else {
        uVar18 = FUN_005c814c(&local_90);
      }
      if (bVar8 == 0) {
        uVar14 = FUN_00b44b5c();
      }
      else {
        uVar14 = FUN_005c814c(local_120);
      }
      if (uVar18 < uVar14) {
        local_90 = *(undefined1 **)(param_2 + 0x40);
        lVar23 = *param_1;
        FUN_00620e6c(&local_90);
        local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
        uVar21 = CONCAT71(uStack_14f,local_150);
        puVar26 = *(undefined8 **)(local_160 + 0x20);
        goto LAB_008a8bac;
      }
      local_88 = lVar23;
      local_130[0] = bVar1;
      if (bVar1 != bVar8) {
        if (bVar1 == 0) goto LAB_008a8d08;
        local_130._8_8_ = lVar29;
        local_90 = puVar24;
        uVar18 = FUN_005c814c(local_130);
        goto LAB_008a8d18;
      }
      if (bVar8 == 0) goto LAB_008a935c;
    }
    param_2 = *plVar20;
    uVar30 = plVar20[1];
    goto LAB_008a8b24;
  }
  lVar23 = *(long *)(param_2 + 0x30);
  if (((lVar23 != 0) && (*(long *)(lVar23 + 0x20) == 0)) &&
     (*(short *)(*(long *)(lVar23 + 0x10) + 0x18) == 0x9e)) goto LAB_008a9400;
  if (sVar31 == 0x76) {
    if ((*(char *)((long)param_1 + 0x19) == '\0') || (local_120 = auVar37, (char)param_1[3] != '\0')
       ) goto LAB_008a8c24;
    local_120 = auVar4;
    if ((*(long *)(local_160 + 0x30) == 0) ||
       ((local_120 = auVar34, *(long *)(*(long *)(local_160 + 0x30) + 0x20) != 0 ||
        (local_120 = auVar36, local_150 == 2)))) goto LAB_008a8c24;
    lVar23 = (local_158 & 0xffffffff) * 0x10;
    lVar29 = (ulong)*(uint *)(*(long **)(local_160 + 0x20) + 1) * 0x10;
    lVar28 = *(long *)(**(long **)(local_160 + 0x20) + 0x28);
    local_140._8_8_ = *(undefined8 *)(lVar28 + lVar29 + 8);
    local_140[0] = *(undefined1 *)(lVar28 + lVar29);
    local_130._8_8_ = *(undefined8 *)(*(long *)(local_160 + 0x28) + lVar23 + 8);
    local_130[0] = *(undefined1 *)(*(long *)(local_160 + 0x28) + lVar23);
    local_120._8_8_ = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    local_120[0] = **(undefined1 **)(param_2 + 0x28);
    iVar17 = FUN_0062f3e0(local_140);
    uVar14 = FUN_0062f470(local_130);
    uVar11 = FUN_0062f470(local_120);
    uVar18 = 0;
    if (uVar11 != 0) {
      uVar18 = uVar14 / uVar11;
    }
    auVar34 = FUN_00866650(*(undefined8 *)(*param_1 + 0x30),local_120._0_8_,local_120._8_8_,
                           uVar18 * iVar17);
    lVar23 = *(long *)(*(long *)(local_160 + 0x20) + 0x28);
    sVar31 = *(short *)(lVar23 + 0x18);
    if (((sVar31 != 10) && (sVar31 != 0x21)) ||
       ((plVar20 = (long *)param_1[1], *(char *)((long)param_1 + 0x19) != '\0' &&
        ((auVar34[0] == '\0' || (plVar20[(auVar34._0_8_ & 0xff) + 0xe] == 0)))))) {
      sVar31 = *(short *)(local_160 + 0x18);
      goto LAB_008a8c10;
    }
    lVar23 = *(long *)(lVar23 + 0x50);
    if (*(uint *)(lVar23 + 0x20) < 0x41) {
      iVar17 = (int)*(undefined8 *)(lVar23 + 0x18);
    }
    else {
      iVar17 = (int)**(undefined8 **)(lVar23 + 0x18);
    }
    pcVar33 = *(code **)(*plVar20 + 0x30);
    uVar21 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
    if (pcVar33 == FUN_0062c514) {
      uVar7 = FUN_00864910();
    }
    else {
      uVar7 = (*pcVar33)(plVar20,uVar21);
    }
    if ((bVar1 ^ 1) == 0) {
      iVar17 = uVar18 + uVar18 * iVar17 + -1;
    }
    else {
      iVar17 = uVar18 * iVar17;
    }
    local_90 = *(undefined1 **)(param_2 + 0x40);
    FUN_00620e6c(&local_90);
    local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
    auVar34 = FUN_007e0ac4(*param_1,auVar34._0_8_,auVar34._8_8_,**(undefined8 **)(local_160 + 0x20),
                           (*(undefined8 **)(local_160 + 0x20))[1]);
    lVar29 = *param_1;
    FUN_007e2ee4(lVar29,(long)iVar17,&local_90,uVar7,0,0,0);
    uVar22 = 0x76;
    puVar24 = (undefined1 *)local_120._0_8_;
    lVar23 = local_120._8_8_;
LAB_008a91f4:
    auVar34 = FUN_007e3d8c(lVar29,uVar22,&local_90,puVar24,lVar23,auVar34._0_8_,auVar34._8_8_);
  }
  else {
LAB_008a8c10:
    lVar23 = local_160;
    if (sVar31 == 0x94) {
      cVar9 = FUN_007c9100(local_160,1,local_158 & 0xffffffff);
      lVar23 = local_160;
      if (cVar9 == '\0') {
        sVar31 = *(short *)(local_160 + 0x18);
      }
      else {
        lVar29 = (local_158 & 0xffffffff) * 0x10;
        plVar20 = (long *)param_1[1];
        uVar7 = *(undefined1 *)(*(long *)(local_160 + 0x28) + lVar29);
        uVar21 = *(undefined8 *)(*(long *)(local_160 + 0x28) + lVar29 + 8);
        if ((((char)param_1[3] == '\0') ||
            (cVar9 = FUN_00864568(plVar20,0x94,uVar7,uVar21), cVar9 != '\0')) &&
           (*(code **)(*plVar20 + 0x368) != (code *)&LAB_005c52c4)) {
          cVar9 = (**(code **)(*plVar20 + 0x368))
                            (plVar20,uVar7,uVar21,CONCAT71(uStack_14f,local_150),local_148);
          lVar23 = local_160;
          if (cVar9 != '\0') {
            local_120._0_8_ = *(long *)(local_160 + 0x40);
            FUN_00620e6c();
            local_120._8_4_ = *(undefined4 *)(lVar23 + 0x3c);
            puVar26 = *(undefined8 **)(local_160 + 0x20);
            uVar21 = *puVar26;
            uVar25 = puVar26[1];
            auVar34 = FUN_007df47c(*param_1,0x9f,local_120,CONCAT71(uStack_14f,local_150),local_148,
                                   puVar26[5],puVar26[6],0);
            auVar36 = FUN_007df47c(*param_1,0x9f,local_120,CONCAT71(uStack_14f,local_150),local_148,
                                   *(undefined8 *)(*(long *)(local_160 + 0x20) + 0x50),
                                   *(undefined8 *)(*(long *)(local_160 + 0x20) + 0x58),0);
            local_90 = *(undefined1 **)(param_2 + 0x40);
            lVar23 = *param_1;
            FUN_00620e6c(&local_90);
            local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
            auVar34 = FUN_007e15d4(lVar23,0x94,&local_90,CONCAT71(uStack_14f,local_150),local_148,
                                   uVar21,uVar25,*(undefined4 *)(param_2 + 0x3c),auVar34,auVar36,
                                   in_stack_fffffffffffffdc0 & 0xffffffffffff0000);
            param_2 = auVar34._0_8_;
            if (local_90 != (undefined1 *)0x0) {
              FUN_00ef1b74(&local_90);
            }
            uVar30 = auVar34._8_8_;
            if (local_120._0_8_ != 0) {
              FUN_00ef1b74(local_120);
            }
            goto LAB_008a8b24;
          }
          sVar31 = *(short *)(local_160 + 0x18);
        }
        else {
          sVar31 = *(short *)(lVar23 + 0x18);
        }
      }
    }
    if (sVar31 == 0x86) {
      cVar9 = FUN_007c9100(lVar23,1,local_158 & 0xffffffff);
      lVar23 = local_148;
      if (cVar9 != '\0') {
        plVar20 = (long *)param_1[1];
        uVar21 = CONCAT71(uStack_14f,local_150);
        if ((char)param_1[3] != '\0') {
          cVar9 = FUN_007f5ac4(plVar20,0x86,uVar21,local_148);
          if (cVar9 == '\0') goto LAB_008a8c24;
        }
        cVar9 = (**(code **)(*plVar20 + 0x4e0))(plVar20,0x86,uVar21,lVar23);
        if (cVar9 != '\0') {
          lVar23 = *(long *)(local_160 + 0x20);
          uVar27 = *(ulong *)(lVar23 + 0x30);
          uVar30 = (ulong)*(uint *)(lVar23 + 0x30);
          lVar23 = *(long *)(lVar23 + 0x28);
          uVar32 = uVar27 & 0xffffffff00000000 | uVar30;
          FUN_007cf3b4(&local_90,*param_1,lVar23,uVar32,0);
          local_120 = FUN_0062f260(&local_150);
          iVar12 = FUN_0062f470(local_120);
          iVar17 = (uint)local_88;
          iVar13 = FUN_007c48fc(&local_90);
          if ((iVar12 == 0) || ((uint)(iVar17 - iVar13) <= 0x1fU - (int)LZCOUNT(iVar12))) {
            local_120._0_8_ = *(long *)(param_2 + 0x40);
            FUN_00620e6c(local_120);
            lVar29 = param_1[1];
            local_120._8_4_ = *(undefined4 *)(param_2 + 0x3c);
            uVar21 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
            auVar34 = FUN_00b2af30(lVar29,CONCAT71(uStack_14f,local_150),local_148,uVar21,1);
            auVar36 = FUN_007df47c(*param_1,0x9f,local_120,CONCAT71(uStack_14f,local_150),local_148,
                                   **(undefined8 **)(local_160 + 0x20),
                                   (*(undefined8 **)(local_160 + 0x20))[1],0);
            uVar18 = (uint)*(byte *)(*(long *)(lVar23 + 0x28) + uVar30 * 0x10);
            if ((uVar18 != (auVar34._0_4_ & 0xff)) ||
               ((uVar18 == 0 &&
                (*(long *)(*(long *)(lVar23 + 0x28) + uVar30 * 0x10 + 8) != auVar34._8_8_)))) {
              auVar34 = FUN_007e06b4(*param_1,lVar23,uVar32,local_120,auVar34._0_8_,auVar34._8_8_);
              lVar23 = auVar34._0_8_;
              uVar30 = auVar34._8_8_ & 0xffffffff;
              FUN_0087c148(param_1,lVar23);
            }
            auVar34 = FUN_007e3d8c(*param_1,0x86,local_120,CONCAT71(uStack_14f,local_150),local_148,
                                   auVar36._0_8_,auVar36._8_8_,auVar36._8_8_,lVar23,
                                   uVar27 & 0xffffffff00000000 | uVar30,
                                   in_stack_fffffffffffffdb0 & 0xffffffffffff0000);
            param_2 = auVar34._0_8_;
            if (local_120._0_8_ != 0) {
              FUN_00ef1b74(local_120);
            }
            FUN_007a2304(&local_90);
            uVar30 = auVar34._8_8_;
            goto LAB_008a8b24;
          }
          FUN_007a2304(&local_90);
        }
      }
    }
LAB_008a8c24:
    bVar8 = local_150;
    if ((int)param_1[2] == 2) {
      if (local_150 == 0) {
        cVar9 = FUN_00b44b3c(&local_150);
      }
      else {
        cVar9 = (byte)(local_150 - 0xe) < 0x69;
      }
      if ((cVar9 != '\0') && (*(short *)(local_160 + 0x18) == 0xac)) {
        cVar9 = FUN_007c9100(local_160,1,local_158 & 0xffffffff);
        if (cVar9 != '\0') {
          lVar23 = **(long **)(local_160 + 0x20);
          if (*(short *)(lVar23 + 0x18) == 0x74) {
            cVar9 = FUN_007c9100(lVar23,1,(int)(*(long **)(local_160 + 0x20))[1]);
            if (cVar9 != '\0') {
              lVar29 = **(long **)(local_160 + 0x20);
              lVar23 = (ulong)*(uint *)(*(long **)(local_160 + 0x20) + 1) * 0x10;
              local_88 = *(ulong *)(*(long *)(lVar29 + 0x28) + lVar23 + 8);
              local_90 = (undefined1 *)
                         CONCAT71(local_90._1_7_,*(undefined1 *)(*(long *)(lVar29 + 0x28) + lVar23))
              ;
              cVar9 = FUN_0062f34c(&local_90);
              cVar10 = FUN_0062f34c(&local_150);
              if ((cVar9 == cVar10) && ((cVar9 != '\0' || (extraout_x1_00 == extraout_x1)))) {
                uVar2 = *(ushort *)(lVar29 + 0x38);
                uVar30 = 0;
                uVar14 = FUN_0062f3e0(&local_150);
                local_90 = auStack_80;
                local_88 = 0x800000000;
                uVar18 = 0;
                uVar11 = (uint)uVar2;
                if (uVar14 != 0) {
                  uVar18 = uVar11 / uVar14;
                }
                if (uVar11 != 0) {
                  do {
                    lVar23 = uVar30 * 0x28;
                    uVar14 = (int)uVar30 + uVar18;
                    uVar30 = (ulong)uVar14;
                    FUN_00623230(&local_90,*(long *)(lVar29 + 0x20) + lVar23);
                  } while (uVar14 != uVar11);
                }
                local_120._0_8_ = *(long *)(param_2 + 0x40);
                lVar23 = *param_1;
                FUN_00620e6c(local_120);
                local_120._8_4_ = *(undefined4 *)(param_2 + 0x3c);
                auVar34 = FUN_007e204c(lVar23,CONCAT71(uStack_14f,local_150),local_148,local_120,
                                       local_90,local_88 & 0xffffffff);
                param_2 = auVar34._0_8_;
                if (local_120._0_8_ != 0) {
                  FUN_00ef1b74(local_120);
                }
                FUN_007fa02c(&local_90);
                uVar30 = auVar34._8_8_;
                goto LAB_008a8b24;
              }
            }
          }
        }
        bVar8 = local_150;
      }
    }
    if (bVar8 == 0) {
      cVar9 = FUN_00b44b3c(&local_150);
    }
    else {
      cVar9 = (byte)(bVar8 - 0xe) < 0x69;
    }
    if (cVar9 == '\0') {
      uVar16 = switchD_007c5b20::caseD_1(&local_160);
      uVar15 = FUN_0062f470(&local_150);
      FUN_007c4284(local_120,uVar16,uVar15);
      auVar34 = FUN_007e5bec(*param_1,local_160,local_158,local_120);
      if (auVar34._0_8_ != 0) {
        local_90 = *(undefined1 **)(param_2 + 0x40);
        lVar23 = *param_1;
        FUN_00620e6c(&local_90);
        local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
        auVar34 = FUN_007df47c(lVar23,0x9f,&local_90,CONCAT71(uStack_14f,local_150),local_148,
                               auVar34._0_8_,auVar34._8_8_,0);
        uVar30 = auVar34._8_8_;
        param_2 = auVar34._0_8_;
        if (local_90 != (undefined1 *)0x0) {
          FUN_00ef1b74(&local_90);
        }
        if ((0x40 < (uint)local_120._8_4_) && ((void *)local_120._0_8_ != (void *)0x0)) {
          operator_delete__((void *)local_120._0_8_);
        }
        goto LAB_008a8b24;
      }
      if ((0x40 < (uint)local_120._8_4_) && ((void *)local_120._0_8_ != (void *)0x0)) {
        operator_delete__((void *)local_120._0_8_);
      }
    }
    if (*(char *)((long)param_1 + 0x19) == '\0') {
LAB_008a8c54:
      auVar34 = FUN_0087fc88(param_1,param_2);
      if (auVar34._0_8_ == 0) {
        cVar9 = FUN_007c9100(local_160,1,local_158 & 0xffffffff);
        lVar23 = local_160;
        sVar31 = *(short *)(local_160 + 0x18);
        if ((cVar9 == '\0') || (sVar31 != 0xca)) goto LAB_008a9c18;
        if (((*(ushort *)(local_160 + 0x1a) >> 7 & 7) == 0) &&
           ((*(byte *)(local_160 + 0x1a) >> 3 & 1) == 0)) {
          local_88 = *(ulong *)(local_160 + 0x58);
          local_90 = (undefined1 *)CONCAT71(local_90._1_7_,*(undefined1 *)(local_160 + 0x50));
          iVar17 = FUN_0062f470(&local_90);
          uVar18 = FUN_0062f470(&local_150);
          if ((iVar17 + 7U & 0xfffffff8) < uVar18) {
            local_90 = *(undefined1 **)(lVar23 + 0x40);
            bVar1 = *(byte *)(lVar23 + 0x1b);
            lVar29 = *param_1;
            FUN_00620e6c(&local_90);
            local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(lVar23 + 0x3c));
            puVar26 = *(undefined8 **)(lVar23 + 0x20);
            auVar34 = FUN_007d7d1c(lVar29,bVar1 >> 2 & 3,&local_90,CONCAT71(uStack_14f,local_150),
                                   local_148,*puVar26,puVar26[1],puVar26[6],puVar26[5],puVar26[6],
                                   *(undefined1 *)(lVar23 + 0x50),*(undefined8 *)(lVar23 + 0x58),
                                   *(undefined8 *)(lVar23 + 0x60));
            param_2 = auVar34._0_8_;
            if (local_90 != (undefined1 *)0x0) {
              FUN_00ef1b74(&local_90);
            }
            FUN_007ecae0(*param_1,local_160,1,param_2);
            uVar30 = auVar34._8_8_;
            goto LAB_008a8b24;
          }
        }
LAB_008a9e78:
        bVar8 = local_150;
        auVar5 = local_120;
        goto LAB_008a951c;
      }
LAB_008a8c64:
      param_2 = auVar34._0_8_;
      uVar30 = auVar34._8_8_;
      goto LAB_008a8b24;
    }
    plVar20 = (long *)param_1[1];
    sVar31 = *(short *)(local_160 + 0x18);
    if (*(code **)(*plVar20 + 0x4e0) == (code *)&LAB_0071aa78) {
      if ((local_150 != 0) && (plVar20[(long)(int)(uint)local_150 + 0xe] != 0)) goto LAB_008a8c54;
      auVar5 = local_120;
      if (sVar31 != 0x77) goto LAB_008a9510;
LAB_008a9518:
      bVar8 = local_150;
      goto LAB_008a951c;
    }
    cVar9 = (**(code **)(*plVar20 + 0x4e0))(plVar20,sVar31,CONCAT71(uStack_14f,local_150),local_148)
    ;
    if (cVar9 != '\0') goto LAB_008a8c54;
    sVar31 = *(short *)(local_160 + 0x18);
LAB_008a9c18:
    if (sVar31 == 0x77) {
      if (*(char *)((long)param_1 + 0x19) != '\0') goto LAB_008a9e78;
      local_120._0_8_ = local_110;
      local_120._8_8_ = 0x800000000;
      uVar2 = *(ushort *)(local_160 + 0x38);
      if (uVar2 == 0) {
LAB_008a9e44:
        auVar34 = FUN_007d7930(*param_1,CONCAT71(uStack_14f,local_150),local_148);
      }
      else {
        lVar23 = 0;
        local_1a8 = 0;
        uVar18 = 0;
        local_1a0 = 0;
        bVar3 = false;
        local_1c0 = 0;
        do {
          lVar29 = *(long *)(*(long *)(local_160 + 0x20) + lVar23);
          uVar14 = *(uint *)(*(long *)(local_160 + 0x20) + lVar23 + 8);
          if (*(short *)(lVar29 + 0x18) != 0x31) {
            if (bVar3) {
              if ((undefined1 *)local_120._0_8_ != local_110) {
                free((void *)local_120._0_8_);
              }
              sVar31 = *(short *)(local_160 + 0x18);
              goto LAB_008a9510;
            }
            bVar3 = true;
            local_1c0 = uVar18;
            local_1a8 = lVar29;
            local_1a0 = uVar14;
          }
          uVar21 = *(undefined8 *)(*param_1 + 0x30);
          if (local_150 != 0) {
                    /* WARNING: Could not recover jumptable at 0x008a9db4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            auVar34 = (*(code *)(&UNK_008a9db8 + (long)(char)(&DAT_01288f68)[local_150 - 0xe] * 4))
                                ();
            return auVar34;
          }
          bVar8 = FUN_00b45f20(&local_150);
          lVar28 = (ulong)uVar14 * 0x10;
          uVar27 = unaff_x21 & 0xffffffffffffff00 | (ulong)bVar8;
          local_130._8_8_ = *(undefined8 *)(*(long *)(lVar29 + 0x28) + lVar28 + 8);
          local_130[0] = *(undefined1 *)(*(long *)(lVar29 + 0x28) + lVar28);
          uVar16 = FUN_0062f3e0(local_130);
          cVar9 = FUN_005c820c(unaff_x21 & 0xffffff00 | (ulong)bVar8,uVar16);
          uVar30 = 0;
          if (cVar9 == '\0') {
            cVar9 = FUN_00b45044(uVar21,uVar27,extraout_x1_02,uVar16);
            uVar30 = extraout_x1_03;
          }
          local_90 = (undefined1 *)CONCAT71(local_90._1_7_,cVar9);
          local_88 = uVar30;
          if ((uint)local_120._12_4_ <= (uint)local_120._8_4_) {
            FUN_00ffe354(local_120,local_110,0);
          }
          uVar18 = uVar18 + 1;
          lVar23 = lVar23 + 0x28;
          *(long *)(local_120._0_8_ + (ulong)(uint)local_120._8_4_ * 0x10) = (long)local_90;
          ((long *)(local_120._0_8_ + (ulong)(uint)local_120._8_4_ * 0x10))[1] = local_88;
          uVar14 = local_120._8_4_ + 1;
          local_120._8_4_ = uVar14;
          unaff_x21 = uVar27;
        } while (uVar18 != uVar2);
        if (!bVar3) goto LAB_008a9e44;
        local_88 = 0x800000000;
        local_90 = auStack_80;
        if (uVar14 != 0) {
          lVar23 = 0;
          uVar18 = 0;
          do {
            if (uVar18 == local_1c0) {
              lVar29 = *param_1;
              local_130._0_8_ = *(long *)(local_1a8 + 0x40);
              FUN_00620e6c(local_130);
              local_130._8_4_ = *(undefined4 *)(local_1a8 + 0x3c);
              uVar11 = local_180 & 0xfffff000;
              local_180 = CONCAT22(local_180._2_2_,(short)uVar11);
              local_168 = local_168 & 0xffffffff00000000 | (ulong)local_1a0;
              auVar34 = FUN_007df47c(lVar29,0x9f,local_130,
                                     *(undefined8 *)(local_120._0_8_ + (ulong)local_1c0 * 0x10),
                                     ((undefined8 *)(local_120._0_8_ + (ulong)local_1c0 * 0x10))[1],
                                     local_1a8,local_168,uVar11);
              local_140 = auVar34;
              if (local_130._0_8_ != 0) {
                FUN_00ef1b74(local_130,local_130._0_8_);
              }
              FUN_0087c148(param_1,local_140._0_8_);
              FUN_00623230(&local_90,local_140);
            }
            else {
              auVar34 = FUN_007d7930(*param_1,*(undefined8 *)(local_120._0_8_ + lVar23),
                                     ((undefined8 *)(local_120._0_8_ + lVar23))[1]);
              local_130 = auVar34;
              if (local_88._4_4_ <= (uint)local_88) {
                FUN_00ffe354(&local_90,auStack_80,0,0x10);
              }
              *(undefined1 (*) [16])(local_90 + (ulong)(uint)local_88 * 0x10) = local_130;
              local_88 = CONCAT44(local_88._4_4_,(uint)local_88 + 1);
            }
            uVar18 = uVar18 + 1;
            lVar23 = lVar23 + 0x10;
          } while (uVar18 != uVar14);
        }
        local_130._0_8_ = *(long *)(param_2 + 0x40);
        lVar23 = *param_1;
        FUN_00620e6c(local_130);
        local_130._8_4_ = *(undefined4 *)(param_2 + 0x3c);
        auVar34 = FUN_007e1d48(lVar23,0x77,local_130,CONCAT71(uStack_14f,local_150),local_148,
                               local_90,local_88 & 0xffffffff,0);
        if (local_130._0_8_ != 0) {
          FUN_00ef1b74(local_130);
        }
        FUN_007fa02c(&local_90);
      }
      param_2 = auVar34._0_8_;
      uVar30 = auVar34._8_8_;
      if ((undefined1 *)local_120._0_8_ != local_110) {
        free((void *)local_120._0_8_);
      }
      goto LAB_008a8b24;
    }
LAB_008a9510:
    bVar8 = local_150;
    lVar23 = local_160;
    auVar5 = local_120;
    if (sVar31 != 0xac) goto LAB_008a9518;
    if (local_150 == 0) {
      cVar9 = FUN_00b44b3c(&local_150);
      auVar5 = local_120;
    }
    else {
      cVar9 = (byte)(local_150 - 0xe) < 0x69;
    }
    if (cVar9 == '\0') {
      plVar20 = *(long **)(lVar23 + 0x20);
      lVar23 = *plVar20;
      uVar18 = *(uint *)(plVar20 + 1);
      uVar30 = plVar20[1];
      lVar29 = (ulong)uVar18 * 0x10;
      local_120[0] = *(char *)(*(long *)(lVar23 + 0x28) + lVar29);
      local_120._8_8_ = *(undefined8 *)(*(long *)(lVar23 + 0x28) + lVar29 + 8);
      local_120._1_7_ = auVar5._1_7_;
      if (local_120[0] == '\0') {
        cVar9 = FUN_00b44b3c(local_120);
      }
      else {
        cVar9 = (byte)(local_120[0] - 0xeU) < 0x69;
      }
      auVar5._8_8_ = local_120._8_8_;
      auVar5._0_8_ = local_120._0_8_;
      if (cVar9 == '\0') goto LAB_008a951c;
      bVar6 = FUN_0062f260();
      bVar8 = local_150;
      auVar5._8_8_ = local_120._8_8_;
      auVar5._0_8_ = local_120._0_8_;
      if (local_150 != bVar6) goto LAB_008a951c;
      if ((local_150 == 0) && (local_148 != extraout_x1_01)) goto LAB_008a9894;
      if ((char)param_1[3] != '\0') {
        cVar9 = FUN_00864568(param_1[1],0x76,(ulong)(byte)local_120[0],local_120._8_8_);
        auVar5._8_8_ = local_120._8_8_;
        auVar5._0_8_ = local_120._0_8_;
        if (cVar9 == '\0') goto LAB_008a951c;
      }
      local_90 = *(undefined1 **)(param_2 + 0x40);
      FUN_00620e6c(&local_90);
      plVar20 = (long *)param_1[1];
      local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
      pcVar33 = *(code **)(*plVar20 + 0x30);
      uVar21 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
      uVar7 = (*pcVar33)(plVar20,uVar21);
      iVar17 = 0;
      if ((bVar1 ^ 1) == 0) {
        iVar17 = FUN_0062f3e0(local_120,0);
        iVar17 = iVar17 + -1;
      }
      lVar29 = *param_1;
      uVar30 = uVar30 & 0xffffffff00000000 | (ulong)uVar18;
      FUN_007e2ee4(lVar29,iVar17,&local_90,uVar7,0,0,0);
      uVar21 = CONCAT71(uStack_14f,local_150);
      uVar25 = 0x76;
LAB_008a9828:
      auVar34 = FUN_007e3d8c(lVar29,uVar25,&local_90,uVar21,local_148,lVar23,uVar30);
      goto joined_r0x008a8bc4;
    }
LAB_008a951c:
    if (bVar8 == 0) {
LAB_008a9894:
      local_120 = auVar5;
      cVar9 = FUN_00b44b3c(&local_150);
    }
    else {
      cVar9 = (byte)(bVar8 - 0xe) < 0x69;
      local_120 = auVar5;
    }
    if (cVar9 == '\0') {
      cVar9 = FUN_008a6c00(param_1,param_2,0);
      if (cVar9 != '\0') {
        uVar30 = 0;
        goto LAB_008a8b24;
      }
    }
    if ((*(short *)(local_160 + 0x18) - 0x43U & 0xfffd) != 0) {
LAB_008a954c:
      if (((*(char *)((long)param_1 + 0x19) == '\0') && (*(short *)(local_160 + 0x18) == 0x79)) &&
         (lVar28 = **(long **)(local_160 + 0x20), (ushort)(*(short *)(lVar28 + 0x18) - 0x9cU) < 3))
      {
        puVar24 = *(undefined1 **)(**(long **)(lVar28 + 0x20) + 0x28);
        local_88 = *(ulong *)(puVar24 + 8);
        local_90 = (undefined1 *)CONCAT71(local_90._1_7_,*puVar24);
        cVar9 = FUN_0062f34c(&local_90);
        cVar10 = FUN_0062f34c(&local_150);
        if ((cVar9 == cVar10) && ((cVar9 != '\0' || (extraout_x1_05 == extraout_x1_04)))) {
          lVar29 = *param_1;
          lVar23 = **(long **)(local_160 + 0x20);
          local_90 = *(undefined1 **)(lVar23 + 0x40);
          FUN_00620e6c(&local_90);
          local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(lVar23 + 0x3c));
          uVar21 = CONCAT71(uStack_14f,local_150);
          uVar25 = 0x79;
          lVar23 = **(long **)(lVar28 + 0x20);
          uVar30 = (*(long **)(lVar28 + 0x20))[1];
          goto LAB_008a9828;
        }
      }
      auVar34 = FUN_0086bee0(param_1,param_2);
      if (auVar34._0_8_ != 0) goto LAB_008a8c64;
      uVar2 = *(ushort *)(local_160 + 0x18);
      if ((((0x34 < uVar2) && ((uVar2 < 0x38 || (uVar2 - 0x82 < 3)))) &&
          (3 < *(int *)(*(long *)(param_1[1] + 8) + 0x1c8) - 0x30U)) && ((char)param_1[3] == '\0'))
      {
        cVar9 = FUN_007c9100(local_160,1,local_158 & 0xffffffff);
        if (cVar9 != '\0') {
          cVar9 = FUN_0087281c(**(undefined8 **)(local_160 + 0x20),
                               (*(undefined8 **)(local_160 + 0x20))[1],1);
          if (cVar9 == '\0') {
            cVar9 = FUN_0087281c(*(undefined8 *)(*(long *)(local_160 + 0x20) + 0x28),
                                 *(undefined8 *)(*(long *)(local_160 + 0x20) + 0x30),1);
            if (cVar9 == '\0') goto LAB_008a9400;
          }
          bVar1 = local_150;
          if (local_150 == 0) {
            cVar9 = FUN_00b44b28(&local_150);
          }
          else {
            cVar9 = (byte)(local_150 - 2) < 6;
          }
          if (cVar9 == '\0') {
            cVar9 = FUN_00864568(param_1[1],*(undefined2 *)(local_160 + 0x18),bVar1,local_148);
            if (cVar9 == '\0') goto LAB_008a9400;
          }
          local_90 = *(undefined1 **)(param_2 + 0x40);
          FUN_00620e6c(&local_90);
          local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
          auVar34 = FUN_007df47c(*param_1,0x9f,&local_90,CONCAT71(uStack_14f,local_150),local_148,
                                 **(undefined8 **)(local_160 + 0x20),
                                 (*(undefined8 **)(local_160 + 0x20))[1],0);
          FUN_007df47c(*param_1,0x9f,&local_90,CONCAT71(uStack_14f,local_150),local_148,
                       *(undefined8 *)(*(long *)(local_160 + 0x20) + 0x28),
                       *(undefined8 *)(*(long *)(local_160 + 0x20) + 0x30),0);
          lVar29 = *param_1;
          uVar22 = *(undefined2 *)(local_160 + 0x18);
          puVar24 = (undefined1 *)(ulong)local_150;
          lVar23 = local_148;
          goto LAB_008a91f4;
        }
      }
LAB_008a9400:
      param_2 = 0;
      uVar30 = 0;
      goto LAB_008a8b24;
    }
    cVar9 = FUN_007c9100(local_160,1,local_158 & 0xffffffff);
    if (cVar9 == '\0') goto LAB_008a954c;
    cVar9 = FUN_007c9144(local_160,1);
    if (cVar9 != '\0') goto LAB_008a954c;
    if ((char)param_1[3] != '\0') {
      cVar9 = FUN_00864568(param_1[1],*(undefined2 *)(local_160 + 0x18),local_150,local_148);
      if (cVar9 == '\0') goto LAB_008a954c;
    }
    local_90 = *(undefined1 **)(param_2 + 0x40);
    FUN_00620e6c(&local_90);
    local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_2 + 0x3c));
    auVar34 = FUN_007df47c(*param_1,0x9f,&local_90,CONCAT71(uStack_14f,local_150),local_148,
                           **(undefined8 **)(local_160 + 0x20),
                           (*(undefined8 **)(local_160 + 0x20))[1],0);
    auVar36 = FUN_007df47c(*param_1,0x9f,&local_90,CONCAT71(uStack_14f,local_150),local_148,
                           *(undefined8 *)(*(long *)(local_160 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(local_160 + 0x20) + 0x30),0);
    auVar37 = FUN_007d44b0(*param_1,CONCAT71(uStack_14f,local_150),local_148,
                           *(undefined1 *)(*(long *)(local_160 + 0x28) + 0x10),
                           *(undefined8 *)(*(long *)(local_160 + 0x28) + 0x18));
    auVar34 = FUN_007e8394(*param_1,*(undefined2 *)(local_160 + 0x18),&local_90,auVar37._0_8_,
                           auVar37._8_8_,auVar34._0_8_,auVar34._8_8_,local_160,auVar36,
                           *(undefined8 *)(*(long *)(local_160 + 0x20) + 0x50),
                           *(undefined8 *)(*(long *)(local_160 + 0x20) + 0x58));
  }
  param_2 = auVar34._0_8_;
  uVar30 = auVar34._8_8_;
  if (local_90 != (undefined1 *)0x0) {
    FUN_00ef1b74(&local_90);
  }
LAB_008a8b24:
  auVar35._8_8_ = uVar30;
  auVar35._0_8_ = param_2;
  return auVar35;
}

