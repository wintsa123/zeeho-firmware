// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000cbe0、FUN_00009138、FUN_00008f78、FUN_00012ae8、FUN_0000dee4，使用字符串 "0123456789abcdef0123456789ABCDEF"，并访问全局量 DAT_0003d7a8，按多分支选择处理路径。
// 名称：FUN_0000ab0c
// 地址：0xab0c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_0000ab0c(int param_1,byte *******param_2,uint *param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *******pppppppbVar6;
  int iVar7;
  char extraout_r1;
  undefined4 uVar8;
  char *pcVar9;
  uint *puVar10;
  byte *****pppppbVar11;
  byte ******ppppppbVar12;
  byte ******ppppppbVar13;
  byte ******ppppppbVar14;
  char extraout_r2;
  char *pcVar15;
  uint uVar16;
  char *pcVar17;
  byte *******pppppppbVar18;
  byte *pbVar19;
  uint uVar20;
  uint *puVar21;
  byte *******pppppppbVar22;
  uint uVar23;
  byte *******pppppppbVar24;
  byte *******pppppppbVar25;
  byte *******unaff_r8;
  uint *puVar26;
  byte *******unaff_r10;
  char *unaff_r11;
  uint uVar27;
  bool bVar28;
  undefined8 uVar29;
  byte *******local_570;
  byte *******local_568;
  byte *******local_564;
  byte *******local_560;
  byte *******local_558;
  byte *******local_554;
  byte *******local_550;
  byte *******local_54c;
  byte *******local_544;
  char *local_540;
  byte ******local_538;
  byte *******local_530;
  byte *******local_52c;
  byte ******local_528;
  char local_515;
  undefined4 local_514;
  int local_510 [3];
  byte *******local_504;
  int local_500;
  uint *local_4fc;
  undefined4 local_4f8;
  uint *local_4f4;
  undefined4 local_4f0;
  undefined1 auStack_4ec [4];
  byte ******local_4e8;
  char local_4e3 [3];
  uint local_4e0;
  uint uStack_4dc;
  byte *******local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  uint local_4c8 [2];
  undefined1 auStack_4c0 [20];
  undefined4 local_4ac;
  byte *******local_488;
  int local_484;
  byte ******local_480;
  ushort local_47c;
  ushort local_47a;
  byte *******local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_45c;
  uint *local_458;
  undefined4 local_434;
  byte local_42c;
  undefined1 local_42b;
  byte bStack_3ca;
  undefined1 local_3c9;
  byte ******appppppbStack_3c8 [231];
  byte *******local_2c;

  iVar4 = *(int *)(param_1 + 0x30);
  local_2c = DAT_0003d7a8;
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x18) == 0)) {
    *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
  }
  puVar26 = param_3;
  if (((-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1c)) || (*(int *)(param_1 + 0x10) == 0)) &&
     (iVar4 = FUN_0000cbe0(param_1), iVar4 != 0)) {
    puVar5 = (undefined4 *)FUN_00009138();
    *puVar5 = 9;
    pppppppbVar6 = (byte *******)0xffffffff;
    goto LAB_0000c0c4;
  }
  uVar2 = *(ushort *)(param_1 + 0xc);
  unaff_r10 = (byte *******)(uint)uVar2;
  if (((uint)unaff_r10 & 0x1a) == 10) {
    uVar3 = *(ushort *)(param_1 + 0xe);
    unaff_r11 = (char *)(uint)uVar3;
    if (-1 < (int)unaff_r11 << 0x10) {
      unaff_r8 = (byte *******)0x0;
      puVar26 = local_4c8;
      local_4c8[0] = 0;
      local_4c8[1] = 0;
      local_458 = puVar26;
      FUN_00008f78(auStack_4c0,0,0x14);
      local_488 = (byte *******)&local_42c;
      local_4ac = 0x4000;
      local_47c = uVar2 & 0xfffd;
      local_46c = *(undefined4 *)(param_1 + 0x1c);
      local_45c = *(undefined4 *)(param_1 + 0x2c);
      local_480 = (byte ******)0x400;
      local_474 = 0x400;
      local_470 = 0;
      local_47a = uVar3;
      local_478 = local_488;
      pppppppbVar6 = (byte *******)FUN_0000ab0c(&local_488,param_2,param_3);
      if ((-1 < (int)pppppppbVar6) && (iVar4 = FUN_00012ae8(&local_488), iVar4 != 0)) {
        pppppppbVar6 = (byte *******)0xffffffff;
      }
      if ((int)((uint)local_47c << 0x19) < 0) {
        *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 0x40;
      }
      unaff_r11 = (char *)pppppppbVar6;
      goto LAB_0000c0c4;
    }
  }
  pppppppbVar25 = (byte *******)&local_4d4;
  pppppppbVar24 = (byte *******)0x1;
  local_4fc = (uint *)0x0;
  local_4cc = 0;
  local_4d0 = 0;
  local_510[1] = 0;
  local_54c = (byte *******)0x0;
  local_564 = (byte *******)0x0;
  local_538 = (byte ******)0x0;
  local_554 = (byte *******)0x0;
  local_568 = param_2;
  local_4f4 = param_3;
  local_4d4 = (byte *******)&local_488;
LAB_0000ac30:
  pppppppbVar6 = local_568;
  do {
    uVar8 = FUN_0000dee4();
    unaff_r10 = (byte *******)FUN_0000f8bc(local_510,pppppppbVar6,uVar8,local_510 + 1);
    if ((int)unaff_r10 < 1) goto LAB_0000ac54;
    pppppppbVar6 = (byte *******)((int)pppppppbVar6 + (int)unaff_r10);
  } while (local_510[0] != 0x25);
  pppppppbVar6 = (byte *******)((int)pppppppbVar6 + -1);
