// 功能：功能未能确认；函数体调用了 FUN_009477e0、FUN_00b2b05c。
// rea decompile_all
// name: FUN_009389cc
// address: 0x9389cc
// body: available
// range: 0x9389cc-0x939637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_009389cc(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  ulong uVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined8 *puVar15;
  long lVar16;
  char cVar17;
  long lVar18;
  ulong *puVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [12];
  undefined1 auVar25 [12];
  long *local_d0;
  ulong uStack_c8;
  ulong local_c0;
  char local_a8;
  undefined7 uStack_a7;
  ulong local_a0;
  long local_98;
  undefined4 local_90;
  undefined1 local_88 [12];
  undefined4 uStack_7c;
  undefined1 local_78 [12];
  undefined4 uStack_6c;
  char local_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  ulong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  long *local_30;
  ulong local_28;
  int local_20;
  uint uStack_1c;
  long *local_18;
  ulong local_10;
  int local_8;
  uint uStack_4;
  
  if (((*(short *)(param_2 + 0x18) == 0xcb) && ((*(byte *)(param_2 + 0x1b) >> 2 & 1) == 0)) &&
     ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0)) {
    auVar23 = FUN_009477e0();
    return auVar23;
  }
  lVar18 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x28);
  lVar16 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x30) * 0x10;
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(lVar18 + lVar16),*(undefined8 *)(lVar18 + lVar16 + 8));
  puVar15 = *(undefined8 **)(param_2 + 0x20);
  local_a0 = CONCAT44(uStack_4,local_8);
  local_a8 = (char)local_10;
  uVar21 = puVar15[0xb];
  lVar18 = puVar15[10];
  uVar22 = (ulong)*(uint *)(puVar15 + 0xb);
  uVar2 = *puVar15;
  uVar3 = puVar15[1];
  FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
  lVar16 = *(long *)(param_2 + 0x60);
  local_98 = *(long *)(param_2 + 0x40);
  local_38 = *(undefined8 *)(lVar16 + 0x38);
  local_48 = *(undefined8 *)(lVar16 + 0x28);
  uStack_40 = *(undefined8 *)(lVar16 + 0x30);
  if (local_98 != 0) {
    FUN_00ef4498(&local_98,local_98,2);
  }
  cVar6 = local_a8;
  local_58 = CONCAT71(uStack_a7,local_a8);
  cVar17 = *(char *)(param_2 + 0x50);
  local_90 = *(undefined4 *)(param_2 + 0x3c);
  local_10 = *(ulong *)(param_2 + 0x58);
  local_50 = local_a0;
  local_88._0_8_ = 0;
  local_88._8_4_ = 0;
  local_78._0_8_ = 0;
  local_78._8_4_ = 0;
  local_18 = (long *)CONCAT71(local_18._1_7_,cVar17);
  if (cVar17 == local_a8) {
    if ((local_a8 == '\0') && (local_10 != local_a0)) goto LAB_00938aec;
  }
  else {
    if (cVar17 == '\0') {
LAB_00938aec:
      uVar7 = FUN_00b44b5c(&local_18);
    }
    else {
      uVar7 = FUN_005c814c(&local_18);
    }
    if (cVar6 == '\0') {
      uVar8 = FUN_00b44b5c();
    }
    else {
      uVar8 = FUN_005c814c(&local_58);
    }
    if (uVar8 < uVar7) {
      pcVar11 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
      lVar16 = *(long *)(param_2 + 0x20);
      if (*pcVar11 == '\0') {
        FUN_008f83c8(param_1,*(undefined8 *)(lVar16 + 0x28),*(undefined8 *)(lVar16 + 0x30),local_88,
                     local_78);
        puVar15 = *(undefined8 **)(param_2 + 0x60);
        local_d0 = (long *)*puVar15;
        uStack_c8 = puVar15[1];
        local_c0 = puVar15[2];
        local_88 = FUN_007d8368(param_1[1],uVar2,uVar3,&local_98,local_88._0_8_,
                                CONCAT44(uStack_7c,local_88._8_4_),lVar18,
                                uVar21 & 0xffffffff00000000 | uVar22,&local_d0);
        local_10 = *(ulong *)(param_2 + 0x58);
        local_18 = (long *)CONCAT71(local_18._1_7_,*(char *)(param_2 + 0x50));
        if (*(char *)(param_2 + 0x50) == '\0') {
          iVar9 = FUN_00b44b5c();
        }
        else {
          iVar9 = FUN_005c814c(&local_18);
        }
        cVar17 = local_a8;
        if (local_a8 == '\0') {
          iVar10 = FUN_00b44b5c();
        }
        else {
          iVar10 = FUN_005c814c(&local_a8);
        }
        uVar7 = iVar9 - iVar10;
        lVar16 = param_1[1];
        if (uVar7 != 0x10) {
          if (uVar7 < 0x11) {
            if ((uVar7 != 1) && (uVar7 != 8)) goto LAB_00938c2c;
          }
          else if ((uVar7 != 0x40) && ((uVar7 != 0x80 && (uVar7 != 0x20)))) {
LAB_00938c2c:
            FUN_00b44aa4(*(undefined8 *)(lVar16 + 0x30));
            lVar16 = param_1[1];
            cVar17 = local_a8;
          }
        }
        if (cVar17 == '\0') {
          uVar12 = FUN_00b44b5c();
        }
        else {
          uVar12 = FUN_005c814c(&local_a8);
        }
        lVar5 = uVar22 * 0x10;
        uVar12 = uVar12 >> 3 & 0x1fffffff;
        FUN_007e2ee4(lVar16,uVar12,&local_98,*(undefined1 *)(*(long *)(lVar18 + 0x28) + lVar5),
                     *(undefined8 *)(*(long *)(lVar18 + 0x28) + lVar5 + 8),0,0);
        auVar23 = FUN_007e3d8c(lVar16,0x35,&local_98,
                               *(undefined1 *)(*(long *)(lVar18 + 0x28) + lVar5),
                               *(undefined8 *)(*(long *)(lVar18 + 0x28) + lVar5 + 8),lVar18,uVar22);
        puVar19 = *(ulong **)(param_2 + 0x60);
        local_30 = (long *)(*puVar19 & 0xfffffffffffffff8);
        if (local_30 == (long *)0x0) {
          uStack_1c = *(uint *)((long)puVar19 + 0x14);
          local_30 = (long *)0x0;
          local_28 = 0;
          local_20 = (uint)local_20._1_3_ << 8;
        }
        else if (((uint)*puVar19 >> 2 & 1) == 0) {
          lVar16 = *local_30;
          local_20 = CONCAT31(local_20._1_3_,(char)puVar19[2]);
          local_28 = uVar12 + puVar19[1];
          if (*(char *)(lVar16 + 8) == '\x10') {
            lVar16 = **(long **)(lVar16 + 0x10);
          }
          uStack_1c = *(uint *)(lVar16 + 8) >> 8;
        }
        else {
          uStack_1c = *(uint *)((long)local_30 + 0xc);
          local_28 = uVar12 + puVar19[1];
          local_30 = (long *)((ulong)local_30 | 4);
          local_20 = CONCAT31(local_20._1_3_,(char)puVar19[2]);
        }
        local_c0 = CONCAT44(uStack_1c,local_20);
        local_d0 = local_30;
        uStack_c8 = local_28;
        local_78 = FUN_007d8ac0(param_1[1],uVar2,uVar3,&local_98,local_78._0_8_,
                                CONCAT44(uStack_6c,local_78._8_4_),auVar23._0_8_,
                                uVar21 & 0xffffffff00000000 | auVar23._8_8_ & 0xffffffff,&local_d0);
        auVar23 = FUN_007e3d8c(param_1[1],2,&local_98,1,0,local_88._0_8_,
                               CONCAT44(uStack_7c,local_88._8_4_),local_78._0_8_,local_78._0_8_);
        goto LAB_00938e78;
      }
      FUN_008f83c8(param_1,*(undefined8 *)(lVar16 + 0x28),*(undefined8 *)(lVar16 + 0x30),local_88,
                   local_78);
      local_68[0] = *(char *)(param_2 + 0x50);
      local_60 = *(undefined8 *)(param_2 + 0x58);
      if (local_68[0] == '\0') {
        iVar9 = FUN_00b44b5c(local_68);
      }
      else {
        iVar9 = FUN_005c814c(local_68);
      }
      cVar17 = local_a8;
      if (local_a8 == '\0') {
        uVar12 = FUN_00b44b5c();
      }
      else {
        uVar12 = FUN_005c814c(&local_a8);
      }
      uVar14 = (uint)(uVar12 >> 3) & 0x1fffffff;
      lVar16 = param_1[1];
      iVar10 = (iVar9 + 7U >> 3) - uVar14;
      uVar7 = iVar10 * 8;
      uVar8 = iVar9 + iVar10 * -8;
      if (uVar8 != 0x10) {
        if (uVar8 < 0x11) {
          if ((uVar8 != 1) && (uVar8 != 8)) goto LAB_00938f84;
        }
        else if ((uVar8 != 0x40) && ((uVar8 != 0x80 && (uVar8 != 0x20)))) {
LAB_00938f84:
          FUN_00b44aa4(*(undefined8 *)(lVar16 + 0x30));
          lVar16 = param_1[1];
          cVar17 = local_a8;
        }
      }
      if (cVar17 == '\0') {
        uVar8 = FUN_00b44b5c();
      }
      else {
        uVar8 = FUN_005c814c(&local_a8);
      }
      auVar25._8_4_ = local_78._8_4_;
      auVar25._0_8_ = local_78._0_8_;
      if (uVar7 < uVar8) {
        uVar13 = FUN_00a4f330(*(undefined8 *)(lVar16 + 0x20));
        iVar9 = FUN_00e9f3a8(uVar13,0);
        uVar4 = iVar9 * 8;
        if (uVar4 == 0x10) {
          uVar13 = 4;
        }
        else if (uVar4 < 0x11) {
          uVar13 = 2;
          if ((uVar4 != 1) && (uVar13 = 3, uVar4 != 8)) {
LAB_009393d4:
            uVar13 = 0;
          }
        }
        else if (uVar4 == 0x40) {
          uVar13 = 6;
        }
        else {
          uVar13 = 7;
          if ((uVar4 != 0x80) && (uVar13 = 5, uVar4 != 0x20)) goto LAB_009393d4;
        }
        FUN_007e2ee4(lVar16,uVar8 + iVar10 * -8,&local_98,uVar13,0,0,0);
        local_78 = FUN_007e3d8c(lVar16,0x86,&local_98,CONCAT71(uStack_a7,local_a8),local_a0,
                                local_78._0_8_,CONCAT44(uStack_6c,local_78._8_4_));
        lVar16 = param_1[1];
        uVar13 = FUN_00a4f330(*(undefined8 *)(lVar16 + 0x20));
        iVar9 = FUN_00e9f3a8(uVar13,0);
        uVar8 = iVar9 * 8;
        if (uVar8 == 0x10) {
          uVar13 = 4;
        }
        else if (uVar8 < 0x11) {
          uVar13 = 2;
          if ((uVar8 != 1) && (uVar13 = 3, uVar8 != 8)) {
LAB_00939484:
            uVar13 = 0;
          }
        }
        else if (uVar8 == 0x40) {
          uVar13 = 6;
        }
        else {
          uVar13 = 7;
          if ((uVar8 != 0x80) && (uVar13 = 5, uVar8 != 0x20)) goto LAB_00939484;
        }
        FUN_007e2ee4(lVar16,uVar7,&local_98,uVar13,0,0,0);
        FUN_007e3d8c(lVar16,0x88,&local_98,CONCAT71(uStack_a7,local_a8),local_a0,local_88._0_8_,
                     CONCAT44(uStack_7c,local_88._8_4_));
        auVar25 = FUN_007e3d8c(lVar16,0x83,&local_98,CONCAT71(uStack_a7,local_a8),local_a0,
                               local_78._0_8_,CONCAT44(uStack_6c,local_78._8_4_));
        lVar16 = param_1[1];
      }
      local_78._8_4_ = auVar25._8_4_;
      local_78._0_8_ = auVar25._0_8_;
      puVar15 = *(undefined8 **)(param_2 + 0x60);
      local_d0 = (long *)*puVar15;
      uStack_c8 = puVar15[1];
      uVar12 = (ulong)uVar14;
      local_c0 = puVar15[2];
      lVar5 = uVar22 * 0x10;
      auVar24 = FUN_007d8ac0(lVar16,uVar2,uVar3,&local_98,local_78._0_8_,
                             CONCAT44(uStack_6c,local_78._8_4_),lVar18,
                             uVar21 & 0xffffffff00000000 | uVar22,&local_d0);
      local_78 = auVar25;
      uVar20 = param_1[1];
      local_78 = auVar24;
      uVar13 = FUN_007e2ee4(uVar20,uVar12,&local_98,
                            *(undefined1 *)(*(long *)(lVar18 + 0x28) + lVar5),
                            *(undefined8 *)(*(long *)(lVar18 + 0x28) + lVar5 + 8),0,0);
      auVar23 = FUN_007e3d8c(uVar20,0x35,&local_98,*(undefined1 *)(*(long *)(lVar18 + 0x28) + lVar5)
                             ,*(undefined8 *)(*(long *)(lVar18 + 0x28) + lVar5 + 8),lVar18,uVar22,
                             uVar20,uVar13);
      puVar19 = *(ulong **)(param_2 + 0x60);
      plVar1 = (long *)(*puVar19 & 0xfffffffffffffff8);
      if (plVar1 == (long *)0x0) {
        uStack_4 = *(uint *)((long)puVar19 + 0x14);
        local_18 = (long *)0x0;
        local_10 = 0;
        local_8 = (uint)local_8._1_3_ << 8;
      }
      else if (((uint)*puVar19 >> 2 & 1) == 0) {
        local_8 = CONCAT31(local_8._1_3_,(char)puVar19[2]);
        local_10 = uVar12 + puVar19[1];
        lVar16 = *plVar1;
        if (*(char *)(lVar16 + 8) == '\x10') {
          lVar16 = **(long **)(lVar16 + 0x10);
        }
        uStack_4 = *(uint *)(lVar16 + 8) >> 8;
        local_18 = plVar1;
      }
      else {
        local_18 = (long *)((ulong)plVar1 | 4);
        local_10 = uVar12 + puVar19[1];
        local_8 = CONCAT31(local_8._1_3_,(char)puVar19[2]);
        uStack_4 = *(uint *)((long)plVar1 + 0xc);
      }
      lVar16 = param_1[1];
      if (uVar7 != 0x10) {
        if (uVar7 < 0x11) {
          if ((uVar7 != 1) && (uVar7 != 8)) goto LAB_00939158;
        }
        else if ((uVar7 != 0x40) && ((uVar7 != 0x80 && (uVar7 != 0x20)))) {
LAB_00939158:
          FUN_00b44aa4(*(undefined8 *)(lVar16 + 0x30),uVar7);
        }
      }
      local_c0 = CONCAT44(uStack_4,local_8);
      local_d0 = local_18;
      uStack_c8 = local_10;
      local_88 = FUN_007d8ac0(lVar16,uVar2,uVar3,&local_98,local_88._0_8_,
                              CONCAT44(uStack_7c,local_88._8_4_),auVar23._0_8_,
                              uVar21 & 0xffffffff00000000 | auVar23._8_8_ & 0xffffffff,&local_d0);
      auVar23 = FUN_007e3d8c(param_1[1],2,&local_98,1,0,local_88._0_8_,
                             CONCAT44(uStack_7c,local_88._8_4_));
      goto LAB_00938e78;
    }
  }
  FUN_008f83c8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),local_88,local_78);
  puVar19 = *(ulong **)(param_2 + 0x60);
  local_d0 = (long *)*puVar19;
  uStack_c8 = puVar19[1];
  local_c0 = puVar19[2];
  auVar23 = FUN_007d8ac0(param_1[1],uVar2,uVar3,&local_98,local_88._0_8_,
                         CONCAT44(uStack_7c,local_88._8_4_),lVar18,
                         uVar21 & 0xffffffff00000000 | uVar22,&local_d0);
LAB_00938e78:
  if (local_98 != 0) {
    FUN_00ef1b74(&local_98);
  }
  return auVar23;
}

