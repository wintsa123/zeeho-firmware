// 功能：功能未能确认；函数体调用了 FUN_00945694、FUN_00b2b05c。
// rea decompile_all
// name: FUN_00933e14
// address: 0x933e14
// body: available
// range: 0x933e14-0x934c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00933e14(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  long *plVar1;
  undefined2 uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  ulong uVar13;
  byte bVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  char cVar17;
  long lVar18;
  ulong *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [12];
  undefined8 in_stack_fffffffffffffda8;
  long **pplVar29;
  char *local_198;
  undefined4 local_a8;
  long *local_a0;
  ulong uStack_98;
  ulong local_90;
  char local_78;
  undefined7 uStack_77;
  ulong local_70;
  long local_68;
  undefined4 local_60;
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
  
  uVar15 = (undefined4)((ulong)in_stack_fffffffffffffda8 >> 0x20);
  if (((*(short *)(param_2 + 0x18) == 0xca) && ((*(byte *)(param_2 + 0x1b) >> 2 & 3) == 0)) &&
     ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0)) {
    FUN_00945694();
    return;
  }
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  puVar16 = *(undefined8 **)(param_2 + 0x20);
  local_70 = CONCAT44(uStack_4,local_8);
  local_78 = (char)local_10;
  uVar25 = puVar16[1];
  uVar23 = puVar16[6];
  uVar22 = *puVar16;
  lVar26 = puVar16[5];
  uVar10 = *(uint *)(puVar16 + 6);
  bVar14 = *(byte *)(param_2 + 0x1b) >> 2 & 3;
  uVar5 = FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
  lVar18 = *(long *)(param_2 + 0x60);
  local_68 = *(long *)(param_2 + 0x40);
  local_38 = *(undefined8 *)(lVar18 + 0x38);
  uVar2 = *(undefined2 *)(lVar18 + 0x20);
  local_48 = *(undefined8 *)(lVar18 + 0x28);
  uStack_40 = *(undefined8 *)(lVar18 + 0x30);
  if (local_68 != 0) {
    FUN_00ef4498(&local_68,local_68,2);
  }
  uVar24 = local_70;
  cVar3 = local_78;
  uVar20 = CONCAT71(uStack_77,local_78);
  cVar17 = *(char *)(param_2 + 0x50);
  local_60 = *(undefined4 *)(param_2 + 0x3c);
  local_10 = *(ulong *)(param_2 + 0x58);
  local_50 = local_70;
  local_18 = (long *)CONCAT71(local_18._1_7_,cVar17);
  local_58 = uVar20;
  if (cVar17 == local_78) {
    if ((cVar17 == '\0') && (local_10 != local_70)) goto LAB_00933f30;
  }
  else {
    if (cVar17 == '\0') {
LAB_00933f30:
      uVar6 = FUN_00b44b5c(&local_18);
    }
    else {
      uVar6 = FUN_005c814c(&local_18);
    }
    if (cVar3 == '\0') {
      uVar7 = FUN_00b44b5c();
    }
    else {
      uVar7 = FUN_005c814c(&local_58);
    }
    if (uVar7 < uVar6) {
      pcVar12 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
      if (*pcVar12 != '\0') {
        local_28 = *(ulong *)(param_2 + 0x58);
        local_30 = (long *)CONCAT71(local_30._1_7_,*(char *)(param_2 + 0x50));
        if (*(char *)(param_2 + 0x50) == '\0') {
          iVar8 = FUN_00b44b5c(&local_30);
        }
        else {
          iVar8 = FUN_005c814c(&local_30);
        }
        if (local_78 == '\0') {
          uVar24 = FUN_00b44b5c();
        }
        else {
          uVar24 = FUN_005c814c();
        }
        local_198 = &local_78;
        uVar24 = uVar24 >> 3 & 0x1fffffff;
        lVar18 = param_1[1];
        iVar9 = (iVar8 + 7U >> 3) - (int)uVar24;
        puVar16 = *(undefined8 **)(param_2 + 0x60);
        uVar6 = iVar9 * 8;
        uVar7 = iVar8 + iVar9 * -8;
        if (uVar7 != 0x10) {
          if (uVar7 < 0x11) {
            if ((uVar7 != 1) && (uVar7 != 8)) goto LAB_00934478;
          }
          else if ((uVar7 != 0x40) && ((uVar7 != 0x80 && (uVar7 != 0x20)))) {
LAB_00934478:
            FUN_00b44aa4(*(undefined8 *)(lVar18 + 0x30));
          }
        }
        pplVar29 = &local_a0;
        local_a0 = (long *)*puVar16;
        uStack_98 = puVar16[1];
        uVar13 = uVar23 & 0xffffffff00000000 | (ulong)uVar10;
        local_90 = puVar16[2];
        auVar28 = FUN_007d7f2c(lVar18,bVar14,&local_68,CONCAT71(uStack_77,local_78),local_70,uVar22,
                               uVar25,uVar24,lVar26,uVar13,pplVar29);
        *param_4 = auVar28;
        uVar20 = param_1[1];
        uVar4 = *(undefined1 *)(*(long *)(lVar26 + 0x28) + (ulong)uVar10 * 0x10);
        uVar21 = *(undefined8 *)(*(long *)(lVar26 + 0x28) + (ulong)uVar10 * 0x10 + 8);
        FUN_007e2ee4(uVar20,uVar24,&local_68,uVar4,uVar21,0,0);
        auVar27 = FUN_007e3d8c(uVar20,0x35,&local_68,uVar4,uVar21,lVar26,uVar13);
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
          local_10 = uVar24 + puVar19[1];
          lVar18 = *plVar1;
          if (*(char *)(lVar18 + 8) == '\x10') {
            lVar18 = **(long **)(lVar18 + 0x10);
          }
          uStack_4 = *(uint *)(lVar18 + 8) >> 8;
          local_18 = plVar1;
        }
        else {
          local_18 = (long *)((ulong)plVar1 | 4);
          local_8 = CONCAT31(local_8._1_3_,(char)puVar19[2]);
          local_10 = uVar24 + puVar19[1];
          uStack_4 = *(uint *)((long)plVar1 + 0xc);
        }
        lVar18 = param_1[1];
        if (uVar6 != 0x10) {
          if (uVar6 < 0x11) {
            if ((uVar6 != 1) && (uVar6 != 8)) goto LAB_00934664;
          }
          else if ((uVar6 != 0x40) && ((uVar6 != 0x80 && (uVar6 != 0x20)))) {
LAB_00934664:
            FUN_00b44aa4(*(undefined8 *)(lVar18 + 0x30),uVar6);
          }
        }
        local_90 = CONCAT44(uStack_4,local_8);
        local_a0 = local_18;
        uStack_98 = local_10;
        auVar28 = FUN_007d7f2c(lVar18,3,&local_68,CONCAT71(uStack_77,local_78),local_70,uVar22,
                               uVar25,local_90,auVar27._0_8_,
                               uVar23 & 0xffffffff00000000 | auVar27._8_8_ & 0xffffffff,pplVar29);
        *param_3 = auVar28;
        auVar27 = FUN_007e3d8c(param_1[1],2,&local_68,1,0,auVar28._0_8_,1,auVar28._0_8_,
                               *(undefined8 *)*param_4,1,(ulong)pplVar29 & 0xffffffffffff0000);
        lVar18 = auVar27._0_8_;
        uVar23 = uVar25 & 0xffffffff00000000 | auVar27._8_8_ & 0xffffffff;
        if (local_78 == '\0') {
          uVar10 = FUN_00b44b5c();
        }
        else {
          uVar10 = FUN_005c814c(local_198);
        }
        if (uVar10 <= uVar6) goto LAB_00934388;
        lVar26 = param_1[1];
        uVar22 = FUN_00a4f330(*(undefined8 *)(lVar26 + 0x20));
        iVar8 = FUN_00e9f3a8(uVar22,0);
        uVar10 = iVar8 * 8;
        if (uVar10 == 0x10) {
          uVar22 = 4;
        }
        else if (uVar10 < 0x11) {
          uVar22 = 2;
          if ((uVar10 != 1) && (uVar22 = 3, uVar10 != 8)) {
LAB_009347d8:
            uVar22 = 0;
          }
        }
        else if (uVar10 == 0x40) {
          uVar22 = 6;
        }
        else {
          uVar22 = 7;
          if ((uVar10 != 0x80) && (uVar22 = 5, uVar10 != 0x20)) goto LAB_009347d8;
        }
        FUN_007e2ee4(lVar26,uVar6,&local_68,uVar22,0,0,0);
        FUN_007e3d8c(lVar26,0x86,&local_68,CONCAT71(uStack_77,local_78),local_70,
                     *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8));
        auVar28 = FUN_007e3d8c(lVar26,0x83,&local_68,CONCAT71(uStack_77,local_78),local_70,
                               *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8));
        *param_3 = auVar28;
        uVar15 = 0x87;
        if (bVar14 != 2) {
          uVar15 = 0x88;
        }
        iVar8 = FUN_0062f470(local_198);
        lVar26 = param_1[1];
        uVar22 = FUN_00a4f330(*(undefined8 *)(lVar26 + 0x20));
        iVar11 = FUN_00e9f3a8(uVar22,0);
        uVar10 = iVar11 * 8;
        if (uVar10 == 0x10) {
          uVar22 = 4;
        }
        else if (uVar10 < 0x11) {
          uVar22 = 2;
          if ((uVar10 != 1) && (uVar22 = 3, uVar10 != 8)) {
LAB_009348c0:
            uVar22 = 0;
          }
        }
        else if (uVar10 == 0x40) {
          uVar22 = 6;
        }
        else {
          uVar22 = 7;
          if ((uVar10 != 0x80) && (uVar22 = 5, uVar10 != 0x20)) goto LAB_009348c0;
        }
        FUN_007e2ee4(lVar26,iVar8 + iVar9 * -8,&local_68,uVar22,0,0,0);
        auVar28 = FUN_007e3d8c(lVar26,uVar15,&local_68,CONCAT71(uStack_77,local_78),local_70,
                               *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8));
        *param_4 = auVar28;
        goto LAB_00934388;
      }
      puVar16 = *(undefined8 **)(param_2 + 0x60);
      uVar24 = uVar23 & 0xffffffff00000000 | (ulong)uVar10;
      pplVar29 = &local_a0;
      local_a0 = (long *)*puVar16;
      uStack_98 = puVar16[1];
      local_90 = puVar16[2];
      auVar28 = FUN_007d7e08(param_1[1],CONCAT71(uStack_77,local_78),local_70,&local_68,uVar22,
                             uVar25,lVar26,uVar24,pplVar29,CONCAT44(uVar15,uVar5),uVar2);
      *param_3 = auVar28;
      local_10 = *(ulong *)(param_2 + 0x58);
      local_18 = (long *)CONCAT71(local_18._1_7_,*(char *)(param_2 + 0x50));
      if (*(char *)(param_2 + 0x50) == '\0') {
        iVar8 = FUN_00b44b5c(&local_18);
      }
      else {
        iVar8 = FUN_005c814c(&local_18);
      }
      cVar17 = local_78;
      if (local_78 == '\0') {
        iVar9 = FUN_00b44b5c();
      }
      else {
        iVar9 = FUN_005c814c();
      }
      uVar6 = iVar8 - iVar9;
      lVar18 = param_1[1];
      if (uVar6 != 0x10) {
        if (uVar6 < 0x11) {
          if ((uVar6 != 1) && (uVar6 != 8)) goto LAB_009340a8;
        }
        else if ((uVar6 != 0x40) && ((uVar6 != 0x80 && (uVar6 != 0x20)))) {
LAB_009340a8:
          FUN_00b44aa4(*(undefined8 *)(lVar18 + 0x30));
          lVar18 = param_1[1];
          cVar17 = local_78;
        }
      }
      if (cVar17 == '\0') {
        uVar13 = FUN_00b44b5c();
      }
      else {
        uVar13 = FUN_005c814c(&local_78);
      }
      uVar13 = uVar13 >> 3 & 0x1fffffff;
      uVar4 = *(undefined1 *)(*(long *)(lVar26 + 0x28) + (ulong)uVar10 * 0x10);
      uVar20 = *(undefined8 *)(*(long *)(lVar26 + 0x28) + (ulong)uVar10 * 0x10 + 8);
      FUN_007e2ee4(lVar18,uVar13,&local_68,uVar4,uVar20,0,0);
      auVar27 = FUN_007e3d8c(lVar18,0x35,&local_68,uVar4,uVar20,lVar26,uVar24);
      puVar19 = *(ulong **)(param_2 + 0x60);
      plVar1 = (long *)(*puVar19 & 0xfffffffffffffff8);
      if (plVar1 == (long *)0x0) {
        uStack_1c = *(uint *)((long)puVar19 + 0x14);
        local_30 = (long *)0x0;
        local_28 = 0;
        local_20 = (uint)local_20._1_3_ << 8;
      }
      else if (((uint)*puVar19 >> 2 & 1) == 0) {
        local_20 = CONCAT31(local_20._1_3_,(char)puVar19[2]);
        local_28 = uVar13 + puVar19[1];
        lVar18 = *plVar1;
        if (*(char *)(lVar18 + 8) == '\x10') {
          lVar18 = **(long **)(lVar18 + 0x10);
        }
        uStack_1c = *(uint *)(lVar18 + 8) >> 8;
        local_30 = plVar1;
      }
      else {
        local_30 = (long *)((ulong)plVar1 | 4);
        local_28 = uVar13 + puVar19[1];
        local_20 = CONCAT31(local_20._1_3_,(char)puVar19[2]);
        uStack_1c = *(uint *)((long)plVar1 + 0xc);
      }
      local_90 = CONCAT44(uStack_1c,local_20);
      local_a0 = local_30;
      uStack_98 = local_28;
      auVar28 = FUN_007d7f2c(param_1[1],bVar14,&local_68,CONCAT71(uStack_77,local_78),local_70,
                             uVar22,uVar25,local_90,auVar27._0_8_,
                             uVar23 & 0xffffffff00000000 | auVar27._8_8_ & 0xffffffff,pplVar29);
      *param_4 = auVar28;
      auVar27 = FUN_007e3d8c(param_1[1],2,&local_68,1,0,*(undefined8 *)*param_3,1,auVar28._0_8_,
                             auVar28._0_8_,1,(ulong)pplVar29 & 0xffffffffffff0000);
      lVar18 = auVar27._0_8_;
      uVar23 = uVar25 & 0xffffffff00000000 | auVar27._8_8_ & 0xffffffff;
      goto LAB_00934388;
    }
  }
  puVar19 = *(ulong **)(param_2 + 0x60);
  local_a0 = (long *)*puVar19;
  uStack_98 = puVar19[1];
  local_90 = puVar19[2];
  auVar27 = FUN_007d7f2c(param_1[1],bVar14,&local_68,uVar20,uVar24,uVar22,uVar25,&local_a0,lVar26,
                         uVar23 & 0xffffffff00000000 | (ulong)uVar10,&local_a0);
  lVar18 = auVar27._0_8_;
  local_a8 = auVar27._8_4_;
  *(long *)*param_3 = lVar18;
  *(undefined4 *)(*param_3 + 8) = local_a8;
  uVar23 = uVar25 & 0xffffffff00000000 | 1;
  if (bVar14 == 2) {
    lVar26 = (auVar27._8_8_ & 0xffffffff) * 0x10;
    cVar17 = *(char *)(*(long *)(lVar18 + 0x28) + lVar26);
    local_10 = *(ulong *)(*(long *)(lVar18 + 0x28) + lVar26 + 8);
    local_18 = (long *)CONCAT71(local_18._1_7_,cVar17);
    if (cVar17 == '\0') {
      iVar8 = FUN_00b44b5c(&local_18);
    }
    else {
      iVar8 = FUN_005c814c(&local_18);
    }
    lVar26 = param_1[1];
    FUN_00a4f330(*(undefined8 *)(lVar26 + 0x20));
    uVar4 = FUN_0092d478();
    FUN_007e2ee4(lVar26,iVar8 + -1,&local_68,uVar4,0,0,0);
    auVar28 = FUN_007e3d8c(lVar26,0x87,&local_68,CONCAT71(uStack_77,local_78),local_70,
                           *(undefined8 *)*param_3,*(undefined8 *)(*param_3 + 8));
    *param_4 = auVar28;
  }
  else if (bVar14 == 3) {
    auVar28 = FUN_007e2ee4(param_1[1],0,&local_68,CONCAT71(uStack_77,local_78),local_70,0,0);
    *param_4 = auVar28;
  }
  else {
    local_18 = (long *)0x0;
    local_10 = local_10 & 0xffffffff00000000;
    auVar28 = FUN_007d7788(param_1[1],0x31,&local_18,CONCAT71(uStack_77,local_78),local_70);
    if (local_18 != (long *)0x0) {
      FUN_00ef1b74(&local_18);
    }
    *param_4 = auVar28;
  }
LAB_00934388:
  FUN_008f5d78(param_1,param_2,1,lVar18,uVar23);
  if (local_68 != 0) {
    FUN_00ef1b74(&local_68);
  }
  return;
}