LAB_0000ac54:
  if (pppppppbVar6 == local_568) {
    unaff_r8 = (byte *******)&local_488;
LAB_0000aca8:
    pppppppbVar18 = (byte *******)unaff_r11;
    if ((int)unaff_r10 < 1) {
LAB_0000c068:
      unaff_r11 = (char *)pppppppbVar18;
      if ((pppppppbVar25[2] != (byte ******)0x0) &&
         (iVar4 = FUN_0000aaf0(param_1,pppppppbVar25), iVar4 != 0)) goto LAB_0000c07e;
      pppppppbVar25[1] = (byte ******)0x0;
      goto LAB_0000c07e;
    }
    local_568 = (byte *******)((int)pppppppbVar6 + 1);
    unaff_r10 = (byte *******)0x0;
    local_515 = '\0';
    local_514._1_1_ = '\0';
    local_570 = (byte *******)0xffffffff;
    local_560 = (byte *******)0x0;
LAB_0000acc6:
    unaff_r11 = (char *)(uint)*(byte *)local_568;
    local_568 = (byte *******)((int)local_568 + 1);
    do {
      pppppppbVar6 = pppppppbVar24;
      switch(unaff_r11) {
      case (char *)0x20:
        goto switchD_0000acdc_caseD_20;
      default:
        goto switchD_0000acdc_caseD_21;
      case (char *)0x23:
        unaff_r10 = (byte *******)((uint)unaff_r10 | 1);
      case (char *)0x27:
        goto switchD_0000acdc_caseD_27;
      case (char *)0x2a:
        unaff_r11 = (char *)0x0;
        pppppppbVar6 = local_568;
        goto LAB_0000ade2;
      case (char *)0x2b:
        local_515 = '+';
        goto switchD_0000acdc_caseD_27;
      case (char *)0x2d:
        goto switchD_0000acdc_caseD_2d;
      case (char *)0x2e:
        pppppppbVar6 = (byte *******)((int)local_568 + 1);
        unaff_r11 = (char *)(uint)*(byte *)local_568;
        if ((byte *******)unaff_r11 == (byte *******)0x2a) {
          iVar4 = 0;
          pppppppbVar18 = pppppppbVar6;
          goto LAB_0000ae7c;
        }
        pppppppbVar18 = (byte *******)0x0;
        local_568 = pppppppbVar6;
        while ((byte *******)((int)unaff_r11 + -0x30) < (byte *******)0xa) {
          if ((0xccccccc < (int)pppppppbVar18) ||
             (-0x7fffffd1 - (int)unaff_r11 < (int)pppppppbVar18 * 10)) goto LAB_0000c090;
          pppppppbVar18 = (byte *******)((int)unaff_r11 + -0x30 + (int)pppppppbVar18 * 10);
          unaff_r11 = (char *)(uint)*(byte *)local_568;
          local_568 = (byte *******)((int)local_568 + 1);
        }
        if (unaff_r11 == &DAT_00000024) {
          if (local_4fc == (uint *)0x0) {
            local_4fc = local_4c8;
            FUN_00008178(param_2,local_4f4,&local_4fc,&local_4f8);
          }
          pppppppbVar24 = pppppppbVar18;
          goto switchD_0000acdc_caseD_27;
        }
        break;
      case (char *)0x30:
        unaff_r10 = (byte *******)((uint)unaff_r10 | 0x80);
        goto switchD_0000acdc_caseD_27;
      case (char *)0x31:
      case (char *)0x32:
      case (char *)0x33:
      case (char *)0x34:
      case (char *)0x35:
      case (char *)0x36:
      case (char *)0x37:
      case (char *)0x38:
      case (char *)0x39:
        pppppppbVar6 = (byte *******)0x0;
        while( true ) {
          if (-0x7fffffd1 - (int)unaff_r11 < (int)pppppppbVar6 * 10) goto LAB_0000c090;
          pppppppbVar6 = (byte *******)((int)unaff_r11 + (int)pppppppbVar6 * 10 + -0x30);
          pppppppbVar18 = (byte *******)((int)local_568 + 1);
          unaff_r11 = (char *)(uint)*(byte *)local_568;
          local_568 = pppppppbVar18;
          if ((byte *******)0x9 < (byte *******)((int)unaff_r11 + -0x30)) break;
          if (0xccccccc < (int)pppppppbVar6) goto LAB_0000c090;
        }
        if (unaff_r11 == &DAT_00000024) {
          if (local_4fc == (uint *)0x0) {
            local_4fc = local_4c8;
            FUN_00008178(param_2,local_4f4,&local_4fc,&local_4f8);
          }
          pppppppbVar24 = pppppppbVar6;
          goto switchD_0000acdc_caseD_27;
        }
        pppppppbVar18 = local_570;
        local_560 = pppppppbVar6;
        break;
      case (char *)0x41:
      case (char *)0x61:
        if ((byte *******)unaff_r11 == (byte *******)0x61) {
          local_550 = (byte *******)0x70;
          local_514._1_1_ = 'x';
          local_540 = "0123456789abcdef0123456789ABCDEF";
        }
        else {
          local_550 = (byte *******)0x50;
          local_514._1_1_ = 'X';
          local_540 = "0123456789ABCDEF";
        }
        if (local_570 != (byte *******)0xffffffff) {
          local_570 = (byte *******)((int)local_570 + 1);
        }
        if (local_564 != (byte *******)0x0) {
          FUN_000101ee(local_564);
        }
        pppppppbVar6 = (byte *******)((int)pppppppbVar24 + 1);
        if (((uint)unaff_r10 & 8) == 0) {
          if (local_4fc == (uint *)0x0) {
            puVar21 = (uint *)((uint)((int)puVar26 + 7) & 0xfffffff8);
            puVar26 = puVar21 + 2;
            local_4e0 = *puVar21;
            uStack_4dc = puVar21[1];
          }
          else {
            local_4e0 = local_4fc[(int)pppppppbVar24 * 2];
            uStack_4dc = (local_4fc + (int)pppppppbVar24 * 2)[1];
          }
          local_564 = (byte *******)
                      FUN_00010d88(local_4e0,uStack_4dc,local_540,local_570,&local_504,local_510 + 2
                                   ,&local_500);
        }
        else {
          if (local_4fc == (uint *)0x0) {
            puVar21 = (uint *)((uint)((int)puVar26 + 7) & 0xfffffff8);
            puVar26 = puVar21 + 2;
            local_4e0 = *puVar21;
            uStack_4dc = puVar21[1];
          }
          else {
            local_4e0 = local_4fc[(int)pppppppbVar24 * 2];
            uStack_4dc = (local_4fc + (int)pppppppbVar24 * 2)[1];
          }
          local_564 = (byte *******)
                      FUN_00010f30(local_4e0,uStack_4dc,local_540,local_570,&local_504,local_510 + 2
                                   ,&local_500);
        }
        if (local_564 == (byte *******)0x0) goto LAB_0000b1aa;
        if (local_570 == (byte *******)0xffffffff) {
          local_570 = (byte *******)(local_500 - (int)local_564);
        }
        if (local_504 != (byte *******)0x7fffffff) goto LAB_0000b2fe;
        local_514._1_1_ = '\0';
        goto LAB_0000b2fe;
      case (char *)0x44:
        unaff_r10 = (byte *******)((uint)unaff_r10 | 0x10);
      case (char *)0x64:
      case (char *)0x69:
        if ((((uint)unaff_r10 & 0x1000) == 0) && (((uint)unaff_r10 & 0x20) == 0)) {
          if ((((uint)unaff_r10 & 0x10) == 0) &&
             ((((uint)unaff_r10 & 0x200) == 0 && (((uint)unaff_r10 & 0x400) == 0)))) {
            if (((uint)unaff_r10 & 0x40) == 0) {
              if (((uint)unaff_r10 & 0x800) == 0) goto LAB_0000b0f6;
              if (local_4fc == (uint *)0x0) {
                uVar20 = (uint)(char)(byte)*puVar26;
                goto LAB_0000b10a;
              }
              uVar20 = (uint)(char)local_4fc[(int)pppppppbVar24 * 2];
            }
            else {
              if (local_4fc == (uint *)0x0) {
                uVar20 = (uint)(short)(ushort)*puVar26;
                goto LAB_0000b10a;
              }
              uVar20 = (uint)(short)local_4fc[(int)pppppppbVar24 * 2];
            }
          }
          else {
LAB_0000b0f6:
            if (local_4fc == (uint *)0x0) {
              uVar20 = *puVar26;
LAB_0000b10a:
              puVar26 = puVar26 + 1;
              uVar23 = (int)uVar20 >> 0x1f;
              goto LAB_0000b10c;
            }
            uVar20 = local_4fc[(int)pppppppbVar24 * 2];
          }
          uVar23 = (int)uVar20 >> 0x1f;
        }
        else if (local_4fc == (uint *)0x0) {
          puVar21 = (uint *)((uint)((int)puVar26 + 7) & 0xfffffff8);
          puVar26 = puVar21 + 2;
          uVar20 = *puVar21;
          uVar23 = puVar21[1];
        }
        else {
          uVar20 = local_4fc[(int)pppppppbVar24 * 2];
          uVar23 = (local_4fc + (int)pppppppbVar24 * 2)[1];
        }
LAB_0000b10c:
        if ((int)uVar23 < 0) {
          bVar28 = uVar20 != 0;
          uVar20 = -uVar20;
          uVar23 = -uVar23 - (uint)bVar28;
          local_515 = '-';
        }
        puVar21 = (uint *)0x1;
LAB_0000b7ce:
        uVar29 = CONCAT44(uVar23,uVar20);
        pppppppbVar6 = (byte *******)((int)pppppppbVar24 + 1);
        if (((local_570 == (byte *******)0xffffffff) ||
            (unaff_r10 = (byte *******)((uint)unaff_r10 & 0xffffff7f), uVar20 != 0 || uVar23 != 0))
           || (local_570 != (byte *******)0x0)) {
          if (puVar21 == (uint *)0x1) {
            ppppppbVar12 = (byte ******)appppppbStack_3c8;
            while( true ) {
              iVar4 = (int)((ulonglong)uVar29 >> 0x20);
              uVar20 = (uint)uVar29;
              if (iVar4 == 0 && uVar20 < 10) break;
              FUN_0002fb9c(uVar20,iVar4,10,0);
              ppppppbVar12 = (byte ******)((int)ppppppbVar12 + -1);
              *(char *)ppppppbVar12 = extraout_r2 + '0';
              uVar29 = FUN_0002fb9c(uVar20,iVar4,10,0);
            }
            unaff_r11 = (char *)((int)ppppppbVar12 + -1);
            *(char *)((int)ppppppbVar12 + -1) = (char)uVar29 + '0';
          }
          else if (puVar21 == (uint *)0x2) {
            pppppppbVar18 = (byte *******)&local_3c9;
            do {
              unaff_r11 = (char *)pppppppbVar18;
              uVar16 = uVar20 & 0xf;
              uVar27 = uVar23 >> 4;
              uVar20 = uVar20 >> 4 | uVar23 << 0x1c;
              *unaff_r11 = local_540[uVar16];
              pppppppbVar18 = (byte *******)((int)unaff_r11 + -1);
              uVar23 = uVar27;
            } while (uVar20 != 0 || uVar27 != 0);
          }
          else {
            pppppppbVar18 = (byte *******)&local_3c9;
            do {
              unaff_r11 = (char *)pppppppbVar18;
              uVar16 = uVar20 & 7;
              uVar20 = uVar20 >> 3 | uVar23 << 0x1d;
              uVar23 = uVar23 >> 3;
              iVar4 = uVar16 + 0x30;
              *unaff_r11 = (byte)iVar4;
              pppppppbVar18 = (byte *******)((int)unaff_r11 + -1);
            } while (uVar20 != 0 || uVar23 != 0);
            if ((((uint)unaff_r10 & 1) != 0) && (iVar4 != 0x30)) {
              *(byte *)((int)unaff_r11 + -1) = 0x30;
              unaff_r11 = (char *)((int)unaff_r11 + -1);
            }
          }
        }
        else {
          unaff_r11 = (char *)appppppbStack_3c8;
        }
        pppppppbVar18 = (byte *******)((int)appppppbStack_3c8 - (int)unaff_r11);
        if ((int)pppppppbVar18 < 0x65) {
          pppppppbVar22 = local_570;
          goto LAB_0000b8ee;
        }
        FUN_0000d860();
        goto switchD_0000acdc_caseD_21;
      case (char *)0x45:
      case (char *)0x65:
        local_550 = (byte *******)unaff_r11;
        if (local_570 == (byte *******)0xffffffff) goto LAB_0000c0d4;
        local_570 = (byte *******)((int)local_570 + 1);
        goto LAB_0000b240;
      case (char *)0x46:
      case (char *)0x66:
        local_550 = (byte *******)0x0;
        goto LAB_0000b236;
      case (char *)0x47:
      case (char *)0x67:
        local_550 = (byte *******)((uint)((int)unaff_r11 + -2) & 0xff);
        if (local_570 == (byte *******)0x0) {
          local_570 = (byte *******)0x1;
          goto LAB_0000b240;
        }
LAB_0000b236:
        if (local_570 != (byte *******)0xffffffff) goto LAB_0000b240;
        local_570 = (byte *******)0x6;
        goto LAB_0000b240;
      case (char *)0x4c:
        unaff_r10 = (byte *******)((uint)unaff_r10 | 8);
        goto switchD_0000acdc_caseD_27;
      case (char *)0x4f:
        unaff_r10 = (byte *******)((uint)unaff_r10 | 0x10);
      case (char *)0x6f:
        puVar21 = local_4fc;
        if ((((uint)unaff_r10 & 0x1000) == 0) && (((uint)unaff_r10 & 0x20) == 0)) {
          if ((((uint)unaff_r10 & 0x10) == 0) &&
             ((((uint)unaff_r10 & 0x200) == 0 && (((uint)unaff_r10 & 0x400) == 0)))) {
            if (((uint)unaff_r10 & 0x40) == 0) {
              if (((uint)unaff_r10 & 0x800) == 0) goto LAB_0000b4e8;
              if (local_4fc != (uint *)0x0) {
                uVar20 = (uint)(byte)local_4fc[(int)pppppppbVar24 * 2];
                goto LAB_0000b4d8;
              }
              uVar20 = (uint)(byte)*puVar26;
            }
            else {
              if (local_4fc != (uint *)0x0) {
                uVar20 = (uint)(ushort)local_4fc[(int)pppppppbVar24 * 2];
                goto LAB_0000b4d8;
              }
              uVar20 = (uint)(ushort)*puVar26;
            }
          }
          else {
LAB_0000b4e8:
            if (local_4fc != (uint *)0x0) {
              uVar20 = local_4fc[(int)pppppppbVar24 * 2];
LAB_0000b4d8:
              uVar23 = 0;
              goto LAB_0000b474;
            }
            uVar20 = *puVar26;
          }
          puVar26 = puVar26 + 1;
          uVar23 = 0;
        }
        else if (local_4fc == (uint *)0x0) {
          puVar10 = (uint *)((uint)((int)puVar26 + 7) & 0xfffffff8);
          puVar26 = puVar10 + 2;
          uVar20 = *puVar10;
          uVar23 = puVar10[1];
        }
        else {
          uVar20 = local_4fc[(int)pppppppbVar24 * 2];
          uVar23 = (local_4fc + (int)pppppppbVar24 * 2)[1];
LAB_0000b474:
          puVar21 = (uint *)0x0;
        }
LAB_0000b7c2:
        local_515 = '\0';
        goto LAB_0000b7ce;
      case (char *)0x55:
        unaff_r10 = (byte *******)((uint)unaff_r10 | 0x10);
      case (char *)0x75:
        if ((((uint)unaff_r10 & 0x1000) == 0) && (((uint)unaff_r10 & 0x20) == 0)) {
          if ((((uint)unaff_r10 & 0x10) == 0) &&
             ((((uint)unaff_r10 & 0x200) == 0 && (((uint)unaff_r10 & 0x400) == 0)))) {
            if (((uint)unaff_r10 & 0x40) == 0) {
              if (((uint)unaff_r10 & 0x800) == 0) goto LAB_0000b6e8;
              if (local_4fc == (uint *)0x0) {
                uVar20 = (uint)(byte)*puVar26;
                goto LAB_0000b6fc;
              }
              uVar20 = (uint)(byte)local_4fc[(int)pppppppbVar24 * 2];
            }
            else {
              if (local_4fc == (uint *)0x0) {
                uVar20 = (uint)(ushort)*puVar26;
                goto LAB_0000b6fc;
              }
              uVar20 = (uint)(ushort)local_4fc[(int)pppppppbVar24 * 2];
            }
          }
          else {
LAB_0000b6e8:
            if (local_4fc == (uint *)0x0) {
              uVar20 = *puVar26;
LAB_0000b6fc:
              puVar26 = puVar26 + 1;
              uVar23 = 0;
              goto LAB_0000b6fe;
            }
            uVar20 = local_4fc[(int)pppppppbVar24 * 2];
          }
          uVar23 = 0;
        }
        else if (local_4fc == (uint *)0x0) {
          puVar21 = (uint *)((uint)((int)puVar26 + 7) & 0xfffffff8);
          puVar26 = puVar21 + 2;
          uVar20 = *puVar21;
          uVar23 = puVar21[1];
        }
        else {
          uVar20 = local_4fc[(int)pppppppbVar24 * 2];
          uVar23 = (local_4fc + (int)pppppppbVar24 * 2)[1];
        }
LAB_0000b6fe:
        puVar21 = (uint *)0x1;
        goto LAB_0000b7c2;
      case (char *)0x58:
        local_540 = "0123456789ABCDEF";
        goto LAB_0000b714;
      case (char *)0x63:
        unaff_r11 = (char *)&local_42c;
        if (((uint)unaff_r10 & 0x10) == 0) {
          if (local_4fc == (uint *)0x0) {
            local_42c = (byte)*puVar26;
            puVar26 = puVar26 + 1;
          }
          else {
            local_42c = (byte)local_4fc[(int)pppppppbVar24 * 2];
          }
          pppppppbVar18 = (byte *******)0x1;
        }
        else {
          local_4e8 = (byte ******)0x0;
          if (local_4fc == (uint *)0x0) {
            uVar20 = *puVar26;
            puVar26 = puVar26 + 1;
          }
          else {
            uVar20 = local_4fc[(int)pppppppbVar24 * 2];
          }
          pppppppbVar18 = (byte *******)FUN_0000f9e8(unaff_r11,uVar20,&local_4e8);
          if (pppppppbVar18 == (byte *******)0xffffffff) {
            *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 0x40;
            puVar5 = (undefined4 *)FUN_00009138();
            uVar8 = 0x54;
            goto LAB_0000b1b0;
          }
        }
        pppppppbVar22 = (byte *******)0x0;
        local_515 = '\0';
        goto LAB_0000b8ee;
      case (char *)0x68:
        if (*(byte *)local_568 == 0x68) {
          local_568 = (byte *******)((int)local_568 + 1);
          unaff_r10 = (byte *******)((uint)unaff_r10 | 0x800);
        }
        else {
          unaff_r10 = (byte *******)((uint)unaff_r10 | 0x40);
        }
        goto switchD_0000acdc_caseD_27;
      case (char *)0x6a:
        unaff_r10 = (byte *******)((uint)unaff_r10 | 0x1000);
        goto switchD_0000acdc_caseD_27;
      case (char *)0x6c:
        if (*(byte *)local_568 == 0x6c) {
          local_568 = (byte *******)((int)local_568 + 1);
          goto switchD_0000acdc_caseD_71;
        }
        unaff_r10 = (byte *******)((uint)unaff_r10 | 0x10);
        goto switchD_0000acdc_caseD_27;
      case (char *)0x70:
        if (local_4fc == (uint *)0x0) {
          uVar20 = *puVar26;
          puVar26 = puVar26 + 1;
        }
        else {
          uVar20 = local_4fc[(int)pppppppbVar24 * 2];
        }
        uVar23 = 0;
        local_514._1_1_ = 'x';
        local_540 = "0123456789abcdef0123456789ABCDEF";
        goto LAB_0000b7c0;
      case (char *)0x71:
switchD_0000acdc_caseD_71:
        unaff_r10 = (byte *******)((uint)unaff_r10 | 0x20);
        goto switchD_0000acdc_caseD_27;
      case (char *)0x73:
        if (((uint)unaff_r10 & 0x10) == 0) {
          if (local_4fc == (uint *)0x0) {
            unaff_r11 = (char *)*puVar26;
            puVar26 = puVar26 + 1;
          }
          else {
            unaff_r11 = (char *)local_4fc[(int)pppppppbVar24 * 2];
          }
          if ((byte *******)unaff_r11 == (byte *******)0x0) {
            unaff_r11 = "(null)";
          }
          goto LAB_0000b638;
        }
        if (local_54c != (byte *******)0x0) {
          thunk_FUN_00015e68();
        }
        if (local_4fc == (uint *)0x0) {
          ppppppbVar12 = (byte ******)*puVar26;
          puVar26 = puVar26 + 1;
        }
        else {
          ppppppbVar12 = (byte ******)local_4fc[(int)pppppppbVar24 * 2];
        }
        if (ppppppbVar12 == (byte ******)0x0) {
          unaff_r11 = "(null)";
          local_54c = (byte *******)0x0;
          goto LAB_0000b638;
        }
        if (local_570 == (byte *******)0xffffffff) {
          local_4f0 = 0;
          local_4e8 = ppppppbVar12;
          pppppppbVar6 = (byte *******)FUN_0000faf8(0,&local_4e8,0);
          pppppppbVar18 = pppppppbVar6;
          goto LAB_0000b5c0;
        }
        if ((int)local_570 < 0x80) {
          pppppppbVar6 = local_570;
          goto LAB_0000b5c2;
        }
        unaff_r11 = (char *)&local_4e8;
        local_4f0 = 0;
        pppppppbVar6 = (byte *******)0x0;
        local_4e8 = ppppppbVar12;
        goto LAB_0000b58c;
      case (char *)0x74:
        unaff_r10 = (byte *******)((uint)unaff_r10 | 0x200);
        goto switchD_0000acdc_caseD_27;
      case (char *)0x78:
        local_540 = "0123456789abcdef0123456789ABCDEF";
LAB_0000b714:
        if ((((uint)unaff_r10 & 0x1000) == 0) && (((uint)unaff_r10 & 0x20) == 0)) {
          if ((((uint)unaff_r10 & 0x10) == 0) &&
             ((((uint)unaff_r10 & 0x200) == 0 && (((uint)unaff_r10 & 0x400) == 0)))) {
            if (((uint)unaff_r10 & 0x40) == 0) {
              if (((uint)unaff_r10 & 0x800) == 0) goto LAB_0000b79a;
              if (local_4fc == (uint *)0x0) {
                uVar20 = (uint)(byte)*puVar26;
                goto LAB_0000b7ae;
              }
              uVar20 = (uint)(byte)local_4fc[(int)pppppppbVar24 * 2];
            }
            else {
              if (local_4fc == (uint *)0x0) {
                uVar20 = (uint)(ushort)*puVar26;
                goto LAB_0000b7ae;
              }
              uVar20 = (uint)(ushort)local_4fc[(int)pppppppbVar24 * 2];
            }
          }
          else {
LAB_0000b79a:
            if (local_4fc == (uint *)0x0) {
              uVar20 = *puVar26;
LAB_0000b7ae:
              puVar26 = puVar26 + 1;
              uVar23 = 0;
              goto LAB_0000b7b0;
            }
            uVar20 = local_4fc[(int)pppppppbVar24 * 2];
          }
          uVar23 = 0;
        }
        else if (local_4fc == (uint *)0x0) {
          puVar21 = (uint *)((uint)((int)puVar26 + 7) & 0xfffffff8);
          puVar26 = puVar21 + 2;
          uVar20 = *puVar21;
          uVar23 = puVar21[1];
        }
        else {
          uVar20 = local_4fc[(int)pppppppbVar24 * 2];
          uVar23 = (local_4fc + (int)pppppppbVar24 * 2)[1];
        }
LAB_0000b7b0:
        if ((((uint)unaff_r10 & 1) != 0) && (uVar20 != 0 || uVar23 != 0)) {
          local_514._1_1_ = (char)unaff_r11;
        }
LAB_0000b7c0:
        puVar21 = (uint *)0x2;
        goto LAB_0000b7c2;
      case (char *)0x7a:
        unaff_r10 = (byte *******)((uint)unaff_r10 | 0x400);
        goto switchD_0000acdc_caseD_27;
      }
      local_570 = pppppppbVar18;
    } while( true );
  }
  iVar4 = (int)pppppppbVar6 - (int)local_568;
  if (-1 < iVar4) {
    unaff_r8 = (byte *******)(0x7fffffff - (int)local_554);
    if (iVar4 <= (int)unaff_r8) {
      unaff_r8 = (byte *******)&local_488;
      ppppppbVar12 = pppppppbVar25[1];
      local_488 = local_568;
      local_484 = iVar4;
      pppppppbVar25[1] = (byte ******)((int)ppppppbVar12 + 1);
      pppppppbVar25[2] = (byte ******)((int)pppppppbVar25[2] + iVar4);
      if ((int)ppppppbVar12 + 1 < 8) {
        unaff_r8 = &local_480;
      }
      else {
        iVar7 = FUN_0000aaf0(param_1,pppppppbVar25);
        if (iVar7 != 0) goto LAB_0000c07e;
      }
      local_554 = (byte *******)((int)local_554 + iVar4);
      goto LAB_0000aca8;
    }
  }
  goto LAB_0000c090;
