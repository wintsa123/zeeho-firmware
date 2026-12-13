// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0085f6f4
// address: 0x85f6f4
// body: available
// range: 0x85f6f4-0x86087f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1  [16] FUN_0085f6f4(long param_1,long param_2,long param_3)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  uint uVar8;
  char cVar9;
  char cVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined8 uVar15;
  byte bVar10;
  int iVar14;
  ulong *puVar16;
  char *pcVar17;
  uint uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 extraout_x1;
  long lVar21;
  code *pcVar22;
  undefined8 *puVar23;
  undefined8 uVar24;
  long lVar25;
  undefined8 uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [12];
  long local_2d8;
  ulong local_2d0;
  long local_2a8;
  undefined1 *local_290;
  ulong local_260;
  ulong local_258;
  ulong local_250;
  undefined1 *local_228;
  ulong local_1f8;
  ulong local_1d8;
  undefined1 local_1a0 [16];
  ulong local_190;
  byte local_178 [8];
  byte local_170;
  undefined7 uStack_16f;
  long local_168;
  char local_160 [8];
  undefined8 local_158;
  long local_150;
  undefined4 local_148;
  byte local_140;
  undefined7 uStack_13f;
  undefined8 local_138;
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined8 local_110;
  long *local_108;
  long lStack_100;
  undefined8 local_f8;
  long *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long *local_d8;
  long local_d0;
  int local_c8;
  uint uStack_c4;
  undefined1 local_c0 [16];
  undefined8 local_b0;
  undefined1 local_a8 [16];
  ulong local_98;
  long *local_90;
  undefined8 local_88;
  undefined8 local_80;
  
  puVar19 = *(undefined8 **)(param_2 + 0x20);
  lVar25 = puVar19[5];
  uVar26 = *puVar19;
  uVar4 = puVar19[1];
  uVar29 = (ulong)*(uint *)(puVar19 + 6);
  local_2d8 = puVar19[10];
  lVar21 = uVar29 * 0x10;
  uVar5 = *(uint *)(puVar19 + 0xb);
  uVar30 = puVar19[0xb];
  uVar28 = puVar19[6];
  local_170 = *(byte *)(*(long *)(lVar25 + 0x28) + lVar21);
  local_2d0 = (ulong)uVar5;
  local_168 = *(long *)(*(long *)(lVar25 + 0x28) + lVar21 + 8);
  uVar12 = FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
  local_158 = *(undefined8 *)(param_2 + 0x58);
  cVar11 = *(char *)(param_2 + 0x50);
  local_150 = *(long *)(param_2 + 0x40);
  uVar15 = *(undefined8 *)(param_3 + 0x20);
  local_160[0] = cVar11;
  if (local_150 != 0) {
    FUN_00ef4498(&local_150,local_150,2);
  }
  local_148 = *(undefined4 *)(param_2 + 0x3c);
  pcVar22 = *(code **)(**(long **)(param_1 + 8) + 0x70);
  if (pcVar22 == (code *)&LAB_00844df4) {
LAB_0085f7c8:
    if (cVar11 == '\0') {
      cVar9 = FUN_00b44abc(local_160);
      if (cVar9 == '\0') {
        cVar9 = FUN_00b44b3c(local_160);
        auVar32 = local_a8;
        goto LAB_0085fdac;
      }
    }
    else if ((0x1c < (byte)(cVar11 + 0xa6U)) && (5 < (byte)(cVar11 - 8U))) {
      cVar9 = (byte)(cVar11 - 0xeU) < 0x69;
      auVar32 = local_a8;
LAB_0085fdac:
      local_a8 = auVar32;
      if (cVar9 == '\0') {
        local_a8._8_8_ = *(undefined8 *)(param_2 + 0x58);
        uVar15 = *(undefined8 *)(param_3 + 0x30);
        local_a8._1_7_ = auVar32._1_7_;
        local_a8[0] = *(char *)(param_2 + 0x50);
        if (*(char *)(param_2 + 0x50) == '\0') {
          uVar13 = FUN_00b44b5c();
        }
        else {
          uVar13 = FUN_005c814c();
        }
        local_90._0_1_ = 2;
        local_88 = 0;
        iVar14 = FUN_005c814c();
        if ((uint)(iVar14 * 2) < uVar13) {
          local_88 = 0;
          local_90._0_1_ = 3;
          iVar14 = FUN_005c814c(&local_90);
          if (uVar13 <= (uint)(iVar14 * 2)) {
            local_140 = 3;
            goto LAB_0086051c;
          }
          local_88 = 0;
          local_90._0_1_ = 4;
          iVar14 = FUN_005c814c(&local_90);
          if (uVar13 <= (uint)(iVar14 * 2)) {
            local_140 = 4;
            goto LAB_0086051c;
          }
          local_88 = 0;
          local_90._0_1_ = 5;
          iVar14 = FUN_005c814c(&local_90);
          if (uVar13 <= (uint)(iVar14 * 2)) {
            local_140 = 5;
            goto LAB_0086051c;
          }
          local_88 = 0;
          local_90._0_1_ = 6;
          iVar14 = FUN_005c814c(&local_90);
          if (uVar13 <= (uint)(iVar14 * 2)) {
            local_140 = 6;
            goto LAB_0086051c;
          }
          local_88 = 0;
          local_90._0_1_ = 7;
          iVar14 = FUN_005c814c(&local_90);
          if (uVar13 <= (uint)(iVar14 * 2)) {
            local_140 = 7;
            goto LAB_0086051c;
          }
          uVar13 = uVar13 + 1 >> 1;
          if (uVar13 == 0x10) {
            local_140 = 4;
LAB_00860034:
            local_138 = 0;
          }
          else {
            if (0x10 < uVar13) {
              if (uVar13 == 0x40) {
                local_140 = 6;
              }
              else if (uVar13 == 0x80) {
                local_140 = 7;
              }
              else {
                if (uVar13 != 0x20) goto LAB_0085fecc;
                local_140 = 5;
              }
              goto LAB_00860034;
            }
            if (uVar13 == 1) {
              local_140 = 2;
              goto LAB_00860034;
            }
            local_140 = 3;
            if (uVar13 == 8) goto LAB_00860034;
LAB_0085fecc:
            local_140 = FUN_00b44aa4(uVar15);
            local_138 = extraout_x1;
          }
          if (local_140 != 0) goto LAB_00860524;
          iVar14 = FUN_00b44b5c(&local_140);
        }
        else {
          local_140 = 2;
LAB_0086051c:
          local_138 = 0;
LAB_00860524:
          iVar14 = FUN_005c814c(&local_140);
        }
        iVar3 = iVar14 + 7;
        if (-1 < iVar14) {
          iVar3 = iVar14;
        }
        uVar6 = *(undefined1 *)(*(long *)(lVar25 + 0x28) + lVar21);
        uVar24 = *(undefined8 *)(*(long *)(lVar25 + 0x28) + lVar21 + 8);
        uVar29 = uVar28 & 0xffffffff00000000 | uVar29;
        uVar15 = FUN_00a4f330(*(undefined8 *)(param_3 + 0x20));
        auVar32 = FUN_00b2af30(param_1,uVar6,uVar24,uVar15,1);
        FUN_007e2ee4(param_3,(long)iVar14,&local_150,auVar32._0_8_,auVar32._8_8_,0,0);
        local_130._0_8_ = lVar25;
        local_130._8_8_ = uVar29;
        local_120 = FUN_007e3d8c(param_3,0x88,&local_150,CONCAT71(uStack_16f,local_170),local_168,
                                 lVar25,uVar29);
        pcVar17 = (char *)FUN_00a4f330(*(undefined8 *)(param_3 + 0x20));
        puVar19 = (undefined8 *)local_120;
        if (*pcVar17 == '\0') {
          puVar19 = (undefined8 *)local_130;
        }
        puVar23 = *(undefined8 **)(param_2 + 0x60);
        uVar28 = (ulong)uVar5;
        lVar25 = (long)(iVar3 >> 3);
        local_90 = (long *)0x0;
        local_88 = 0;
        local_80 = 0;
        lVar21 = uVar28 * 0x10;
        local_1a0._0_8_ = *puVar23;
        local_1a0._8_8_ = puVar23[1];
        local_190 = puVar23[2];
        auVar32 = FUN_007d8ac0(param_3,uVar26,uVar4,&local_150,*puVar19,puVar19[1],local_2d8,
                               uVar30 & 0xffffffff00000000 | uVar28,local_1a0);
        uVar15 = FUN_007e2ee4(param_3,lVar25,&local_150,
                              *(undefined1 *)(*(long *)(local_2d8 + 0x28) + lVar21),
                              *(undefined8 *)(*(long *)(local_2d8 + 0x28) + lVar21 + 8),0,0);
        auVar31 = FUN_007e3d8c(param_3,0x35,&local_150,
                               *(undefined1 *)(*(long *)(local_2d8 + 0x28) + lVar21),
                               *(undefined8 *)(*(long *)(local_2d8 + 0x28) + lVar21 + 8),local_2d8,
                               uVar28,3,uVar15);
        pcVar17 = (char *)FUN_00a4f330(*(undefined8 *)(param_3 + 0x20));
        puVar19 = (undefined8 *)local_130;
        if (*pcVar17 == '\0') {
          puVar19 = (undefined8 *)local_120;
        }
        puVar16 = *(ulong **)(param_2 + 0x60);
        plVar2 = (long *)(*puVar16 & 0xfffffffffffffff8);
        if (plVar2 == (long *)0x0) {
          local_80 = CONCAT44(*(undefined4 *)((long)puVar16 + 0x14),(undefined4)local_80);
          local_90 = (long *)0x0;
          local_88 = 0;
          local_80 = local_80 & 0xffffffffffffff00;
        }
        else if (((uint)*puVar16 >> 2 & 1) == 0) {
          local_80 = CONCAT71(local_80._1_7_,(char)puVar16[2]);
          local_90 = plVar2;
          local_88 = lVar25 + puVar16[1];
          lVar21 = *plVar2;
          if (*(char *)(lVar21 + 8) == '\x10') {
            lVar21 = **(long **)(lVar21 + 0x10);
          }
          local_80 = CONCAT44(*(uint *)(lVar21 + 8) >> 8,(undefined4)local_80);
        }
        else {
          local_80 = CONCAT71(local_80._1_7_,(char)puVar16[2]);
          local_90 = (long *)((ulong)plVar2 | 4);
          local_88 = lVar25 + puVar16[1];
          local_80 = CONCAT44(*(undefined4 *)((long)plVar2 + 0xc),(undefined4)local_80);
        }
        local_a8._0_8_ = puVar16[5];
        local_a8._8_8_ = puVar16[6];
        local_190 = local_80;
        local_1a0._0_8_ = local_90;
        local_1a0._8_8_ = local_88;
        local_98 = puVar16[7];
        uVar26 = FUN_007d8ac0(param_3,uVar26,uVar4,&local_150,*puVar19,puVar19[1],auVar31._0_8_,
                              uVar30 & 0xffffffff00000000 | auVar31._8_8_ & 0xffffffff,local_1a0);
        auVar32 = FUN_007e3d8c(param_3,2,&local_150,1,0,auVar32._0_8_,auVar32._8_8_ & 0xffffffff,
                               uVar26,uVar26);
        goto LAB_00860404;
      }
    }
    uVar24 = *(undefined8 *)(param_3 + 0x30);
    if (local_170 == 0) {
      uVar13 = FUN_00b44b5c(&local_170);
    }
    else {
      uVar13 = FUN_005c814c(&local_170);
    }
    if (uVar13 == 0x10) {
      uVar13 = 4;
      uVar20 = 4;
LAB_00860398:
      auVar31._8_8_ = 0;
      auVar31._0_8_ = uVar20;
LAB_008603a0:
      if (*(long *)(param_1 + (long)(int)uVar13 * 8 + 0x70) != 0) {
        uVar20 = auVar31._0_8_ & 0xffffffffffffff00 | uVar20;
        cVar9 = FUN_007f5ac4(param_1,0xcb,uVar20,auVar31._8_8_);
        if (cVar9 == '\0') {
          if (cVar11 == '\0') {
            cVar11 = FUN_00b44b3c(local_160);
          }
          else {
            cVar11 = (byte)(cVar11 - 0xeU) < 0x69;
          }
          if (cVar11 != '\0') goto LAB_008603ec;
        }
        auVar32 = FUN_007df47c(param_3,0xac,&local_150,uVar20,auVar31._8_8_,lVar25,
                               uVar28 & 0xffffffff00000000 | uVar29,0);
        puVar16 = *(ulong **)(param_2 + 0x60);
        local_90 = (long *)0x0;
        local_88 = 0;
        local_80 = 0;
        local_1a0._0_8_ = *puVar16;
        local_1a0._8_8_ = puVar16[1];
        local_190 = puVar16[2];
        auVar31 = FUN_007d8368(param_3,uVar26,uVar4,&local_150,auVar32._0_8_,auVar32._8_8_,local_2d8
                               ,uVar30 & 0xffffffff00000000 | (ulong)uVar5,local_1a0);
        auVar32._8_8_ = auVar32._8_8_ & 0xffffffff00000000 | auVar31._8_8_ & 0xffffffff;
        auVar32._0_8_ = auVar31._0_8_;
        goto LAB_00860404;
      }
    }
    else {
      if (0x10 < uVar13) {
        if (uVar13 == 0x40) {
          uVar13 = 6;
          uVar20 = 6;
        }
        else if (uVar13 == 0x80) {
          uVar13 = 7;
          uVar20 = 7;
        }
        else {
          if (uVar13 != 0x20) goto LAB_0085f820;
          uVar13 = 5;
          uVar20 = 5;
        }
        goto LAB_00860398;
      }
      if (uVar13 == 1) {
        uVar13 = 2;
        uVar20 = 2;
        goto LAB_00860398;
      }
      if (uVar13 == 8) {
        uVar13 = 3;
        uVar20 = 3;
        goto LAB_00860398;
      }
LAB_0085f820:
      auVar31 = FUN_00b44aa4(uVar24,uVar13);
      uVar20 = auVar31._0_8_ & 0xff;
      uVar13 = (uint)auVar31[0];
      if (uVar13 != 0) goto LAB_008603a0;
    }
    local_140 = *(byte *)(param_2 + 0x50);
    local_138 = *(undefined8 *)(param_2 + 0x58);
    uVar24 = *(undefined8 *)(param_3 + 0x30);
    if (local_140 == 0) {
      uVar12 = FUN_00b44b5c(&local_140);
    }
    else {
      uVar12 = FUN_005c814c(&local_140);
    }
    local_260 = (ulong)uVar5;
    auVar32 = FUN_007f2b6c(uVar24,uVar12);
    bVar10 = FUN_0062f508(param_1,uVar24,auVar32._0_8_,auVar32._8_8_);
    uVar6 = *(undefined1 *)(*(long *)(local_2d8 + 0x28) + local_260 * 0x10);
    uVar24 = *(undefined8 *)(*(long *)(local_2d8 + 0x28) + local_260 * 0x10 + 8);
    local_178[0] = bVar10;
    iVar14 = FUN_0062f470(&local_140);
    uVar13 = iVar14 + 7U >> 3;
    uVar20 = FUN_005c814c(local_178);
    uVar20 = uVar20 >> 3 & 0x1fffffff;
    uVar18 = (uint)uVar20;
    uVar5 = 0;
    if (uVar18 != 0) {
      uVar5 = ((uVar18 - 1) + uVar13) / uVar18;
    }
    auVar33 = FUN_007d92d4(param_3,CONCAT71(uStack_13f,local_140),local_138,bVar10,0);
    uVar27 = auVar33._8_8_;
    local_2a8 = auVar33._0_8_;
    uVar12 = *(undefined4 *)(local_2a8 + 0x4c);
    FUN_00a7a6c8(&local_108,uVar15,uVar12,0);
    local_90 = (long *)0x0;
    local_88 = 0;
    local_80 = 0;
    local_1a0._0_8_ = local_108;
    local_1a0._8_8_ = lStack_100;
    local_190 = local_f8;
    auVar32 = FUN_007d8ac0(param_3,uVar26,uVar4,&local_150,lVar25,
                           uVar28 & 0xffffffff00000000 | uVar29,local_2a8,uVar27,local_1a0);
    lVar21 = (uVar27 & 0xffffffff) * 0x10;
    uVar7 = *(undefined1 *)(*(long *)(local_2a8 + 0x28) + lVar21);
    uVar26 = *(undefined8 *)(*(long *)(local_2a8 + 0x28) + lVar21 + 8);
    FUN_007e2ee4(param_3,uVar20,&local_150,uVar6,uVar24,0,0);
    uVar26 = FUN_007e2ee4(param_3,uVar20,&local_150,uVar7,uVar26,0,0);
    local_88 = 0x800000000;
    local_90 = &local_80;
    if (uVar5 < 2) {
      iVar14 = 0;
    }
    else {
      uVar1 = 0;
      uVar8 = 1;
      while( true ) {
        uVar29 = auVar33._8_8_;
        local_2a8 = auVar33._0_8_;
        uVar27 = uVar27 & 0xffffffff;
        uVar28 = (ulong)uVar1;
        local_258 = local_258 & 0xffffffff00000000 | 1;
        local_250 = local_250 & 0xffffffffffffff00 | (ulong)local_178[0];
        FUN_00a7a6c8(&local_f0,uVar15,uVar12,uVar28);
        local_a8._0_8_ = 0;
        local_a8._8_8_ = 0;
        local_98 = 0;
        local_1a0._0_8_ = local_f0;
        local_1a0._8_8_ = uStack_e8;
        local_190 = local_e0;
        auVar31 = FUN_007d7e08(param_3,local_250,0,&local_150,auVar32._0_8_,auVar32._8_8_,local_2a8,
                               uVar29 & 0xffffffff00000000 | uVar27,local_1a0);
        puVar16 = *(ulong **)(param_2 + 0x60);
        local_d8 = (long *)(*puVar16 & 0xfffffffffffffff8);
        if (local_d8 == (long *)0x0) {
          uStack_c4 = *(uint *)((long)puVar16 + 0x14);
          local_d8 = (long *)0x0;
          local_d0 = 0;
          local_c8 = (uint)local_c8._1_3_ << 8;
        }
        else if (((uint)*puVar16 >> 2 & 1) == 0) {
          lVar21 = *local_d8;
          local_d0 = uVar28 + puVar16[1];
          local_c8 = CONCAT31(local_c8._1_3_,(char)puVar16[2]);
          if (*(char *)(lVar21 + 8) == '\x10') {
            lVar21 = **(long **)(lVar21 + 0x10);
          }
          uStack_c4 = *(uint *)(lVar21 + 8) >> 8;
        }
        else {
          local_d0 = uVar28 + puVar16[1];
          local_c8 = CONCAT31(local_c8._1_3_,(char)puVar16[2]);
          uStack_c4 = *(uint *)((long)local_d8 + 0xc);
          local_d8 = (long *)((ulong)local_d8 | 4);
        }
        uVar28 = uVar30 & 0xffffffff00000000;
        uVar30 = uVar28 | local_2d0;
        FUN_00a7a8d4();
        local_a8._0_8_ = 0;
        local_1a0._0_8_ = local_d8;
        local_1a0._8_8_ = local_d0;
        local_a8._8_8_ = 0;
        local_98 = 0;
        local_190 = CONCAT44(uStack_c4,local_c8);
        auVar31 = FUN_007d8368(param_3,auVar31._0_8_,local_258,&local_150,auVar31._0_8_,
                               auVar31._8_8_,local_2d8,uVar30,local_1a0);
        local_c0 = auVar31;
        if (local_88._4_4_ <= (uint)local_88) {
          FUN_00ffe354(&local_90,&local_80,0,0x10);
        }
        uVar1 = uVar1 + uVar18;
        *(undefined1 (*) [16])(local_90 + (ulong)(uint)local_88 * 2) = local_c0;
        local_88 = CONCAT44(local_88._4_4_,(uint)local_88 + 1);
        local_1d8 = local_1d8 & 0xffffffffffffff00 |
                    (ulong)*(byte *)(*(long *)(local_2a8 + 0x28) + uVar27 * 0x10);
        auVar31 = FUN_007e3d8c(param_3,0x35,&local_150,local_1d8,
                               *(undefined8 *)(*(long *)(local_2a8 + 0x28) + uVar27 * 0x10 + 8),
                               local_2a8,uVar29 & 0xffffffff00000000 | uVar27,uVar26,uVar26);
        uVar27 = auVar31._8_8_;
        local_2a8 = auVar31._0_8_;
        auVar33._8_8_ = uVar29 & 0xffffffff00000000;
        auVar33._0_8_ = local_2a8;
        local_1f8 = local_1f8 & 0xffffffffffffff00 |
                    (ulong)*(byte *)(*(long *)(local_2d8 + 0x28) + local_260 * 0x10);
        auVar34 = FUN_007e3d8c(param_3,0x35,&local_150,local_1f8,
                               *(undefined8 *)(*(long *)(local_2d8 + 0x28) + local_260 * 0x10 + 8),
                               local_2d8,uVar28 | local_2d0);
        local_2d8 = auVar34._0_8_;
        local_2d0 = (ulong)auVar34._8_4_;
        if (uVar8 + 1 == uVar5) break;
        local_260 = (ulong)auVar34._8_4_;
        uVar8 = uVar8 + 1;
      }
      iVar14 = uVar8 * uVar18;
    }
    local_228 = local_c0;
    local_290 = local_a8;
    FUN_007f2b6c(*(undefined8 *)(param_3 + 0x30),(uVar13 - iVar14) * 8);
    bVar10 = local_178[0];
    FUN_00a7a6c8(local_228,uVar15,uVar12,iVar14);
    local_a8._0_8_ = (long *)0x0;
    local_a8._8_8_ = 0;
    local_98 = 0;
    local_190 = local_b0;
    local_1a0 = local_c0;
    auVar32 = FUN_007d7f2c(param_3,1,&local_150,bVar10,0,auVar32._0_8_,auVar32._8_8_,local_1a0,
                           local_2a8);
    FUN_007c4e6c(local_290,*(undefined8 *)(param_2 + 0x60),iVar14);
    FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
    lVar21 = *(long *)(param_2 + 0x60);
    local_120._0_8_ = *(undefined8 *)(lVar21 + 0x28);
    local_120._8_8_ = *(undefined8 *)(lVar21 + 0x30);
    local_110 = *(undefined8 *)(lVar21 + 0x38);
    local_1a0._0_8_ = local_a8._0_8_;
    local_1a0._8_8_ = local_a8._8_8_;
    local_190 = local_98;
    local_130 = FUN_007d8ac0(param_3,auVar32._0_8_,1,&local_150,auVar32._0_8_,auVar32._8_8_,
                             local_2d8,uVar30 & 0xffffffff00000000 | local_2d0,local_1a0);
    FUN_00623230(&local_90,local_130);
    auVar32 = FUN_007e1d48(param_3,2,&local_150,1,0,local_90,local_88 & 0xffffffff,0);
    if (local_90 != &local_80) {
      free(local_90);
    }
  }
  else {
    cVar9 = (*pcVar22)();
    if (cVar9 == '\0') goto LAB_0085f7c8;
    local_a8 = FUN_00847254(*(undefined8 *)(param_3 + 0x30),CONCAT71(uStack_16f,local_170),local_168
                            ,uVar12);
    uVar13 = local_a8._0_4_ & 0xff;
    if (local_a8[0] == '\0') {
      cVar9 = FUN_00b44b3c(local_a8);
      uVar13 = 0;
    }
    else {
      cVar9 = (byte)(local_a8[0] - 0xeU) < 0x69;
    }
    if (cVar9 == '\0') goto LAB_0085f7c8;
    if ((local_170 != uVar13) || ((uVar13 == 0 && (local_168 != local_a8._8_8_)))) {
      auVar32 = FUN_007df47c(param_3,0xac,&local_150,local_a8._0_8_,local_a8._8_8_,lVar25,
                             uVar28 & 0xffffffff00000000 | uVar29,0);
      puVar16 = *(ulong **)(param_2 + 0x60);
      local_90 = (long *)0x0;
      local_88 = 0;
      local_80 = 0;
      local_1a0._0_8_ = *puVar16;
      local_1a0._8_8_ = puVar16[1];
      local_190 = puVar16[2];
      param_2 = FUN_007d8368(param_3,uVar26,uVar4,&local_150,auVar32._0_8_,auVar32._8_8_,local_2d8,
                             uVar30 & 0xffffffff00000000 | (ulong)uVar5,local_1a0);
    }
LAB_008603ec:
    auVar32 = FUN_0085b284(param_1,param_2,param_3);
  }
LAB_00860404:
  if (local_150 != 0) {
    FUN_00ef1b74(&local_150);
  }
  return auVar32;
}

