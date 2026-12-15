// 功能：功能未能确认；检查 bVar5 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0085e418
// address: 0x85e418
// body: available
// range: 0x85e418-0x85f6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 (*) [16] FUN_0085e418(undefined1 (*param_1) [16],long param_2,long param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  char cVar11;
  uint uVar12;
  undefined8 *puVar16;
  undefined8 uVar17;
  int iVar13;
  ulong uVar18;
  uint uVar14;
  undefined4 uVar15;
  ulong *puVar19;
  char *pcVar20;
  undefined8 uVar21;
  uint uVar22;
  long lVar23;
  code *pcVar24;
  byte bVar25;
  long lVar26;
  ulong uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  ulong uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [12];
  undefined1 auVar37 [12];
  undefined8 in_stack_fffffffffffffc98;
  ulong uVar38;
  undefined4 uVar39;
  ulong in_stack_fffffffffffffca0;
  ulong uVar40;
  long local_2d0;
  undefined8 local_2c0;
  ulong local_2b8;
  ulong local_2b0;
  long local_2a0;
  ulong local_270;
  ushort local_268;
  ushort local_260;
  ulong local_258;
  ulong local_250;
  ulong local_248;
  undefined1 *local_238;
  ulong local_208;
  ulong local_200;
  undefined1 local_190 [16];
  undefined8 local_180;
  undefined1 local_170 [16];
  byte local_158 [8];
  byte local_150;
  undefined7 uStack_14f;
  long local_148;
  byte local_140;
  undefined7 uStack_13f;
  long local_138;
  long local_130;
  undefined4 local_128;
  long *local_120;
  long local_118;
  int local_110;
  uint uStack_10c;
  long *local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  long *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined1 local_c0 [16];
  undefined8 local_b0;
  long *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90 [16];
  undefined8 local_80 [16];
  
  puVar16 = *(undefined8 **)(param_3 + 0x20);
  bVar25 = **(byte **)(param_3 + 0x28);
  lVar26 = *(long *)(*(byte **)(param_3 + 0x28) + 8);
  uVar21 = *puVar16;
  uVar29 = puVar16[1];
  local_138 = *(long *)(param_3 + 0x58);
  local_140 = *(byte *)(param_3 + 0x50);
  local_2d0 = *(long *)*(undefined1 (*) [12])(puVar16 + 5);
  local_130 = *(long *)(param_3 + 0x40);
  uVar30 = puVar16[6];
  auVar36 = *(undefined1 (*) [12])(puVar16 + 5);
  local_270 = (ulong)*(uint *)(puVar16 + 6);
  local_150 = bVar25;
  local_148 = lVar26;
  if (local_130 != 0) {
    FUN_00ef4498(&local_130,local_130,2);
  }
  local_128 = *(undefined4 *)(param_3 + 0x3c);
  pcVar24 = *(code **)(**(long **)(param_2 + 8) + 0x70);
  if (pcVar24 != (code *)&LAB_00844df4) {
    cVar11 = (*pcVar24)();
    if (cVar11 != '\0') {
      uVar17 = *(undefined8 *)(param_4 + 0x30);
      uVar15 = FUN_00a7a8d4(*(undefined8 *)(param_3 + 0x60));
      local_90 = FUN_00847254(uVar17,CONCAT71(uStack_14f,local_150),local_148,uVar15);
      bVar5 = local_90[0];
      if (bVar5 == 0) {
        cVar11 = FUN_00b44b3c(local_90);
      }
      else {
        cVar11 = (byte)(bVar5 - 0xe) < 0x69;
      }
      if (cVar11 != '\0') {
        if ((bVar5 != bVar25) || ((bVar5 == 0 && (lVar26 != local_90._8_8_)))) {
          param_3 = FUN_007d7c40(param_4,local_90._0_8_,local_90._8_8_,&local_130,uVar21,uVar29,
                                 local_2d0,uVar30 & 0xffffffff00000000 | local_270,
                                 *(undefined8 *)(param_3 + 0x60));
        }
        uVar21 = FUN_0085ad34(param_2,param_3,param_4);
        auVar32 = FUN_007df47c(param_4,0xac,&local_130,CONCAT71(uStack_13f,local_140),local_138,
                               uVar21,0,0);
        *param_1 = auVar32;
        *(undefined8 *)param_1[1] = uVar21;
        *(undefined4 *)(param_1[1] + 8) = 1;
        goto LAB_0085ed54;
      }
    }
  }
  uVar17 = *(undefined8 *)(param_4 + 0x20);
  if (bVar25 == 0) {
    cVar11 = FUN_00b44abc(&local_150);
    if (cVar11 == '\0') {
      cVar11 = FUN_00b44b3c(&local_150);
      goto LAB_0085e9bc;
    }
  }
  else if ((0x1c < (byte)(bVar25 + 0xa6)) && (5 < (byte)(bVar25 - 8))) {
    cVar11 = (byte)(bVar25 - 0xe) < 0x69;
LAB_0085e9bc:
    if (cVar11 == '\0') {
      if (local_140 == 0) {
        uVar18 = FUN_00b44b5c(&local_140);
      }
      else {
        uVar18 = FUN_005c814c(&local_140);
      }
      uVar18 = uVar18 >> 1 & 0x7fffffff;
      uVar12 = (uint)uVar18;
      if (uVar12 != 0x10) {
        if (uVar12 < 0x11) {
          if ((uVar12 != 1) && (uVar12 != 8)) goto LAB_0085e9fc;
        }
        else if ((uVar12 != 0x40) && ((uVar12 != 0x80 && (uVar12 != 0x20)))) {
LAB_0085e9fc:
          FUN_00b44aa4(*(undefined8 *)(param_4 + 0x30),uVar18);
        }
      }
      uVar12 = uVar12 >> 3;
      FUN_00a7a8d4(*(undefined8 *)(param_3 + 0x60));
      bVar5 = *(byte *)(param_3 + 0x1b) >> 2;
      bVar25 = bVar5 & 3;
      if ((bVar5 & 3) == 0) {
        bVar25 = 3;
      }
      pcVar20 = (char *)FUN_00a4f330(*(undefined8 *)(param_4 + 0x20));
      if (*pcVar20 == '\0') {
        puVar16 = *(undefined8 **)(param_3 + 0x60);
        local_90._0_8_ = puVar16[5];
        local_90._8_8_ = puVar16[6];
        local_80[0] = puVar16[7];
        local_190._0_8_ = *puVar16;
        local_190._8_8_ = puVar16[1];
        local_180 = puVar16[2];
        lVar26 = local_270 * 0x10;
        uVar17 = FUN_007d7f2c(param_4,3,&local_130,CONCAT71(uStack_14f,local_150),local_148,uVar21,
                              uVar29,local_2d0,local_2d0,uVar30 & 0xffffffff00000000 | local_270,
                              local_190);
        auVar32 = FUN_007e2ee4(param_4,uVar12,&local_130,
                               *(undefined1 *)(*(long *)(local_2d0 + 0x28) + lVar26),
                               *(undefined8 *)(*(long *)(local_2d0 + 0x28) + lVar26 + 8),0,0);
        auVar32 = FUN_007e3d8c(param_4,0x35,&local_130,
                               *(undefined1 *)(*(long *)(local_2d0 + 0x28) + lVar26),
                               *(undefined8 *)(*(long *)(local_2d0 + 0x28) + lVar26 + 8),local_2d0,
                               local_270,local_2d0,auVar32,3);
        FUN_007c4e6c(&local_a8,*(undefined8 *)(param_3 + 0x60),uVar12);
        lVar26 = *(long *)(param_3 + 0x60);
        local_90._0_8_ = *(undefined8 *)(lVar26 + 0x28);
        local_90._8_8_ = *(undefined8 *)(lVar26 + 0x30);
        local_80[0] = *(undefined8 *)(lVar26 + 0x38);
        local_190._0_8_ = local_a8;
        local_190._8_8_ = local_a0;
        local_180 = local_98;
        auVar32 = FUN_007d7f2c(param_4,bVar25,&local_130,CONCAT71(uStack_14f,local_150),local_148,
                               uVar21,uVar29,local_98,auVar32._0_8_,
                               uVar30 & 0xffffffff00000000 | auVar32._8_8_ & 0xffffffff,local_190);
      }
      else {
        puVar16 = *(undefined8 **)(param_3 + 0x60);
        lVar26 = local_270 * 0x10;
        local_90._0_8_ = puVar16[5];
        local_90._8_8_ = puVar16[6];
        local_80[0] = puVar16[7];
        local_190._0_8_ = *puVar16;
        local_190._8_8_ = puVar16[1];
        local_180 = puVar16[2];
        auVar36 = FUN_007d7f2c(param_4,bVar25,&local_130,CONCAT71(uStack_14f,local_150),local_148,
                               uVar21,uVar29,local_2d0,local_2d0,
                               uVar30 & 0xffffffff00000000 | local_270,local_190);
        auVar32 = FUN_007e2ee4(param_4,uVar12,&local_130,
                               *(undefined1 *)(*(long *)(local_2d0 + 0x28) + lVar26),
                               *(undefined8 *)(*(long *)(local_2d0 + 0x28) + lVar26 + 8),0,0);
        auVar32 = FUN_007e3d8c(param_4,0x35,&local_130,
                               *(undefined1 *)(*(long *)(local_2d0 + 0x28) + lVar26),
                               *(undefined8 *)(*(long *)(local_2d0 + 0x28) + lVar26 + 8),local_2d0,
                               local_270,local_2d0,auVar32,3);
        FUN_007c4e6c(local_90,*(undefined8 *)(param_3 + 0x60),uVar12);
        lVar26 = *(long *)(param_3 + 0x60);
        local_a8 = *(long **)(lVar26 + 0x28);
        local_a0 = *(undefined8 *)(lVar26 + 0x30);
        local_98 = *(undefined8 *)(lVar26 + 0x38);
        local_190._0_8_ = local_90._0_8_;
        local_190._8_8_ = local_90._8_8_;
        local_180 = local_80[0];
        uVar17 = FUN_007d7f2c(param_4,3,&local_130,CONCAT71(uStack_14f,local_150),local_148,uVar21,
                              uVar29,local_190,auVar32._0_8_,
                              uVar30 & 0xffffffff00000000 | auVar32._8_8_ & 0xffffffff,local_190);
        auVar32._12_4_ = 0;
        auVar32._0_12_ = auVar36;
      }
      uVar30 = auVar32._8_8_ & 0xffffffff;
      lVar26 = uVar30 * 0x10;
      lVar23 = *(long *)(auVar32._0_8_ + 0x28);
      uVar4 = *(undefined1 *)(lVar23 + lVar26);
      uVar29 = *(undefined8 *)(lVar23 + lVar26 + 8);
      uVar21 = FUN_00a4f330(*(undefined8 *)(param_4 + 0x20));
      auVar31 = FUN_00b2af30(param_2,uVar4,uVar29,uVar21,1);
      FUN_007e2ee4(param_4,uVar18,&local_130,auVar31._0_8_,auVar31._8_8_,0,0);
      auVar32 = FUN_007e3d8c(param_4,0x86,&local_130,CONCAT71(uStack_14f,local_150),local_148,
                             auVar32._0_8_,uVar30);
      auVar31 = FUN_007e3d8c(param_4,0x83,&local_130,CONCAT71(uStack_14f,local_150),local_148,
                             auVar32._0_8_,auVar32._8_8_);
      auVar33 = FUN_007e3d8c(param_4,2,&local_130,1,0,uVar17);
      *(long *)*param_1 = auVar31._0_8_;
      *(ulong *)(*param_1 + 8) = auVar32._8_8_ & 0xffffffff00000000 | auVar31._8_8_ & 0xffffffff;
      param_1[1] = auVar33;
      goto LAB_0085ed54;
    }
  }
  uVar28 = *(undefined8 *)(param_4 + 0x30);
  if (local_140 == 0) {
    uVar12 = FUN_00b44b5c(&local_140);
  }
  else {
    uVar12 = FUN_005c814c(&local_140);
  }
  if (uVar12 == 0x10) {
    uVar12 = 4;
    uVar18 = 4;
LAB_0085eee4:
    auVar31._8_8_ = 0;
    auVar31._0_8_ = uVar18;
LAB_0085eeec:
    bVar5 = local_140;
    if (((*(long *)(param_2 + (long)(int)uVar12 * 8 + 0x70) != 0) && (local_140 != 0)) &&
       (*(long *)(param_2 + ((long)(int)(uint)local_140 + 0xe) * 8) != 0)) {
      uVar18 = auVar31._0_8_ & 0xffffffffffffff00 | uVar18;
      cVar11 = FUN_007f5ac4(param_2,0xca,uVar18,auVar31._8_8_);
      if ((cVar11 == '\0') && ((byte)(bVar5 - 0xe) < 0x69)) {
        lVar26 = FUN_0085ad34(param_2,param_3,param_4);
        auVar10._8_8_ = local_190._8_8_;
        auVar10._0_8_ = local_190._0_8_;
        auVar34._8_8_ = local_c0._8_8_;
        auVar34._0_8_ = local_c0._0_8_;
        auVar33._8_8_ = local_170._8_8_;
        auVar33._0_8_ = local_170._0_8_;
        if (*(short *)(lVar26 + 0x18) == 0x34) {
          puVar16 = *(undefined8 **)(lVar26 + 0x20);
          uVar21 = puVar16[1];
          *(undefined8 *)*param_1 = *puVar16;
          *(undefined8 *)(*param_1 + 8) = uVar21;
          uVar21 = puVar16[6];
          *(undefined8 *)param_1[1] = puVar16[5];
          *(undefined8 *)(param_1[1] + 8) = uVar21;
        }
        else {
          *(long *)*param_1 = lVar26;
          *(undefined4 *)(*param_1 + 8) = 0;
          *(long *)param_1[1] = lVar26;
          *(undefined4 *)(param_1[1] + 8) = 1;
          local_170 = auVar33;
          local_c0 = auVar34;
          local_190 = auVar10;
        }
        goto LAB_0085ed54;
      }
      auVar32 = FUN_007d7c40(param_4,uVar18,auVar31._8_8_,&local_130,uVar21,uVar29,local_2d0,
                             uVar30 & 0xffffffff00000000 | local_270,*(undefined8 *)(param_3 + 0x60)
                            );
      auVar35 = FUN_007df47c(param_4,0xac,&local_130,CONCAT71(uStack_13f,local_140),local_138,
                             auVar32._0_8_,auVar32._8_8_,0);
      auVar9._8_8_ = local_170._8_8_;
      auVar9._0_8_ = local_170._0_8_;
      if (local_140 == bVar25) {
        if ((bVar25 == 0) && (local_170 = auVar9, lVar26 != local_138)) goto LAB_0085eff8;
      }
      else {
        if (bVar25 == 0) {
LAB_0085eff8:
          cVar11 = FUN_00b44abc(&local_150);
        }
        else {
          cVar11 = (byte)(bVar25 + 0xa6) < 0x1d || (byte)(bVar25 - 8) < 6;
        }
        uVar15 = 0xab;
        if (cVar11 == '\0') {
          uVar15 = 0x9e;
        }
        local_170 = FUN_007df47c(param_4,uVar15,&local_130,CONCAT71(uStack_14f,local_150),local_148,
                                 auVar35._0_8_,auVar35._8_8_,0);
        auVar35._8_8_ = auVar35._8_8_ & 0xffffffff00000000 | local_170._8_8_ & 0xffffffff;
        auVar35._0_8_ = local_170._0_8_;
      }
      *param_1 = auVar35;
      *(long *)param_1[1] = auVar32._0_8_;
      *(undefined4 *)(param_1[1] + 8) = 1;
      goto LAB_0085ed54;
    }
  }
  else {
    if (0x10 < uVar12) {
      if (uVar12 == 0x40) {
        uVar12 = 6;
        uVar18 = 6;
      }
      else if (uVar12 == 0x80) {
        uVar12 = 7;
        uVar18 = 7;
      }
      else {
        if (uVar12 != 0x20) goto LAB_0085e524;
        uVar12 = 5;
        uVar18 = 5;
      }
      goto LAB_0085eee4;
    }
    if (uVar12 == 1) {
      uVar12 = 2;
      uVar18 = 2;
      goto LAB_0085eee4;
    }
    if (uVar12 == 8) {
      uVar12 = 3;
      uVar18 = 3;
      goto LAB_0085eee4;
    }
LAB_0085e524:
    auVar31 = FUN_00b44aa4(uVar28,uVar12);
    uVar18 = auVar31._0_8_ & 0xff;
    uVar12 = (uint)auVar31[0];
    if (uVar12 != 0) goto LAB_0085eeec;
  }
  local_158[0] = FUN_0062f508(param_2,*(undefined8 *)(param_4 + 0x30),
                              auVar31._0_8_ & 0xffffffffffffff00 | uVar18,auVar31._8_8_);
  if (local_140 == 0) {
    iVar13 = FUN_00b44b5c();
  }
  else {
    iVar13 = FUN_005c814c(&local_140);
  }
  uVar6 = iVar13 + 7U >> 3;
  uVar18 = FUN_005c814c(local_158);
  uVar18 = uVar18 >> 3 & 0x1fffffff;
  uVar22 = (uint)uVar18;
  uVar12 = 0;
  if (uVar22 != 0) {
    uVar12 = ((uVar22 - 1) + uVar6) / uVar22;
  }
  auVar32 = FUN_007d92d4(param_4,CONCAT71(uStack_13f,local_140),local_138,local_158[0],0);
  uVar15 = *(undefined4 *)(auVar32._0_8_ + 0x4c);
  local_90._8_8_ = 0x800000000;
  lVar26 = (auVar32._8_8_ & 0xffffffff) * 0x10;
  lVar23 = *(long *)(auVar32._0_8_ + 0x28);
  local_2b0 = auVar32._8_8_ & 0xffffffff;
  uVar4 = *(undefined1 *)(lVar23 + lVar26);
  uVar28 = *(undefined8 *)(lVar23 + lVar26 + 8);
  local_90._0_8_ = local_80;
  auVar31 = FUN_007e2ee4(param_4,uVar18,&local_130,
                         *(undefined1 *)(*(long *)(local_2d0 + 0x28) + local_270 * 0x10),
                         *(undefined8 *)(*(long *)(local_2d0 + 0x28) + local_270 * 0x10 + 8),0,0);
  auVar33 = FUN_007e2ee4(param_4,uVar18,&local_130,uVar4,uVar28,0,0);
  auVar8 = auVar32;
  if (uVar12 < 2) {
    iVar13 = 0;
  }
  else {
    uVar1 = 0;
    uVar7 = 1;
    while( true ) {
      local_2a0 = auVar8._0_8_;
      local_2d0 = auVar36._0_8_;
      local_2b8 = (ulong)auVar36._8_4_;
      uVar39 = (undefined4)((ulong)in_stack_fffffffffffffc98 >> 0x20);
      uVar18 = (ulong)uVar1;
      puVar19 = *(ulong **)(param_3 + 0x60);
      local_250 = local_250 & 0xffffffffffffff00 | (ulong)local_158[0];
      local_120 = (long *)(*puVar19 & 0xfffffffffffffff8);
      if (local_120 == (long *)0x0) {
        uStack_10c = *(uint *)((long)puVar19 + 0x14);
        local_120 = (long *)0x0;
        local_118 = 0;
        local_110 = (uint)local_110._1_3_ << 8;
      }
      else if (((uint)*puVar19 >> 2 & 1) == 0) {
        lVar26 = *local_120;
        local_118 = uVar18 + puVar19[1];
        local_110 = CONCAT31(local_110._1_3_,(char)puVar19[2]);
        if (*(char *)(lVar26 + 8) == '\x10') {
          lVar26 = **(long **)(lVar26 + 0x10);
        }
        uStack_10c = *(uint *)(lVar26 + 8) >> 8;
      }
      else {
        local_118 = uVar18 + puVar19[1];
        local_110 = CONCAT31(local_110._1_3_,(char)puVar19[2]);
        uStack_10c = *(uint *)((long)local_120 + 0xc);
        local_120 = (long *)((ulong)local_120 | 4);
      }
      uVar2 = uVar30 & 0xffffffff00000000;
      uVar30 = uVar2 | local_2b8;
      local_258 = local_258 & 0xffffffff00000000 | 1;
      uVar3 = auVar8._8_8_ & 0xffffffff00000000;
      uVar27 = uVar3 | local_2b0;
      uVar14 = FUN_00a7a8d4();
      lVar26 = *(long *)(param_3 + 0x60);
      local_a8 = *(long **)(lVar26 + 0x28);
      local_a0 = *(undefined8 *)(lVar26 + 0x30);
      local_98 = *(undefined8 *)(lVar26 + 0x38);
      uVar40 = CONCAT62((int6)(in_stack_fffffffffffffca0 >> 0x10),*(undefined2 *)(lVar26 + 0x20));
      uVar38 = CONCAT44(uVar39,-(uVar1 | uVar14) & (uVar1 | uVar14));
      local_190._0_8_ = local_120;
      local_190._8_8_ = local_118;
      local_180 = CONCAT44(uStack_10c,local_110);
      auVar34 = FUN_007d7e08(param_4,local_250,0,&local_130,uVar21,uVar29,local_2d0,uVar30,local_190
                             ,uVar38,uVar40);
      FUN_00a7a6c8(&local_108,uVar17,uVar15,uVar18);
      uVar40 = uVar40 & 0xffffffffffff0000;
      local_a8 = (long *)0x0;
      local_a0 = 0;
      local_98 = 0;
      local_190._0_8_ = local_108;
      local_190._8_8_ = uStack_100;
      local_180 = local_f8;
      auVar34 = FUN_007d8368(param_4,auVar34._0_8_,local_258,&local_130,auVar34._0_8_,auVar34._8_8_,
                             local_2a0,uVar27,local_190,uVar38 & 0xffffffff00000000,uVar40);
      local_c0 = auVar34;
      if ((uint)local_90._12_4_ <= (uint)local_90._8_4_) {
        FUN_00ffe354(local_90,local_80,0,0x10);
      }
      uVar1 = uVar1 + uVar22;
      *(undefined1 (*) [16])(local_90._0_8_ + (ulong)(uint)local_90._8_4_ * 2 * 8) = local_c0;
      local_90._8_4_ = local_90._8_4_ + 1;
      local_208 = local_208 & 0xffffffffffffff00 |
                  (ulong)*(byte *)(*(long *)(local_2d0 + 0x28) + local_270 * 0x10);
      uVar18 = CONCAT62((int6)(uVar40 >> 0x10),local_260) & 0xfffffffffffff003 | 3;
      auVar36 = FUN_007e3d8c(param_4,0x35,&local_130,local_208,
                             *(undefined8 *)(*(long *)(local_2d0 + 0x28) + local_270 * 0x10 + 8),
                             local_2d0,uVar2 | local_2b8,auVar31._0_8_,auVar31,uVar18);
      local_2d0 = auVar36._0_8_;
      local_248 = local_248 & 0xffffffffffffff00 |
                  (ulong)*(byte *)(*(long *)(local_2a0 + 0x28) + local_2b0 * 0x10);
      in_stack_fffffffffffffca0 =
           CONCAT62((int6)(uVar18 >> 0x10),local_268) & 0xfffffffffffff003 | 3;
      in_stack_fffffffffffffc98 = auVar33._8_8_;
      auVar37 = FUN_007e3d8c(param_4,0x35,&local_130,local_248,
                             *(undefined8 *)(*(long *)(local_2a0 + 0x28) + local_2b0 * 0x10 + 8),
                             local_2a0,uVar3 | local_2b0,local_2b0,auVar33,in_stack_fffffffffffffca0
                            );
      auVar8._8_8_ = uVar27;
      auVar8._0_8_ = auVar37._0_8_;
      local_2b0 = (ulong)auVar37._8_4_;
      if (uVar7 + 1 == uVar12) break;
      local_270 = (ulong)auVar36._8_4_;
      uVar7 = uVar7 + 1;
      local_260 = local_260 & 0xf003 | 3;
      local_268 = local_268 & 0xf003 | 3;
    }
    local_270 = (ulong)auVar36._8_4_;
    iVar13 = uVar7 * uVar22;
  }
  local_2a0 = auVar8._0_8_;
  local_238 = local_c0;
  uVar12 = (uVar6 - iVar13) * 8;
  if (uVar12 == 0x10) {
    uVar18 = 4;
LAB_0085f634:
    local_2c0 = 0;
  }
  else {
    if (0x10 < uVar12) {
      if (uVar12 == 0x40) {
        uVar18 = 6;
      }
      else if (uVar12 == 0x80) {
        uVar18 = 7;
      }
      else {
        if (uVar12 != 0x20) goto LAB_0085f320;
        uVar18 = 5;
      }
      goto LAB_0085f634;
    }
    if (uVar12 == 1) {
      uVar18 = 2;
      goto LAB_0085f634;
    }
    uVar18 = 3;
    if (uVar12 == 8) goto LAB_0085f634;
LAB_0085f320:
    auVar31 = FUN_00b44aa4(*(undefined8 *)(param_4 + 0x30));
    local_2c0 = auVar31._8_8_;
    local_200 = auVar31._0_8_;
    uVar18 = local_200 & 0xff;
  }
  bVar25 = local_158[0];
  FUN_007c4e6c(&local_f0,*(undefined8 *)(param_3 + 0x60),iVar13);
  FUN_00a7a8d4(*(undefined8 *)(param_3 + 0x60));
  lVar26 = *(long *)(param_3 + 0x60);
  local_a8 = *(long **)(lVar26 + 0x28);
  local_a0 = *(undefined8 *)(lVar26 + 0x30);
  local_98 = *(undefined8 *)(lVar26 + 0x38);
  local_190._0_8_ = local_f0;
  local_190._8_8_ = uStack_e8;
  local_180 = local_e0;
  auVar31 = FUN_007d7f2c(param_4,1,&local_130,bVar25,0,uVar21,uVar29,local_190,local_2d0,
                         uVar30 & 0xffffffff00000000 | local_270,local_190);
  FUN_00a7a6c8(&local_d8,uVar17,uVar15,iVar13);
  local_a8 = (long *)0x0;
  local_a0 = 0;
  local_98 = 0;
  local_190._0_8_ = local_d8;
  local_190._8_8_ = uStack_d0;
  local_180 = local_c8;
  auVar33 = FUN_007d8ac0(param_4,auVar31._0_8_,1,&local_130,auVar31._0_8_,auVar31._8_8_,local_2a0,
                         auVar8._8_8_ & 0xffffffff00000000 | local_2b0,local_190,
                         local_200 & 0xffffffffffffff00 | uVar18,local_2c0);
  local_c0 = auVar33;
  FUN_00623230(local_90,local_238);
  auVar33 = FUN_007e1d48(param_4,2,&local_130,1,0,local_90._0_8_,local_90._8_8_ & 0xffffffff,0);
  bVar25 = *(byte *)(param_3 + 0x1b);
  FUN_00a7a6c8(local_238,uVar17,uVar15,0);
  local_a8 = (long *)0x0;
  local_a0 = 0;
  local_98 = 0;
  local_180 = local_b0;
  local_190 = local_c0;
  auVar32 = FUN_007d7f2c(param_4,bVar25 >> 2 & 3,&local_130,CONCAT71(uStack_14f,local_150),local_148
                         ,auVar33._0_8_,auVar33._8_8_,local_b0,auVar32,local_190);
  *(long *)*param_1 = auVar32._0_8_;
  *(ulong *)(*param_1 + 8) = auVar31._8_8_ & 0xffffffff00000000 | auVar32._8_8_ & 0xffffffff;
  param_1[1] = auVar33;
  if ((undefined8 *)local_90._0_8_ != local_80) {
    free((void *)local_90._0_8_);
  }
LAB_0085ed54:
  if (local_130 != 0) {
    FUN_00ef1b74(&local_130);
  }
  return param_1;
}