LAB_0000b58c:
  pppppbVar11 = *local_4e8;
  local_4e8 = local_4e8 + 1;
  pppppppbVar18 = (byte *******)FUN_0000f9e8(auStack_4ec,pppppbVar11,&local_4f0);
  if ((byte *)0xfffffffc < (byte *)((int)pppppppbVar18 + -1) &&
      pppppppbVar18 != (byte *******)0xfffffffe) goto LAB_0000b5c0;
  if (local_570 < (byte *******)((int)pppppppbVar18 + (int)pppppppbVar6)) goto LAB_0000b5c2;
  pppppppbVar6 = (byte *******)((int)pppppppbVar18 + (int)pppppppbVar6);
  goto LAB_0000b58c;
LAB_0000b5c0:
  if (pppppppbVar18 != (byte *******)0xffffffff) {
LAB_0000b5c2:
    unaff_r11 = (char *)thunk_FUN_00014f84((byte *)((int)pppppppbVar6 + 1));
    if ((byte *******)unaff_r11 == (byte *******)0x0) goto LAB_0000b5fa;
    local_4f0 = 0;
    local_4e8 = ppppppbVar12;
    iVar4 = FUN_0000faf8(unaff_r11,&local_4e8,pppppppbVar6);
    if (iVar4 != -1) {
      *(byte *)((int)unaff_r11 + iVar4) = 0;
      local_54c = (byte *******)unaff_r11;
LAB_0000b638:
      if (local_570 == (byte *******)0xffffffff) {
        pppppppbVar18 = (byte *******)FUN_0000a658(unaff_r11);
        if ((int)pppppppbVar18 < 0) {
LAB_0000c090:
          puVar5 = (undefined4 *)FUN_00009138();
          *puVar5 = 0xc;
          pppppppbVar6 = (byte *******)0xffffffff;
LAB_0000c09c:
          if (local_54c != (byte *******)0x0) {
            thunk_FUN_00015e68(local_54c);
          }
          if (local_564 != (byte *******)0x0) {
            FUN_000101ee(local_564);
          }
          if ((local_4fc != (uint *)0x0) && (local_4fc != local_4c8)) {
            FUN_0000d35c(local_4fc,local_4f8);
          }
          local_554 = pppppppbVar6;
LAB_0000c0c4:
          pppppppbVar25 = local_2c;
          pppppppbVar24 = DAT_0003d7a8;
          if (local_2c == DAT_0003d7a8) {
            return;
          }
          FUN_0000d1dc(pppppppbVar6);
LAB_0000c0d4:
          local_570 = (byte *******)0x7;
LAB_0000b240:
          if (local_564 != (byte *******)0x0) {
            FUN_000101ee(local_564);
          }
          if (((uint)unaff_r10 & 8) == 0) {
            pppppppbVar6 = (byte *******)((int)pppppppbVar24 + 1);
            if (local_4fc == (uint *)0x0) {
              puVar21 = (uint *)((uint)((int)puVar26 + 7) & 0xfffffff8);
              puVar26 = puVar21 + 2;
              local_4e0 = *puVar21;
              uStack_4dc = puVar21[1];
            }
            else {
              local_4e0 = local_4fc[(int)pppppppbVar24 * 2];
              uStack_4dc = (local_4fc + (int)pppppppbVar24 * 2)[1];
            }
            if (local_550 == (byte *******)0x0) {
              uVar8 = 3;
            }
            else {
              uVar8 = 2;
            }
            local_564 = (byte *******)
                        FUN_00010350(local_4e0,uStack_4dc,uVar8,local_570,&local_504,local_510 + 2,
                                     &local_500);
            if (local_564 != (byte *******)0x0) {
              if (local_504 == (byte *******)0x270f) {
                local_504 = (byte *******)0x7fffffff;
              }
              goto LAB_0000b2fe;
            }
LAB_0000b1aa:
            puVar5 = (undefined4 *)FUN_00009138();
            uVar8 = 0xc;
LAB_0000b1b0:
            *puVar5 = uVar8;
          }
          else {
            pppppppbVar6 = (byte *******)((int)pppppppbVar24 + 1);
            if (local_4fc == (uint *)0x0) {
              puVar21 = (uint *)((uint)((int)puVar26 + 7) & 0xfffffff8);
              puVar26 = puVar21 + 2;
              local_4e0 = *puVar21;
              uStack_4dc = puVar21[1];
            }
            else {
              local_4e0 = local_4fc[(int)pppppppbVar24 * 2];
              uStack_4dc = (local_4fc + (int)pppppppbVar24 * 2)[1];
            }
            if (local_550 == (byte *******)0x0) {
              uVar8 = 3;
            }
            else {
              uVar8 = 2;
            }
            local_564 = (byte *******)
                        FUN_00010f3a(&local_4e0,uVar8,local_570,&local_504,local_510 + 2,&local_500)
            ;
            if (local_564 == (byte *******)0x0) goto LAB_0000b1aa;
LAB_0000b2fe:
            if (local_510[2] != 0) {
              local_515 = '-';
            }
            if (local_504 == (byte *******)0x7fffffff) {
              if (*(byte *)local_564 == 0x4e) {
                if ((int)unaff_r11 < 0x61) {
                  unaff_r11 = &UNK_00032a2b;
                }
                else {
                  unaff_r11 = &DAT_00032a27;
                }
                local_515 = '\0';
              }
              else if ((int)unaff_r11 < 0x61) {
                unaff_r11 = &UNK_00032a2f;
              }
              else {
                unaff_r11 = &UNK_00032a33;
              }
              local_558 = (byte *******)((uint)unaff_r10 & 0xffffff7f);
              pppppppbVar18 = (byte *******)0x3;
LAB_0000b42c:
              pppppppbVar22 = (byte *******)0x0;
            }
            else {
              local_558 = (byte *******)((uint)unaff_r10 | 0x100);
              local_52c = (byte *******)(local_500 - (int)local_564);
              if (((uint)unaff_r11 & 0xffffffdf) == 0x47) {
                if (((int)local_504 < -3) || ((int)local_570 < (int)local_504)) {
                  if (((uint)unaff_r10 & 1) == 0) {
                    local_570 = local_52c;
                  }
                  goto LAB_0000b396;
                }
                if (((uint)unaff_r10 & 1) == 0) {
                  local_570 = local_52c;
                }
                local_570 = (byte *******)
                            ((int)local_570 - (int)local_504 &
                            ~((int)local_570 - (int)local_504 >> 0x1f));
              }
              else {
LAB_0000b396:
                if (local_550 != (byte *******)0x0) {
                  local_434._0_1_ = (char)local_550;
                  pbVar19 = (byte *)((int)local_504 + -1);
                  if ((int)pbVar19 < 0) {
                    pbVar19 = (byte *)-(int)pbVar19;
                    local_434._1_1_ = 0x2d;
                  }
                  else {
                    local_434._1_1_ = 0x2b;
                  }
                  if ((int)pbVar19 < 10) {
                    if (((uint)local_550 & 0xdf) == 0x45) {
                      local_434._2_1_ = '0';
                      pcVar9 = (char *)((int)&local_434 + 3);
                    }
                    else {
                      pcVar9 = (char *)((int)&local_434 + 2);
                    }
                    pcVar15 = pcVar9 + 1;
                    *pcVar9 = (char)pbVar19 + '0';
                  }
                  else {
                    pcVar9 = local_4e3;
                    do {
                      pcVar17 = pcVar9;
                      FUN_0002fb00(pbVar19,10);
                      *pcVar17 = extraout_r1 + '0';
                      pbVar19 = (byte *)FUN_0002fa24(pbVar19,10);
                      pcVar9 = pcVar17 + -1;
                    } while (9 < (int)pbVar19);
                    pcVar17 = pcVar17 + -1;
                    *pcVar17 = (char)pbVar19 + '0';
                    pcVar15 = (char *)((int)&local_434 + 2);
                    for (; pcVar17 < local_4e3 + 1; pcVar17 = pcVar17 + 1) {
                      *pcVar15 = *pcVar17;
                      pcVar15 = pcVar15 + 1;
                    }
                  }
                  local_528 = (byte ******)(pcVar15 + -(int)&local_434);
                  pppppppbVar18 = (byte *******)((int)local_570 + (int)local_528);
                  if ((1 < (int)local_570) || (((uint)unaff_r10 & 1) != 0)) {
                    pppppppbVar18 = (byte *******)((int)pppppppbVar18 + 1);
                    unaff_r11 = (char *)local_564;
                    goto LAB_0000b42c;
                  }
                  pppppppbVar22 = (byte *******)0x0;
                  unaff_r11 = (char *)local_564;
                  goto LAB_0000b8f2;
                }
              }
              pppppppbVar18 = local_504;
              if ((int)local_504 < 1) {
                pppppppbVar18 = (byte *******)0x1;
              }
              if ((local_570 != (byte *******)0x0) || (((uint)unaff_r10 & 1) != 0)) {
                unaff_r10 = (byte *******)((int)local_570 + 1);
                pppppppbVar18 = (byte *******)((int)pppppppbVar18 + (int)unaff_r10);
              }
              pppppppbVar22 = (byte *******)0x0;
              local_530 = local_504;
              unaff_r11 = (char *)local_564;
              local_550 = pppppppbVar22;
            }
LAB_0000b8f2:
            if ((int)pppppppbVar18 < (int)pppppppbVar22) {
              local_544 = pppppppbVar22;
            }
            else {
              local_544 = pppppppbVar18;
            }
            if (local_515 != '\0') {
              local_544 = (byte *******)((int)local_544 + 1);
            }
            if (local_514._1_1_ != '\0') {
              local_544 = (byte *******)((int)local_544 + 2);
            }
            if ((((uint)local_558 & 0x84) == 0) &&
               (unaff_r10 = (byte *******)((int)local_560 - (int)local_544), 0 < (int)unaff_r10)) {
              for (; 0x10 < (int)unaff_r10; unaff_r10 = unaff_r10 + -4) {
                ppppppbVar12 = pppppppbVar25[2];
                *unaff_r8 = (byte ******)(s_0000000000000000_memcpy__prevent_0003a154 + 0x10);
                ppppppbVar13 = pppppppbVar25[1];
                pppppppbVar25[2] = ppppppbVar12 + 4;
                unaff_r8[1] = (byte ******)0x10;
                pppppppbVar25[1] = (byte ******)((int)ppppppbVar13 + 1);
                if ((int)ppppppbVar13 + 1 < 8) {
                  unaff_r8 = unaff_r8 + 2;
                }
                else {
                  iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                  if (iVar4 != 0) goto LAB_0000c07e;
                  unaff_r8 = (byte *******)&local_488;
                }
              }
              ppppppbVar12 = pppppppbVar25[2];
              *unaff_r8 = (byte ******)(s_0000000000000000_memcpy__prevent_0003a154 + 0x10);
              unaff_r8[1] = (byte ******)unaff_r10;
              ppppppbVar13 = pppppppbVar25[1];
              pppppppbVar25[2] = (byte ******)((int)unaff_r10 + (int)ppppppbVar12);
              pppppppbVar25[1] = (byte ******)((int)ppppppbVar13 + 1);
              if ((int)ppppppbVar13 + 1 < 8) {
                unaff_r8 = unaff_r8 + 2;
                goto LAB_0000b9b0;
              }
              iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
              if (iVar4 == 0) {
                unaff_r8 = (byte *******)&local_488;
                goto LAB_0000b9b0;
              }
            }
            else {
LAB_0000b9b0:
              if (local_515 != '\0') {
                *unaff_r8 = (byte ******)&local_515;
                ppppppbVar12 = pppppppbVar25[1];
                unaff_r8[1] = (byte ******)0x1;
                pppppppbVar25[1] = (byte ******)((int)ppppppbVar12 + 1);
                pppppppbVar25[2] = (byte ******)((int)pppppppbVar25[2] + 1);
                if ((int)ppppppbVar12 + 1 < 8) {
                  unaff_r8 = unaff_r8 + 2;
                }
                else {
                  iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                  if (iVar4 != 0) goto LAB_0000c07e;
                  unaff_r8 = (byte *******)&local_488;
                }
              }
              if (local_514._1_1_ != '\0') {
                *unaff_r8 = (byte ******)&local_514;
                ppppppbVar12 = pppppppbVar25[1];
                unaff_r8[1] = (byte ******)0x2;
                local_514._0_1_ = 0x30;
                pppppppbVar25[1] = (byte ******)((int)ppppppbVar12 + 1);
                pppppppbVar25[2] = (byte ******)((int)pppppppbVar25[2] + 2);
                if ((int)ppppppbVar12 + 1 < 8) {
                  unaff_r8 = unaff_r8 + 2;
                }
                else {
                  iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                  if (iVar4 != 0) goto LAB_0000c07e;
                  unaff_r8 = (byte *******)&local_488;
                }
              }
              if ((((uint)local_558 & 0x84) == 0x80) &&
                 (unaff_r10 = (byte *******)((int)local_560 - (int)local_544), 0 < (int)unaff_r10))
              {
                for (; 0x10 < (int)unaff_r10; unaff_r10 = unaff_r10 + -4) {
                  ppppppbVar12 = pppppppbVar25[2];
                  *unaff_r8 = (byte ******)s_0000000000000000_memcpy__prevent_0003a154;
                  ppppppbVar13 = pppppppbVar25[1];
                  pppppppbVar25[2] = ppppppbVar12 + 4;
                  unaff_r8[1] = (byte ******)0x10;
                  pppppppbVar25[1] = (byte ******)((int)ppppppbVar13 + 1);
                  if ((int)ppppppbVar13 + 1 < 8) {
                    unaff_r8 = unaff_r8 + 2;
                  }
                  else {
                    iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                    if (iVar4 != 0) goto LAB_0000c07e;
                    unaff_r8 = (byte *******)&local_488;
                  }
                }
                ppppppbVar12 = pppppppbVar25[1];
                pppppppbVar25[1] = (byte ******)((int)ppppppbVar12 + 1);
                *unaff_r8 = (byte ******)s_0000000000000000_memcpy__prevent_0003a154;
                unaff_r8[1] = (byte ******)unaff_r10;
                pppppppbVar25[2] = (byte ******)((int)unaff_r10 + (int)pppppppbVar25[2]);
                if ((int)ppppppbVar12 + 1 < 8) {
                  unaff_r8 = unaff_r8 + 2;
                }
                else {
                  iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                  if (iVar4 != 0) goto LAB_0000c07e;
                  unaff_r8 = (byte *******)&local_488;
                }
              }
              ppppppbVar12 = (byte ******)((int)pppppppbVar22 - (int)pppppppbVar18);
              if (0 < (int)ppppppbVar12) {
                unaff_r10 = (byte *******)&local_488;
                for (; 0x10 < (int)ppppppbVar12; ppppppbVar12 = ppppppbVar12 + -4) {
                  ppppppbVar13 = pppppppbVar25[2];
                  *unaff_r8 = (byte ******)s_0000000000000000_memcpy__prevent_0003a154;
                  unaff_r8[1] = (byte ******)0x10;
                  ppppppbVar14 = pppppppbVar25[1];
                  pppppppbVar25[2] = ppppppbVar13 + 4;
                  pppppppbVar25[1] = (byte ******)((int)ppppppbVar14 + 1);
                  if ((int)ppppppbVar14 + 1 < 8) {
                    unaff_r8 = unaff_r8 + 2;
                  }
                  else {
                    iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                    if (iVar4 != 0) goto LAB_0000c07e;
                    unaff_r8 = unaff_r10;
                  }
                }
                ppppppbVar13 = pppppppbVar25[2];
                *unaff_r8 = (byte ******)s_0000000000000000_memcpy__prevent_0003a154;
                unaff_r8[1] = ppppppbVar12;
                pppppppbVar25[2] = (byte ******)((int)ppppppbVar12 + (int)ppppppbVar13);
                ppppppbVar12 = pppppppbVar25[1];
                pppppppbVar25[1] = (byte ******)((int)ppppppbVar12 + 1);
                if ((int)ppppppbVar12 + 1 < 8) {
                  unaff_r8 = unaff_r8 + 2;
                }
                else {
                  iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                  if (iVar4 != 0) goto LAB_0000c07e;
                  unaff_r8 = (byte *******)&local_488;
                }
              }
              if ((int)local_558 << 0x17 < 0) {
                if (local_538 == (byte ******)0x0) {
                  local_538 = (byte ******)&DAT_00032a37;
                }
                if (local_550 == (byte *******)0x0) {
                  if ((int)local_504 < 1) {
                    ppppppbVar13 = pppppppbVar25[1];
                    ppppppbVar12 = pppppppbVar25[2];
                    *unaff_r8 = (byte ******)s_0000000000000000_memcpy__prevent_0003a154;
                    unaff_r8[1] = (byte ******)0x1;
                    pppppppbVar25[2] = (byte ******)((int)ppppppbVar12 + 1);
                    pppppppbVar25[1] = (byte ******)((int)ppppppbVar13 + 1);
                    if ((int)ppppppbVar13 + 1 < 8) {
                      unaff_r8 = unaff_r8 + 2;
                    }
                    else {
                      iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                      if (iVar4 != 0) goto LAB_0000c07e;
                      unaff_r8 = (byte *******)&local_488;
                    }
                    if ((local_570 != (byte *******)0x0) || ((int)local_558 << 0x1f < 0)) {
                      ppppppbVar12 = pppppppbVar25[1];
                      ppppppbVar13 = pppppppbVar25[2];
                      *unaff_r8 = local_538;
                      unaff_r8[1] = (byte ******)0x1;
                      pppppppbVar25[2] = (byte ******)((int)ppppppbVar13 + 1);
                      pppppppbVar25[1] = (byte ******)((int)ppppppbVar12 + 1);
                      if ((int)ppppppbVar12 + 1 < 8) {
                        unaff_r8 = unaff_r8 + 2;
                      }
                      else {
                        iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                        if (iVar4 != 0) goto LAB_0000c07e;
                        unaff_r8 = (byte *******)&local_488;
                      }
                    }
                    ppppppbVar12 = (byte ******)-(int)local_504;
                    if (local_504 != (byte *******)0x0 && -1 < (int)ppppppbVar12) {
                      unaff_r10 = (byte *******)&local_488;
                      for (; 0x10 < (int)ppppppbVar12; ppppppbVar12 = ppppppbVar12 + -4) {
                        ppppppbVar13 = pppppppbVar25[2];
                        *unaff_r8 = (byte ******)s_0000000000000000_memcpy__prevent_0003a154;
                        unaff_r8[1] = (byte ******)0x10;
                        ppppppbVar14 = pppppppbVar25[1];
                        pppppppbVar25[2] = ppppppbVar13 + 4;
                        pppppppbVar25[1] = (byte ******)((int)ppppppbVar14 + 1);
                        if ((int)ppppppbVar14 + 1 < 8) {
                          unaff_r8 = unaff_r8 + 2;
                        }
                        else {
                          iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                          if (iVar4 != 0) goto LAB_0000c07e;
                          unaff_r8 = unaff_r10;
                        }
                      }
                      ppppppbVar13 = pppppppbVar25[2];
                      *unaff_r8 = (byte ******)s_0000000000000000_memcpy__prevent_0003a154;
                      unaff_r8[1] = ppppppbVar12;
                      pppppppbVar25[2] = (byte ******)((int)ppppppbVar12 + (int)ppppppbVar13);
                      ppppppbVar12 = pppppppbVar25[1];
                      pppppppbVar25[1] = (byte ******)((int)ppppppbVar12 + 1);
                      if ((int)ppppppbVar12 + 1 < 8) {
                        unaff_r8 = unaff_r8 + 2;
                      }
                      else {
                        iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                        if (iVar4 != 0) goto LAB_0000c07e;
                        unaff_r8 = (byte *******)&local_488;
                      }
                    }
                    local_570 = (byte *******)((int)local_570 + (int)local_504);
                  }
                  else {
                    pppppppbVar24 = (byte *******)(local_500 - (int)unaff_r11);
                    if ((int)local_530 <= local_500 - (int)unaff_r11) {
                      pppppppbVar24 = local_530;
                    }
                    if (0 < (int)pppppppbVar24) {
                      ppppppbVar13 = pppppppbVar25[1];
                      ppppppbVar12 = pppppppbVar25[2];
                      *unaff_r8 = (byte ******)unaff_r11;
                      unaff_r8[1] = (byte ******)pppppppbVar24;
                      pppppppbVar25[2] = (byte ******)((int)pppppppbVar24 + (int)ppppppbVar12);
                      pppppppbVar25[1] = (byte ******)((int)ppppppbVar13 + 1);
                      if ((int)ppppppbVar13 + 1 < 8) {
                        unaff_r8 = unaff_r8 + 2;
                      }
                      else {
                        iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                        if (iVar4 != 0) goto LAB_0000c07e;
                        unaff_r8 = (byte *******)&local_488;
                      }
                    }
                    ppppppbVar12 = (byte ******)
                                   ((int)local_530 -
                                   ((uint)pppppppbVar24 & ~((int)pppppppbVar24 >> 0x1f)));
                    if (0 < (int)ppppppbVar12) {
                      unaff_r10 = (byte *******)&local_488;
                      for (; 0x10 < (int)ppppppbVar12; ppppppbVar12 = ppppppbVar12 + -4) {
                        ppppppbVar14 = pppppppbVar25[2];
                        ppppppbVar13 = pppppppbVar25[1];
                        *unaff_r8 = (byte ******)s_0000000000000000_memcpy__prevent_0003a154;
                        unaff_r8[1] = (byte ******)0x10;
                        pppppppbVar25[2] = ppppppbVar14 + 4;
                        pppppppbVar25[1] = (byte ******)((int)ppppppbVar13 + 1);
                        if ((int)ppppppbVar13 + 1 < 8) {
                          unaff_r8 = unaff_r8 + 2;
                        }
                        else {
                          iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                          if (iVar4 != 0) goto LAB_0000c07e;
                          unaff_r8 = unaff_r10;
                        }
                      }
                      ppppppbVar13 = pppppppbVar25[1];
                      ppppppbVar14 = pppppppbVar25[2];
                      pppppppbVar25[1] = (byte ******)((int)ppppppbVar13 + 1);
                      *unaff_r8 = (byte ******)s_0000000000000000_memcpy__prevent_0003a154;
                      unaff_r8[1] = ppppppbVar12;
                      pppppppbVar25[2] = (byte ******)((int)ppppppbVar12 + (int)ppppppbVar14);
                      if ((int)ppppppbVar13 + 1 < 8) {
                        unaff_r8 = unaff_r8 + 2;
                      }
                      else {
                        iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                        if (iVar4 != 0) goto LAB_0000c07e;
                        unaff_r8 = (byte *******)&local_488;
                      }
                    }
                    unaff_r11 = (char *)((int)unaff_r11 + (int)local_530);
                    if ((local_570 != (byte *******)0x0) || ((int)local_558 << 0x1f < 0)) {
                      ppppppbVar13 = pppppppbVar25[1];
                      ppppppbVar12 = pppppppbVar25[2];
                      unaff_r8[1] = (byte ******)0x1;
                      *unaff_r8 = local_538;
                      pppppppbVar25[2] = (byte ******)((int)ppppppbVar12 + 1);
                      pppppppbVar25[1] = (byte ******)((int)ppppppbVar13 + 1);
                      if ((int)ppppppbVar13 + 1 < 8) {
                        unaff_r8 = unaff_r8 + 2;
                      }
                      else {
                        iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                        if (iVar4 != 0) goto LAB_0000c07e;
                        unaff_r8 = (byte *******)&local_488;
                      }
                    }
                  }
                  pppppppbVar24 = (byte *******)(local_500 - (int)unaff_r11);
                  if ((int)local_570 <= local_500 - (int)unaff_r11) {
                    pppppppbVar24 = local_570;
                  }
                  if (0 < (int)pppppppbVar24) {
                    ppppppbVar13 = pppppppbVar25[1];
                    ppppppbVar12 = pppppppbVar25[2];
                    *unaff_r8 = (byte ******)unaff_r11;
                    unaff_r8[1] = (byte ******)pppppppbVar24;
                    pppppppbVar25[2] = (byte ******)((int)pppppppbVar24 + (int)ppppppbVar12);
                    pppppppbVar25[1] = (byte ******)((int)ppppppbVar13 + 1);
                    if ((int)ppppppbVar13 + 1 < 8) {
                      unaff_r8 = unaff_r8 + 2;
                    }
                    else {
                      iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                      if (iVar4 != 0) goto LAB_0000c07e;
                      unaff_r8 = (byte *******)&local_488;
                    }
                  }
                  pppppppbVar18 =
                       (byte *******)
                       ((int)local_570 - ((uint)pppppppbVar24 & ~((int)pppppppbVar24 >> 0x1f)));
                  if (0 < (int)pppppppbVar18) {
                    unaff_r11 = (char *)&local_488;
                    unaff_r10 = (byte *******)0x10;
                    for (; 0x10 < (int)pppppppbVar18; pppppppbVar18 = pppppppbVar18 + -4) {
                      ppppppbVar13 = pppppppbVar25[1];
                      ppppppbVar12 = pppppppbVar25[2];
                      *unaff_r8 = (byte ******)s_0000000000000000_memcpy__prevent_0003a154;
                      unaff_r8[1] = (byte ******)0x10;
                      pppppppbVar25[1] = (byte ******)((int)ppppppbVar13 + 1);
                      pppppppbVar25[2] = ppppppbVar12 + 4;
                      if ((int)ppppppbVar13 + 1 < 8) {
                        unaff_r8 = unaff_r8 + 2;
                      }
                      else {
                        iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                        if (iVar4 != 0) goto LAB_0000c07e;
                        unaff_r8 = (byte *******)unaff_r11;
                      }
                    }
                    *unaff_r8 = (byte ******)s_0000000000000000_memcpy__prevent_0003a154;
                    goto LAB_0000be5e;
                  }
                }
                else {
                  if (((int)local_570 < 2) && (-1 < (int)local_558 << 0x1f)) {
                    ppppppbVar12 = pppppppbVar25[1];
                    ppppppbVar13 = pppppppbVar25[2];
                    *unaff_r8 = (byte ******)unaff_r11;
                    unaff_r8[1] = (byte ******)0x1;
                    pppppppbVar25[2] = (byte ******)((int)ppppppbVar13 + 1);
                    pppppppbVar25[1] = (byte ******)((int)ppppppbVar12 + 1);
                    if ((int)ppppppbVar12 + 1 < 8) {
                      pppppppbVar24 = unaff_r8 + 2;
                    }
                    else {
LAB_0000bf60:
                      iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                      if (iVar4 != 0) goto LAB_0000c07e;
                      pppppppbVar24 = (byte *******)&local_488;
                    }
                  }
                  else {
                    bVar1 = *unaff_r11;
                    *unaff_r8 = (byte ******)&local_42c;
                    ppppppbVar13 = pppppppbVar25[1];
                    local_42c = bVar1;
                    local_42b = *(undefined1 *)local_538;
                    ppppppbVar12 = pppppppbVar25[2];
                    unaff_r8[1] = (byte ******)0x2;
                    pppppppbVar25[1] = (byte ******)((int)ppppppbVar13 + 1);
                    pppppppbVar25[2] = (byte ******)((int)ppppppbVar12 + 2);
                    if ((int)ppppppbVar13 + 1 < 8) {
                      pppppppbVar24 = unaff_r8 + 2;
                    }
                    else {
                      iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                      if (iVar4 != 0) goto LAB_0000c07e;
                      pppppppbVar24 = (byte *******)&local_488;
                    }
                    ppppppbVar13 = pppppppbVar25[1];
                    *pppppppbVar24 = (byte ******)((int)unaff_r11 + 1);
                    ppppppbVar12 = pppppppbVar25[2];
                    pppppppbVar25[1] = (byte ******)((int)ppppppbVar13 + 1);
                    pppppppbVar24[1] = (byte ******)((int)local_52c + -1);
                    pppppppbVar25[2] = (byte ******)((int)local_52c + -1 + (int)ppppppbVar12);
                    if ((int)ppppppbVar13 + 1 < 8) {
                      pppppppbVar24 = pppppppbVar24 + 2;
                    }
                    else {
                      iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                      if (iVar4 != 0) goto LAB_0000c07e;
                      pppppppbVar24 = (byte *******)&local_488;
                    }
                    ppppppbVar12 = (byte ******)((int)local_570 - (int)local_52c);
                    if (0 < (int)ppppppbVar12) {
                      unaff_r8 = (byte *******)&local_488;
                      unaff_r10 = (byte *******)0x10;
                      for (; 0x10 < (int)ppppppbVar12; ppppppbVar12 = ppppppbVar12 + -4) {
                        ppppppbVar13 = pppppppbVar25[2];
                        ppppppbVar14 = pppppppbVar25[1];
                        *pppppppbVar24 = (byte ******)s_0000000000000000_memcpy__prevent_0003a154;
                        pppppppbVar24[1] = (byte ******)0x10;
                        pppppppbVar25[2] = ppppppbVar13 + 4;
                        pppppppbVar25[1] = (byte ******)((int)ppppppbVar14 + 1);
                        if ((int)ppppppbVar14 + 1 < 8) {
                          pppppppbVar24 = pppppppbVar24 + 2;
                        }
                        else {
                          iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                          if (iVar4 != 0) goto LAB_0000c07e;
                          pppppppbVar24 = unaff_r8;
                        }
                      }
                      ppppppbVar13 = pppppppbVar25[2];
                      *pppppppbVar24 = (byte ******)s_0000000000000000_memcpy__prevent_0003a154;
                      pppppppbVar24[1] = ppppppbVar12;
                      ppppppbVar14 = pppppppbVar25[1];
                      pppppppbVar25[2] = (byte ******)((int)ppppppbVar12 + (int)ppppppbVar13);
                      pppppppbVar25[1] = (byte ******)((int)ppppppbVar14 + 1);
                      if (7 < (int)ppppppbVar14 + 1) goto LAB_0000bf60;
                      pppppppbVar24 = pppppppbVar24 + 2;
                    }
                  }
                  ppppppbVar13 = pppppppbVar25[1];
                  ppppppbVar12 = pppppppbVar25[2];
                  *pppppppbVar24 = (byte ******)&local_434;
                  pppppppbVar24[1] = local_528;
                  pppppppbVar25[2] = (byte ******)((int)ppppppbVar12 + (int)local_528);
                  pppppppbVar25[1] = (byte ******)((int)ppppppbVar13 + 1);
                  if (7 < (int)ppppppbVar13 + 1) goto LAB_0000bfb0;
                  unaff_r8 = pppppppbVar24 + 2;
                }
              }
              else {
                *unaff_r8 = (byte ******)unaff_r11;
LAB_0000be5e:
                unaff_r8[1] = (byte ******)pppppppbVar18;
                ppppppbVar12 = pppppppbVar25[1];
                pppppppbVar25[2] = (byte ******)((int)pppppppbVar18 + (int)pppppppbVar25[2]);
                pppppppbVar25[1] = (byte ******)((int)ppppppbVar12 + 1);
                if ((int)ppppppbVar12 + 1 < 8) {
                  unaff_r8 = unaff_r8 + 2;
                }
                else {
LAB_0000bfb0:
                  iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                  if (iVar4 != 0) goto LAB_0000c07e;
                  unaff_r8 = (byte *******)&local_488;
                }
              }
              if (((int)local_558 << 0x1d < 0) &&
                 (ppppppbVar12 = (byte ******)((int)local_560 - (int)local_544),
                 0 < (int)ppppppbVar12)) {
                unaff_r11 = (char *)&local_488;
                unaff_r10 = (byte *******)0x10;
                for (; 0x10 < (int)ppppppbVar12; ppppppbVar12 = ppppppbVar12 + -4) {
                  ppppppbVar14 = pppppppbVar25[1];
                  ppppppbVar13 = pppppppbVar25[2];
                  *unaff_r8 = (byte ******)(s_0000000000000000_memcpy__prevent_0003a154 + 0x10);
                  unaff_r8[1] = (byte ******)0x10;
                  pppppppbVar25[1] = (byte ******)((int)ppppppbVar14 + 1);
                  pppppppbVar25[2] = ppppppbVar13 + 4;
                  if ((int)ppppppbVar14 + 1 < 8) {
                    unaff_r8 = unaff_r8 + 2;
                  }
                  else {
                    iVar4 = FUN_0000aaf0(param_1,pppppppbVar25);
                    if (iVar4 != 0) goto LAB_0000c07e;
                    unaff_r8 = (byte *******)unaff_r11;
                  }
                }
                ppppppbVar13 = pppppppbVar25[1];
                *unaff_r8 = (byte ******)(s_0000000000000000_memcpy__prevent_0003a154 + 0x10);
                unaff_r8[1] = ppppppbVar12;
                pppppppbVar25[2] = (byte ******)((int)ppppppbVar12 + (int)pppppppbVar25[2]);
                pppppppbVar25[1] = (byte ******)((int)ppppppbVar13 + 1);
                if ((7 < (int)ppppppbVar13 + 1) &&
                   (iVar4 = FUN_0000aaf0(param_1,pppppppbVar25), iVar4 != 0)) goto LAB_0000c07e;
              }
              if ((int)local_544 < (int)local_560) {
                local_544 = local_560;
              }
              if (0x7fffffff - (int)local_554 < (int)local_544) goto LAB_0000c090;
              local_554 = (byte *******)((int)local_554 + (int)local_544);
              if ((pppppppbVar25[2] == (byte ******)0x0) ||
                 (iVar4 = FUN_0000aaf0(param_1,pppppppbVar25), iVar4 == 0)) {
                pppppppbVar25[1] = (byte ******)0x0;
                pppppppbVar24 = pppppppbVar6;
                goto LAB_0000ac30;
              }
            }
          }
LAB_0000c07e:
          pppppppbVar6 = local_554;
          if ((*(ushort *)(param_1 + 0xc) & 0x40) != 0) {
            pppppppbVar6 = (byte *******)0xffffffff;
          }
          goto LAB_0000c09c;
        }
      }
      else {
        iVar4 = FUN_0000d51e(unaff_r11,0,local_570);
        if (iVar4 == 0) {
          pppppppbVar18 = local_570;
        }
        else {
          pppppppbVar18 = (byte *******)(iVar4 - (int)unaff_r11);
        }
      }
      pppppppbVar22 = (byte *******)0x0;
      local_515 = '\0';
LAB_0000b8ee:
      pppppppbVar6 = (byte *******)((int)pppppppbVar24 + 1);
      local_558 = unaff_r10;
      goto LAB_0000b8f2;
    }
    thunk_FUN_00015e68(unaff_r11);
  }
  puVar5 = (undefined4 *)FUN_00009138();
  *puVar5 = 0x54;
