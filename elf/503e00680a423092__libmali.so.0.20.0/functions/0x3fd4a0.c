// 功能：功能未能确认；可见将 1 写入 lVar5 偏移 4 处的操作。
// rea decompile_all
// name: FUN_003fd4a0
// address: 0x3fd4a0
// body: available
// range: 0x3fd4a0-0x3fe7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003fd4a0(undefined8 *param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined **ppuVar14;
  undefined *puVar15;
  undefined *puVar16;
  ulong uVar17;
  ulong unaff_x24;
  undefined8 *puVar18;
  ulong unaff_x25;
  undefined1 auVar19 [16];
  undefined4 uVar20;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  ulong local_1c0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  ulong local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  ulong local_128;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ulong local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  iVar4 = FUN_003fd040();
  if (iVar4 == 0) goto LAB_003fd568;
  puVar15 = &DAT_013512a0;
  uVar17 = 0;
  do {
    uVar13 = (int)uVar17 + 1;
    iVar4 = FUN_003fa7a0(param_1,(&PTR_s_gl_MaxAtomicCounterBindings_01351290)[uVar17 * 5],
                         (&DAT_01351298)[uVar17 * 5],*(undefined4 *)(puVar15 + 0xc),puVar15,
                         *(undefined4 *)(puVar15 + 0x10));
    if (iVar4 == 0) goto LAB_003fd520;
    puVar15 = puVar15 + 0x28;
    uVar17 = (ulong)uVar13;
  } while (uVar13 != 0x10);
  if ((*(int *)(param_1 + 0x15) == 0) && ((*(uint *)(param_1 + 2) >> 3 & 1) == 0)) {
    uVar13 = *(uint *)(param_1 + 0x11);
joined_r0x003fdb54:
    if (uVar13 != 0) goto LAB_003fdb58;
  }
  else {
    ppuVar14 = (undefined **)&DAT_01351638;
    do {
      puVar15 = ppuVar14[-1];
      puVar16 = ppuVar14[-2];
      iVar4 = *(int *)ppuVar14;
      lVar5 = FUN_003f7480(param_1[0x1b],2,1);
      unaff_x24 = unaff_x24 & 0xffffffff00000000 | (ulong)puVar15 & 0xffffffff;
      if (lVar5 == 0) goto LAB_003fdc04;
      ppuVar14 = ppuVar14 + 3;
      lVar6 = FUN_003f50c0(*param_1,1);
      if (lVar6 == 0) goto LAB_003fdc04;
      puVar11 = *(undefined8 **)(lVar6 + 0x38);
      *(long *)(lVar6 + 8) = lVar5;
      uVar9 = FUN_0041eda0((long)iVar4);
      *puVar11 = uVar9;
      iVar4 = FUN_003d4c00(param_1 + 0x21,puVar16,unaff_x24,lVar6);
      if (iVar4 == 0) goto LAB_003fdc04;
      iVar4 = FUN_003d4c00(param_1 + 0x1d,puVar16,puVar15,0x25);
      if (iVar4 == 0) goto LAB_003fdc14;
    } while (ppuVar14 != &PTR_s_disable_alpha_to_coverage_01351758);
    if (*(int *)(param_1 + 0x11) == 0) {
      uVar13 = *(uint *)(param_1 + 2) >> 3 & 1;
      goto joined_r0x003fdb54;
    }
LAB_003fdb58:
    ppuVar14 = (undefined **)&DAT_01351778;
    do {
      puVar15 = ppuVar14[-1];
      puVar16 = ppuVar14[-2];
      iVar4 = *(int *)ppuVar14;
      lVar5 = FUN_003f7480(param_1[0x1b],2,1);
      unaff_x25 = unaff_x25 & 0xffffffff00000000 | (ulong)puVar15 & 0xffffffff;
      if (lVar5 == 0) goto LAB_003fdc04;
      ppuVar14 = ppuVar14 + 3;
      lVar6 = FUN_003f50c0(*param_1,1);
      if (lVar6 == 0) goto LAB_003fdc04;
      puVar11 = *(undefined8 **)(lVar6 + 0x38);
      *(long *)(lVar6 + 8) = lVar5;
      uVar9 = FUN_0041eda0((long)iVar4);
      *puVar11 = uVar9;
      iVar4 = FUN_003d4c00(param_1 + 0x21,puVar16,unaff_x25,lVar6);
      if (iVar4 == 0) goto LAB_003fdc04;
      iVar4 = FUN_003d4c00(param_1 + 0x1d,puVar16,puVar15,0x1d);
      if (iVar4 == 0) goto LAB_003fdc14;
    } while (ppuVar14 != &PTR_s_gl_MaxShaderPixelLocalStorageSiz_01351850);
  }
  uVar9 = DAT_013507e8;
  puVar15 = PTR_s_gl_MaxFragmentImageUniforms_013507e0;
  lVar5 = FUN_003f7480(param_1[0x1b],2,1);
  if ((lVar5 == 0) || (lVar6 = FUN_003f50c0(*param_1,1), lVar6 == 0)) goto LAB_003fdc1c;
  puVar18 = *(undefined8 **)(lVar6 + 0x38);
  *(long *)(lVar6 + 8) = lVar5;
  puVar11 = param_1 + 0x21;
  uVar7 = FUN_0041eda0(8);
  *puVar18 = uVar7;
  iVar4 = FUN_003d4c00(puVar11,puVar15,uVar9,lVar6);
  uVar9 = DAT_01351868;
  puVar15 = PTR_s_gl_MaxFragmentAtomicCounters_01351860;
  if ((iVar4 == 0) ||
     ((lVar5 = FUN_003f7480(param_1[0x1b],2,1), lVar5 == 0 ||
      (lVar6 = FUN_003f50c0(*param_1,1), lVar6 == 0)))) goto LAB_003fdc1c;
  puVar18 = *(undefined8 **)(lVar6 + 0x38);
  *(long *)(lVar6 + 8) = lVar5;
  uVar7 = FUN_0041eda0(8);
  *puVar18 = uVar7;
  iVar4 = FUN_003d4c00(puVar11,puVar15,uVar9,lVar6);
  uVar9 = DAT_013507c8;
  puVar15 = PTR_s_gl_MaxFragmentAtomicCounterBuffe_013507c0;
  if ((iVar4 == 0) ||
     ((lVar5 = FUN_003f7480(param_1[0x1b],2,1), lVar5 == 0 ||
      (lVar6 = FUN_003f50c0(*param_1,1), lVar6 == 0)))) goto LAB_003fdc1c;
  puVar18 = *(undefined8 **)(lVar6 + 0x38);
  *(long *)(lVar6 + 8) = lVar5;
  uVar7 = FUN_0041eda0(8);
  *puVar18 = uVar7;
  iVar4 = FUN_003d4c00(puVar11,puVar15,uVar9,lVar6);
  uVar9 = DAT_013507a8;
  puVar15 = PTR_s_gl_MaxCombinedShaderOutputResour_013507a0;
  if ((iVar4 == 0) ||
     ((lVar5 = FUN_003f7480(param_1[0x1b],2,1), lVar5 == 0 ||
      (lVar6 = FUN_003f50c0(*param_1,1), lVar6 == 0)))) goto LAB_003fdc1c;
  puVar18 = *(undefined8 **)(lVar6 + 0x38);
  *(long *)(lVar6 + 8) = lVar5;
  uVar7 = FUN_0041eda0(0x2f);
  *puVar18 = uVar7;
  iVar4 = FUN_003d4c00(puVar11,puVar15,uVar9,lVar6);
  if (iVar4 == 0) goto LAB_003fdc1c;
  iVar4 = *(int *)param_1[0x1a];
  if (iVar4 == 1) {
    iVar4 = FUN_003fbf00(param_1,param_2);
    if (iVar4 == 0) goto LAB_003fd568;
  }
  else if (iVar4 == 2) {
    iVar4 = FUN_003fb1c0(param_1);
    if (iVar4 == 0) goto LAB_003fd568;
    FUN_003f6ea0(&local_90);
    uVar17 = local_50 & 0xffffffffffff1fff;
    uVar13 = (uint)uVar17;
    uStack_58 = CONCAT44(uStack_58._4_4_ & 0xf0000000 | uStack_58._4_4_ & 0x7fff | 0x80000,
                         (undefined4)uStack_58);
    local_50 = CONCAT44((int)(uVar17 >> 0x20),uVar13 & 0xfffe0000 | uVar13 & 0x7fff | 0x12000);
    lVar5 = FUN_003f7640(*param_1,*(undefined8 *)(param_1[0x1b] + 0x48));
    if (lVar5 == 0) goto LAB_003fdc1c;
    *(undefined1 *)(lVar5 + 4) = 1;
    auVar19 = FUN_00513de0(PTR_s_gl_HelperInvocation_01357040);
    local_1c0 = local_50;
    local_200 = local_90;
    uStack_1f8 = uStack_88;
    local_1f0 = local_80;
    uStack_1e8 = uStack_78;
    local_1e0 = local_70;
    uStack_1d8 = uStack_68;
    local_1d0 = local_60;
    uStack_1c8 = uStack_58;
    lVar5 = FUN_003fa5e0(param_1,auVar19._0_8_,auVar19._8_8_,lVar5,&local_200,4,0x19,0x34);
    if (lVar5 == 0) goto LAB_003fdc1c;
    if ((*(int *)(param_1 + 0x11) != 0) || ((*(uint *)(param_1 + 2) >> 3 & 1) != 0)) {
      FUN_003f6ea0(&local_48);
      local_8 = CONCAT44(local_8._4_4_,(uint)local_8 & 0xfffe0000 | (uint)local_8 & 0x7fff | 0x16000
                        );
      uStack_10 = CONCAT44(uStack_10._4_4_ & 0xf0000000 | uStack_10._4_4_ & 0x7fff | 0x80000,
                           (undefined4)uStack_10);
      lVar5 = FUN_003f7260(param_1[0x1b],2,1,3,0);
      if ((lVar5 == 0) || (lVar5 = FUN_003f7640(*param_1,lVar5), lVar5 == 0)) goto LAB_003fdc1c;
      *(undefined1 *)(lVar5 + 4) = 1;
      auVar19 = FUN_00513de0(PTR_s_gl_PrimitiveID_01356fa8);
      local_1c0 = local_8;
      local_200 = local_48;
      uStack_1f8 = uStack_40;
      local_1f0 = local_38;
      uStack_1e8 = uStack_30;
      local_1e0 = local_28;
      uStack_1d8 = uStack_20;
      local_1d0 = local_18;
      uStack_1c8 = uStack_10;
      lVar6 = FUN_003fcb80(param_1,auVar19._0_8_,auVar19._8_8_,lVar5,&local_200,4,0x19,0x21,0x1d);
      if (lVar6 == 0) goto LAB_003fdc1c;
      cVar3 = FUN_004c1ce0(param_1[0x1a]);
      uVar12 = 0x19;
      if (cVar3 == '\0') {
        uVar12 = 0x12;
      }
      auVar19 = FUN_00513de0(PTR_s_gl_Layer_01357070,0x19);
      uVar9 = 0x3a;
      uVar20 = 0x1d;
LAB_003fde54:
      local_1c0 = local_8;
      local_200 = local_48;
      uStack_1f8 = uStack_40;
      local_1f0 = local_38;
      uStack_1e8 = uStack_30;
      local_1e0 = local_28;
      uStack_1d8 = uStack_20;
      local_1d0 = local_18;
      uStack_1c8 = uStack_10;
      lVar5 = FUN_003fcb80(param_1,auVar19._0_8_,auVar19._8_8_,lVar5,&local_200,4,uVar12,uVar9,
                           uVar20);
      goto joined_r0x003fe17c;
    }
  }
  else {
    if (iVar4 != 4) {
      if (iVar4 == 6) {
        iVar4 = FUN_003fc4c0(param_1,param_2);
        if (iVar4 == 0) goto LAB_003fd568;
        FUN_003f6ea0(&local_d8);
        local_98 = local_98 | 0x6000;
        uStack_a0 = CONCAT44(uStack_a0._4_4_ & 0xf0000000 | uStack_a0._4_4_ & 0x7fff | 0x80000,
                             (undefined4)uStack_a0);
        lVar5 = FUN_003f7480(param_1[0x1b],1,3);
        if ((lVar5 == 0) || (lVar5 = FUN_003f7640(*param_1,lVar5), lVar5 == 0)) goto LAB_003fdc1c;
        *(undefined1 *)(lVar5 + 4) = 1;
        iVar4 = FUN_003fb8e0(param_1);
        uVar9 = DAT_01351258;
        puVar15 = PTR_s_gl_TessCoord_01351250;
        if (iVar4 == 0) goto LAB_003fdc1c;
        local_170 = local_98;
        local_190 = local_b8;
        uStack_188 = uStack_b0;
        local_180 = local_a8;
        uStack_178 = uStack_a0;
        local_1b0 = local_d8;
        uStack_1a8 = uStack_d0;
        local_1a0 = local_c8;
        uStack_198 = uStack_c0;
        local_200 = local_d8;
        uStack_1f8 = uStack_d0;
        local_1f0 = local_c8;
        uStack_1e8 = uStack_c0;
        local_1e0 = local_b8;
        uStack_1d8 = uStack_b0;
        local_1d0 = local_a8;
        uStack_1c8 = uStack_a0;
        local_1c0 = local_98;
        lVar5 = FUN_003fa5e0(param_1,PTR_s_gl_TessCoord_01351250,DAT_01351258,lVar5,&local_200,4,
                             0x19,0x37);
        if (lVar5 != 0) {
          iVar4 = FUN_003d4c00(param_1 + 0x1d,puVar15,uVar9,0x25);
          if (iVar4 != 0) {
            FUN_003f6ea0(&local_90);
            local_50 = local_50 | 0x6000;
            uStack_58 = CONCAT44(uStack_58._4_4_ & 0xf0000000 | uStack_58._4_4_ & 0x7fff | 0x100000,
                                 (undefined4)uStack_58);
            lVar5 = FUN_003f7480(param_1[0x1b],1,4);
            if (lVar5 != 0) {
              FUN_003f6ea0(&local_48);
              puVar10 = (undefined4 *)FUN_003f6e80(*param_1);
              if (puVar10 == (undefined4 *)0x0) goto LAB_003fdc1c;
              *puVar10 = 0x2d;
              puVar10[0xe] = 4;
              uVar13 = 0x46;
              if (*(int *)param_1[0x1a] != 5) {
                uVar13 = 0x40;
              }
              local_1c0 = local_50;
              local_200 = local_90;
              uStack_1f8 = uStack_88;
              local_1f0 = local_80;
              uStack_1e8 = uStack_78;
              local_1e0 = local_70;
              uStack_1d8 = uStack_68;
              local_1d0 = local_60;
              uStack_1c8 = uStack_58;
              puVar11 = (undefined8 *)
                        FUN_003f7580(*param_1,lVar5,&local_200,&PTR_s_gl_Position_01351748,puVar10,0
                                    );
              if (puVar11 != (undefined8 *)0x0) {
                *(uint *)((long)puVar11 + 0x8c) = uVar13;
                *puVar11 = 0;
                *(undefined4 *)(puVar11 + 0xe) = 0;
                *(undefined8 **)(puVar10 + 8) = puVar11;
                local_128 = local_50;
                local_168 = local_90;
                uStack_160 = uStack_88;
                local_158 = local_80;
                uStack_150 = uStack_78;
                local_148 = local_70;
                uStack_140 = uStack_68;
                local_138 = local_60;
                uStack_130 = uStack_58;
                local_200 = local_90;
                uStack_1f8 = uStack_88;
                local_1f0 = local_80;
                uStack_1e8 = uStack_78;
                local_1e0 = local_70;
                uStack_1d8 = uStack_68;
                local_1d0 = local_60;
                uStack_1c8 = uStack_58;
                local_1c0 = local_50;
                lVar6 = FUN_003fa5e0(param_1,"gl_PerVertex",0xc,puVar10,&local_200,4,6,0x4a);
                if ((lVar6 == 0) ||
                   (iVar4 = FUN_003d4c00(param_1 + 0x1d,"gl_PerVertex",0xc,0x25), iVar4 == 0))
                goto LAB_003fdc0c;
                auVar19 = FUN_00513de0((&PTR_LAB_01356ea0)[uVar13]);
                local_200 = local_90;
                uStack_1f8 = uStack_88;
                local_1f0 = local_80;
                uStack_1e8 = uStack_78;
                local_1e0 = local_70;
                uStack_1d8 = uStack_68;
                local_1d0 = local_60;
                uStack_1c8 = uStack_58;
                local_1c0 = local_50;
                lVar5 = FUN_003fa5e0(param_1,auVar19._0_8_,auVar19._8_8_,lVar5,&local_200,1,6,uVar13
                                    );
                if ((lVar5 != 0) &&
                   (iVar4 = FUN_003d4c00(param_2,PTR_s_gl_Position_01351748,DAT_01351750,lVar6),
                   iVar4 != 0)) goto LAB_003fda80;
              }
            }
          }
        }
      }
      else {
        if (iVar4 == 5) {
          iVar4 = FUN_003fc4c0(param_1,param_2);
          if (iVar4 == 0) goto LAB_003fd568;
          iVar4 = FUN_003faac0(param_1,param_2,0,1,0,0x25);
          if ((iVar4 == 0) || (iVar4 = FUN_003fb8e0(param_1,0), iVar4 == 0)) goto LAB_003fdc1c;
          FUN_003f6ea0(&local_48);
          local_8 = local_8 | 0x6000;
          uStack_10 = CONCAT44(uStack_10._4_4_ & 0xf0000000 | uStack_10._4_4_ & 0x7fff | 0x80000,
                               (undefined4)uStack_10);
          lVar5 = FUN_003f7260(param_1[0x1b],2,1,3,0);
          if (lVar5 == 0) goto LAB_003fdc1c;
          auVar19 = FUN_00513de0(PTR_s_gl_InvocationID_01357048);
          local_1c0 = local_8;
          local_200 = local_48;
          uStack_1f8 = uStack_40;
          local_1f0 = local_38;
          uStack_1e8 = uStack_30;
          local_1e0 = local_28;
          uStack_1d8 = uStack_20;
          local_1d0 = local_18;
          uStack_1c8 = uStack_10;
          lVar5 = FUN_003fcb80(param_1,auVar19._0_8_,auVar19._8_8_,lVar5,&local_200,4,0x19,0x35,0x25
                              );
          if (lVar5 == 0) goto LAB_003fdc1c;
          bVar1 = *(int *)(param_1 + 0x12) != 0;
          bVar2 = *(int *)(param_1 + 0xc) != 0;
          if (((bVar2) || (bVar1)) || (7 < *(uint *)(param_1 + 2))) {
            uVar9 = FUN_003f7480(param_1[0x1b],1,4);
            FUN_003f6ea0(&local_48);
            uStack_10 = CONCAT44(uStack_10._4_4_ & 0xf0000000 | uStack_10._4_4_ & 0x7fff | 0x100000,
                                 (undefined4)uStack_10);
            local_8 = CONCAT53(local_8._3_5_,
                               CONCAT12(local_8._2_1_ & 0xf8 | local_8._2_1_ & 1 | 4,(short)local_8)
                              ) | 0x6000;
            lVar5 = FUN_003f92e0(*param_1,uVar9,2);
            if (lVar5 == 0) goto LAB_003fdc1c;
            if (*(uint *)(param_1 + 2) < 8) {
              if (bVar1) {
                local_1c0 = local_8;
                local_200 = local_48;
                uStack_1f8 = uStack_40;
                local_1f0 = local_38;
                uStack_1e8 = uStack_30;
                local_1e0 = local_28;
                uStack_1d8 = uStack_20;
                local_1d0 = local_18;
                uStack_1c8 = uStack_10;
                lVar6 = FUN_003fcb80(param_1,PTR_s_gl_BoundingBoxOES_01351260,DAT_01351268,lVar5,
                                     &local_200,4,8,0x3f,0x1f);
                if (lVar6 == 0) goto LAB_003fdc1c;
              }
              auVar19._8_8_ = DAT_01350418;
              auVar19._0_8_ = PTR_s_gl_BoundingBoxEXT_01350410;
              if (bVar2) {
                uVar9 = 0x3f;
                uVar12 = 8;
                uVar20 = 0x13;
                goto LAB_003fde54;
              }
            }
            else {
              auVar19 = FUN_00513de0(PTR_s_gl_BoundingBox_01357098);
              local_200 = local_48;
              uStack_1f8 = uStack_40;
              local_1f0 = local_38;
              uStack_1e8 = uStack_30;
              local_1e0 = local_28;
              uStack_1d8 = uStack_20;
              local_1d0 = local_18;
              uStack_1c8 = uStack_10;
              local_1c0 = local_8;
              lVar5 = FUN_003fa5e0(param_1,auVar19._0_8_,auVar19._8_8_,lVar5,&local_200,4,8,0x3f);
              if ((lVar5 == 0) ||
                 ((bVar1 && (iVar4 = FUN_00513fc0(param_1[0x1c],PTR_s_gl_BoundingBoxOES_01351240,
                                                  DAT_01351248,lVar5), iVar4 == 0))))
              goto LAB_003fdc1c;
              if (bVar2) {
                iVar4 = FUN_00513fc0(param_1[0x1c],PTR_s_gl_BoundingBoxEXT_013503f0,DAT_013503f8,
                                     lVar5);
                goto joined_r0x003fe798;
              }
            }
          }
          goto LAB_003fda80;
        }
        FUN_003f6ea0(&local_168);
        local_128 = local_128 | 0x6000;
        uStack_130 = CONCAT44(uStack_130._4_4_ & 0xf0000000 | uStack_130._4_4_ & 0x7fff | 0x80000,
                              (undefined4)uStack_130);
        lVar5 = FUN_003f7260(param_1[0x1b],2,1,3,0);
        if ((lVar5 == 0) || (lVar6 = FUN_003f7640(*param_1,lVar5), lVar6 == 0)) goto LAB_003fdc1c;
        *(undefined1 *)(lVar6 + 4) = 1;
        auVar19 = FUN_00513de0(PTR_s_gl_InvocationID_01357048);
        local_200 = local_168;
        uStack_1f8 = uStack_160;
        local_1f0 = local_158;
        uStack_1e8 = uStack_150;
        local_1e0 = local_148;
        uStack_1d8 = uStack_140;
        local_1d0 = local_138;
        uStack_1c8 = uStack_130;
        local_1c0 = local_128;
        lVar8 = FUN_003fa5e0(param_1,auVar19._0_8_,auVar19._8_8_,lVar6,&local_200,4,0x19,0x35);
        if (lVar8 != 0) {
          puVar11 = param_1 + 0x1d;
          iVar4 = FUN_003d4c00(puVar11,auVar19._0_8_,auVar19._8_8_,0x1d);
          uVar9 = DAT_013504e8;
          puVar15 = PTR_s_gl_PrimitiveIDIn_013504e0;
          if (iVar4 != 0) {
            local_98 = local_128;
            local_d8 = local_168;
            uStack_d0 = uStack_160;
            local_c8 = local_158;
            uStack_c0 = uStack_150;
            local_b8 = local_148;
            uStack_b0 = uStack_140;
            local_a8 = local_138;
            uStack_a0 = uStack_130;
            local_200 = local_168;
            uStack_1f8 = uStack_160;
            local_1f0 = local_158;
            uStack_1e8 = uStack_150;
            local_1e0 = local_148;
            uStack_1d8 = uStack_140;
            local_1d0 = local_138;
            uStack_1c8 = uStack_130;
            local_1c0 = local_128;
            lVar6 = FUN_003fa5e0(param_1,PTR_s_gl_PrimitiveIDIn_013504e0,DAT_013504e8,lVar6,
                                 &local_200,4,0x19,0x21);
            if ((lVar6 != 0) && (iVar4 = FUN_003d4c00(puVar11,puVar15,uVar9,0x1d), iVar4 != 0)) {
              uStack_130 = CONCAT44(uStack_130._4_4_ & 0xf0000000 |
                                    uStack_130._4_4_ & 0x7fff | 0x100000,(undefined4)uStack_130);
              auVar19 = FUN_00513de0(PTR_s_gl_PrimitiveID_01357078);
              local_90 = local_168;
              uStack_88 = uStack_160;
              local_50 = local_128;
              local_80 = local_158;
              uStack_78 = uStack_150;
              local_70 = local_148;
              uStack_68 = uStack_140;
              local_60 = local_138;
              uStack_58 = uStack_130;
              local_200 = local_168;
              uStack_1f8 = uStack_160;
              local_1c0 = local_128;
              local_1f0 = local_158;
              uStack_1e8 = uStack_150;
              local_1e0 = local_148;
              uStack_1d8 = uStack_140;
              local_1d0 = local_138;
              uStack_1c8 = uStack_130;
              lVar6 = FUN_003fa5e0(param_1,auVar19._0_8_,auVar19._8_8_,lVar5,&local_200,4,6,0x3b);
              if ((lVar6 != 0) &&
                 (iVar4 = FUN_003d4c00(puVar11,auVar19._0_8_,auVar19._8_8_,0x1d), iVar4 != 0)) {
                auVar19 = FUN_00513de0(PTR_s_gl_Layer_01357070);
                local_48 = local_168;
                uStack_40 = uStack_160;
                local_8 = local_128;
                local_38 = local_158;
                uStack_30 = uStack_150;
                local_28 = local_148;
                uStack_20 = uStack_140;
                local_18 = local_138;
                uStack_10 = uStack_130;
                local_200 = local_168;
                uStack_1f8 = uStack_160;
                local_1f0 = local_158;
                uStack_1e8 = uStack_150;
                local_1e0 = local_148;
                uStack_1d8 = uStack_140;
                local_1d0 = local_138;
                uStack_1c8 = uStack_130;
                local_1c0 = local_128;
                lVar5 = FUN_003fa5e0(param_1,auVar19._0_8_,auVar19._8_8_,lVar5,&local_200,4,6,0x3a);
                if ((lVar5 != 0) &&
                   (iVar4 = FUN_003d4c00(puVar11,auVar19._0_8_,auVar19._8_8_,0x1d), iVar4 != 0)) {
                  iVar4 = FUN_003faac0(param_1,param_2,1,1,0,0x1d);
                  if (iVar4 == 0) goto LAB_003fdc1c;
                  iVar4 = FUN_003faac0(param_1,param_2,0,0,0,0x1d);
joined_r0x003fe798:
                  if (iVar4 == 0) goto LAB_003fdc1c;
                  goto LAB_003fda80;
                }
              }
            }
          }
        }
      }
LAB_003fdc14:
      FUN_00512fa0(param_1[1]);
LAB_003fdc1c:
      FUN_00512fa0(param_1[1]);
LAB_003fd520:
      FUN_00512fa0(param_1[1]);
      return 0;
    }
    FUN_003f6ea0(&local_90);
    uStack_58 = CONCAT44(uStack_58._4_4_ & 0xf0000000 | uStack_58._4_4_ & 0x7fff | 0x80000,
                         (undefined4)uStack_58);
    local_50 = local_50 | 0x6000;
    FUN_003f6ea0(&local_48);
    uStack_10 = CONCAT44(uStack_10._4_4_ & 0xf0000000 | uStack_10._4_4_ & 0x7fff | 0x8000,
                         (undefined4)uStack_10);
    local_8 = local_8 | 0x6000;
    lVar5 = FUN_003f7260(param_1[0x1b],2,3,3,1);
    if ((lVar5 == 0) || (lVar5 = FUN_003f7640(*param_1,lVar5), lVar5 == 0)) goto LAB_003fdc1c;
    *(undefined1 *)(lVar5 + 4) = 1;
    lVar6 = FUN_003f7260(param_1[0x1b],2,1,3,1);
    if ((lVar6 == 0) || (lVar6 = FUN_003f7640(*param_1,lVar6), lVar6 == 0)) goto LAB_003fdc1c;
    *(undefined1 *)(lVar6 + 4) = 1;
    auVar19 = FUN_00513de0(PTR_s_gl_NumWorkGroups_01357010);
    local_200 = local_90;
    uStack_1f8 = uStack_88;
    local_1f0 = local_80;
    uStack_1e8 = uStack_78;
    local_1e0 = local_70;
    uStack_1d8 = uStack_68;
    local_1d0 = local_60;
    uStack_1c8 = uStack_58;
    local_1c0 = local_50;
    lVar8 = FUN_003fa5e0(param_1,auVar19._0_8_,auVar19._8_8_,lVar5,&local_200,4,0x19,0x2e);
    if (lVar8 == 0) goto LAB_003fdc1c;
    auVar19 = FUN_00513de0(PTR_s_gl_WorkGroupSize_01357018);
    local_1c0 = local_8;
    local_200 = local_48;
    uStack_1f8 = uStack_40;
    local_1f0 = local_38;
    uStack_1e8 = uStack_30;
    local_1e0 = local_28;
    uStack_1d8 = uStack_20;
    local_1d0 = local_18;
    uStack_1c8 = uStack_10;
    lVar8 = FUN_003fa5e0(param_1,auVar19._0_8_,auVar19._8_8_,lVar5,&local_200,4,0x19,0x2f);
    if (lVar8 == 0) goto LAB_003fdc1c;
    auVar19 = FUN_00513de0(PTR_s_gl_WorkGroupID_01357020);
    local_1c0 = local_50;
    local_200 = local_90;
    uStack_1f8 = uStack_88;
    local_1f0 = local_80;
    uStack_1e8 = uStack_78;
    local_1e0 = local_70;
    uStack_1d8 = uStack_68;
    local_1d0 = local_60;
    uStack_1c8 = uStack_58;
    lVar8 = FUN_003fa5e0(param_1,auVar19._0_8_,auVar19._8_8_,lVar5,&local_200,4,0x19,0x30);
    if (lVar8 == 0) goto LAB_003fdc1c;
    auVar19 = FUN_00513de0(PTR_s_gl_LocalInvocationID_01357028);
    local_200 = local_90;
    uStack_1f8 = uStack_88;
    local_1f0 = local_80;
    uStack_1e8 = uStack_78;
    local_1e0 = local_70;
    uStack_1d8 = uStack_68;
    local_1d0 = local_60;
    uStack_1c8 = uStack_58;
    local_1c0 = local_50;
    lVar8 = FUN_003fa5e0(param_1,auVar19._0_8_,auVar19._8_8_,lVar5,&local_200,4,0x19,0x31);
    if (lVar8 == 0) goto LAB_003fdc1c;
    auVar19 = FUN_00513de0(PTR_s_gl_GlobalInvocationID_01357030);
    local_200 = local_90;
    uStack_1f8 = uStack_88;
    local_1f0 = local_80;
    uStack_1e8 = uStack_78;
    local_1e0 = local_70;
    uStack_1d8 = uStack_68;
    local_1d0 = local_60;
    uStack_1c8 = uStack_58;
    local_1c0 = local_50;
    lVar5 = FUN_003fa5e0(param_1,auVar19._0_8_,auVar19._8_8_,lVar5,&local_200,4,0x19,0x32);
    if (lVar5 == 0) goto LAB_003fdc1c;
    auVar19 = FUN_00513de0(PTR_s_gl_LocalInvocationIndex_01357038);
    local_200 = local_90;
    uStack_1f8 = uStack_88;
    local_1f0 = local_80;
    uStack_1e8 = uStack_78;
    local_1e0 = local_70;
    uStack_1d8 = uStack_68;
    local_1d0 = local_60;
    uStack_1c8 = uStack_58;
    local_1c0 = local_50;
    lVar5 = FUN_003fa5e0(param_1,auVar19._0_8_,auVar19._8_8_,lVar6,&local_200,4,0x19,0x33);
joined_r0x003fe17c:
    if (lVar5 == 0) goto LAB_003fdc1c;
  }
LAB_003fda80:
  iVar4 = FUN_003fc800(param_1);
  if (iVar4 != 0) {
    return 1;
  }
LAB_003fd568:
  FUN_00512fa0(param_1[1]);
  return 0;
LAB_003fdc04:
  FUN_00512fa0(param_1[1]);
LAB_003fdc0c:
  FUN_00512fa0(param_1[1]);
  goto LAB_003fdc14;
}