LAB_0000b5fa:
  local_54c = (byte *******)0x0;
  *(undefined2 *)(param_1 + 0xc) = 0x40;
  goto LAB_0000c07e;
LAB_0000ae7c:
  unaff_r11 = (char *)((int)pppppppbVar18 + 1);
  uVar20 = (uint)*(byte *)pppppppbVar18;
  if (9 < uVar20 - 0x30) goto LAB_0000aea8;
  if ((0xccccccc < iVar4) || ((int)(-0x7fffffd1 - uVar20) < iVar4 * 10)) goto LAB_0000c090;
  iVar4 = iVar4 * 10 + (uVar20 - 0x30);
  pppppppbVar18 = (byte *******)unaff_r11;
  goto LAB_0000ae7c;
LAB_0000aea8:
  if (uVar20 == 0x24) {
    if (local_4fc == (uint *)0x0) {
      local_4fc = local_4c8;
      FUN_00008178(param_2,local_4f4,&local_4fc,&local_4f8);
    }
    if (local_4fc == (uint *)0x0) {
      uVar20 = *puVar26;
      puVar26 = puVar26 + 1;
    }
    else {
      uVar20 = local_4fc[iVar4 * 2];
    }
    pppppppbVar6 = (byte *******)((int)pppppppbVar18 + 1);
  }
  else if (local_4fc == (uint *)0x0) {
    uVar20 = *puVar26;
    puVar26 = puVar26 + 1;
    pppppppbVar24 = (byte *******)((int)pppppppbVar24 + 1);
  }
  else {
    uVar20 = local_4fc[(int)pppppppbVar24 * 2];
    pppppppbVar24 = (byte *******)((int)pppppppbVar24 + 1);
  }
  local_570 = (byte *******)(uVar20 | (int)uVar20 >> 0x1f);
  local_568 = pppppppbVar6;
  goto switchD_0000acdc_caseD_27;
LAB_0000ade2:
  uVar20 = (uint)*(byte *)pppppppbVar6;
  if (9 < uVar20 - 0x30) goto code_r0x0000adf0;
  if ((0xccccccc < (int)unaff_r11) ||
     (unaff_r11 = (char *)((int)unaff_r11 * 10), (int)(-0x7fffffd1 - uVar20) < (int)unaff_r11))
  goto LAB_0000c090;
  unaff_r11 = (char *)((int)unaff_r11 + (uVar20 - 0x30));
  pppppppbVar6 = (byte *******)((int)pppppppbVar6 + 1);
  goto LAB_0000ade2;
code_r0x0000adf0:
  if (uVar20 == 0x24) {
    if (local_4fc == (uint *)0x0) {
      local_4fc = local_4c8;
      FUN_00008178(param_2,local_4f4,&local_4fc,&local_4f8);
    }
    if (local_4fc == (uint *)0x0) {
      local_560 = (byte *******)*puVar26;
      puVar26 = puVar26 + 1;
    }
    else {
      local_560 = (byte *******)local_4fc[(int)unaff_r11 * 2];
    }
    local_568 = (byte *******)((int)pppppppbVar6 + 1);
  }
  else {
    unaff_r11 = (char *)((int)pppppppbVar24 + 1);
    if (local_4fc == (uint *)0x0) {
      local_560 = (byte *******)*puVar26;
      puVar26 = puVar26 + 1;
      pppppppbVar24 = (byte *******)unaff_r11;
    }
    else {
      local_560 = (byte *******)local_4fc[(int)pppppppbVar24 * 2];
      pppppppbVar24 = (byte *******)unaff_r11;
    }
  }
  if ((int)local_560 < 0) {
    if (local_560 == (byte *******)0x80000000) goto LAB_0000c090;
    local_560 = (byte *******)-(int)local_560;
switchD_0000acdc_caseD_2d:
    unaff_r10 = (byte *******)((uint)unaff_r10 | 4);
  }
switchD_0000acdc_caseD_27:
  goto LAB_0000acc6;
switchD_0000acdc_caseD_21:
  pppppppbVar18 = (byte *******)0x0;
  if ((byte *******)unaff_r11 != (byte *******)0x0) {
    local_42c = (byte)unaff_r11;
    pppppppbVar22 = (byte *******)0x0;
    local_515 = '\0';
    pppppppbVar18 = (byte *******)0x1;
    unaff_r11 = (char *)&local_42c;
    local_558 = unaff_r10;
    goto LAB_0000b8f2;
  }
  goto LAB_0000c068;
switchD_0000acdc_caseD_20:
  if (local_515 == '\0') {
    local_515 = ' ';
  }
  goto switchD_0000acdc_caseD_27;
}
