// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c340、sqlite3_value_type、sqlite3_value_double、sqlite3_value_text、FUN_0001b8d8，使用字符串 "40f-21a-21d"，并访问全局量 DAT_000841c0，按多分支选择处理路径。
// 名称：FUN_0002ff80
// 地址：0x2ff80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ff80(int *param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  size_t sVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  byte bVar9;
  uint extraout_r2;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  int extraout_r3;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  bool bVar17;
  uint in_fpscr;
  undefined4 uVar18;
  undefined4 extraout_s1;
  double dVar19;
  double dVar20;
  double dVar21;
  longlong lVar22;
  longlong lVar23;
  undefined8 uVar24;
  longlong lVar25;
  int local_9c;
  uint local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  int local_8c;
  undefined2 local_88;
  char local_86;
  char local_85;
  char local_84;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;

  param_4[0] = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[6] = 0;
  param_4[7] = 0;
  param_4[8] = 0;
  param_4[9] = 0;
  param_4[10] = 0;
  param_4[0xb] = 0;
  if (param_2 == 0) {
    iVar2 = param_1[3];
    uVar11 = *(uint *)(iVar2 + 0x38);
    uVar12 = *(uint *)(iVar2 + 0x3c);
    if (uVar11 == 0 && uVar12 == 0) {
      iVar3 = FUN_0001c340(**(undefined4 **)(*param_1 + 0x20),iVar2 + 0x38);
      if (iVar3 != 0) {
        *(uint *)(iVar2 + 0x38) = uVar11;
        *(uint *)(iVar2 + 0x3c) = uVar12;
        *param_4 = uVar11;
        param_4[1] = uVar12;
        return 1;
      }
      uVar11 = *(uint *)(iVar2 + 0x38);
      uVar12 = *(uint *)(iVar2 + 0x3c);
    }
    *param_4 = uVar11;
    param_4[1] = uVar12;
    if ((int)uVar12 < (int)(uint)(uVar11 == 0)) {
      return 1;
    }
    *(undefined1 *)((int)param_4 + 0x2a) = 1;
    return 0;
  }
  iVar2 = sqlite3_value_type(*param_3);
  if (iVar2 - 1U < 2) {
    uVar18 = sqlite3_value_double();
    dVar20 = (double)CONCAT44(extraout_s1,uVar18);
  }
  else {
    pbVar4 = (byte *)sqlite3_value_text(*param_3);
    if (pbVar4 == (byte *)0x0) {
      return 1;
    }
    bVar9 = *pbVar4;
    pbVar15 = pbVar4;
    if (bVar9 == 0x2d) {
      pbVar15 = pbVar4 + 1;
    }
    iVar2 = FUN_0001b8d8(pbVar15,"40f-21a-21d",&local_98,&local_90,&local_70);
    if (iVar2 == 3) {
      pbVar15 = pbVar15 + 10;
      bVar1 = *pbVar15;
      while( true ) {
        bVar10 = (&DAT_000841c0)[bVar1] & 1;
        if (bVar1 == 0x54) {
          bVar10 = 1;
        }
        if (bVar10 == 0) break;
        pbVar15 = pbVar15 + 1;
        bVar1 = *pbVar15;
      }
      iVar2 = FUN_00024dc8(pbVar15,param_4);
      if (iVar2 != 0) {
        if (*pbVar15 != 0) goto LAB_00030614;
        *(undefined1 *)((int)param_4 + 0x29) = 0;
      }
      *(undefined1 *)((int)param_4 + 0x2a) = 0;
      *(undefined1 *)(param_4 + 10) = 1;
      uVar11 = local_98;
      if (bVar9 == 0x2d) {
        uVar11 = -local_98;
      }
      param_4[2] = uVar11;
      param_4[3] = local_90;
      param_4[4] = (uint)local_70;
      if (*(char *)((int)param_4 + 0x2b) != '\0') {
        FUN_0001bfac(param_4);
      }
      goto LAB_0002ffe2;
    }
LAB_00030614:
    iVar2 = FUN_00024dc8(pbVar4,param_4);
    if (iVar2 == 0) goto LAB_0002ffe2;
    uVar11 = (uint)*pbVar4;
    if ((&DAT_000842d0)[uVar11] == 'n') {
      pbVar16 = &UNK_0007ec2c;
      pbVar15 = pbVar4;
      do {
        if (uVar11 == 0) {
          iVar2 = param_1[3];
          uVar11 = *(uint *)(iVar2 + 0x38);
          uVar12 = *(uint *)(iVar2 + 0x3c);
          if (uVar11 == 0 && uVar12 == 0) {
            iVar3 = FUN_0001c340(**(undefined4 **)(*param_1 + 0x20),iVar2 + 0x38);
            if (iVar3 != 0) {
              *(uint *)(iVar2 + 0x38) = uVar11;
              *(uint *)(iVar2 + 0x3c) = uVar12;
              *param_4 = uVar11;
              param_4[1] = uVar12;
              return 1;
            }
            uVar11 = *(uint *)(iVar2 + 0x38);
            uVar12 = *(uint *)(iVar2 + 0x3c);
          }
          *param_4 = uVar11;
          param_4[1] = uVar12;
          if ((int)uVar12 < (int)(uint)(uVar11 == 0)) {
            return 1;
          }
          goto LAB_0002ffdc;
        }
        pbVar15 = pbVar15 + 1;
        uVar11 = (uint)*pbVar15;
        pbVar16 = pbVar16 + 1;
      } while ((&DAT_000842d0)[uVar11] == (&DAT_000842d0)[*pbVar16]);
    }
    sVar5 = strlen((char *)pbVar4);
    iVar2 = FUN_00016e70(pbVar4,&local_70,sVar5 & 0x3fffffff,1);
    dVar20 = local_70;
    if (iVar2 == 0) {
LAB_000301bc:
      return 1;
    }
  }
  dVar20 = dVar20 * 86400000.0 + 0.5;
  lVar22 = FUN_0007dcb4(SUB84(dVar20,0),(int)((ulonglong)dVar20 >> 0x20));
  *(longlong *)param_4 = lVar22;
LAB_0002ffdc:
  *(undefined1 *)((int)param_4 + 0x2a) = 1;
LAB_0002ffe2:
  if (param_2 < 2) {
    return 0;
  }
  iVar2 = 1;
  do {
    param_3 = param_3 + 1;
    iVar3 = sqlite3_value_text(*param_3);
    if (iVar3 == 0) {
      return 1;
    }
    pbVar4 = (byte *)(iVar3 + -1);
    local_9c = 1;
    puVar7 = (undefined1 *)((int)&uStack_94 + 3);
    iVar3 = 0;
    do {
      pbVar4 = pbVar4 + 1;
      if (*pbVar4 == 0) break;
      iVar3 = iVar3 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = (&DAT_000842d0)[*pbVar4];
    } while (iVar3 != 0x1d);
    *(undefined1 *)((int)&local_90 + iVar3) = 0;
    uVar11 = local_90 & 0xff;
    if (uVar11 < 0x3a) {
      if (uVar11 < 0x2b) {
        return 1;
      }
      iVar3 = 1;
      if ((1 << (uVar11 - 0x2b & 0xff) & 0x7fe5U) == 0) {
        return 1;
      }
      uVar11 = local_90 >> 8 & 0xff;
      pbVar15 = (byte *)((int)&local_90 + 1);
      pbVar4 = pbVar15;
      if (uVar11 != 0x3a && uVar11 != 0) {
        do {
          if ((int)((uint)(byte)(&DAT_000841c0)[uVar11] << 0x1f) < 0) break;
          pbVar4 = pbVar4 + 1;
          uVar11 = (uint)*pbVar4;
          iVar3 = iVar3 + 1;
        } while (uVar11 != 0 && uVar11 != 0x3a);
      }
      iVar3 = FUN_00016e70(&local_90,&local_98,iVar3,1);
      if (iVar3 == 0) {
        return 1;
      }
      if (*pbVar4 == 0x3a) {
        local_70 = 0.0;
        uStack_68 = 0;
        local_60 = 0;
        local_58 = 0;
        if (((&DAT_000841c0)[local_90 & 0xff] & 4) != 0) {
          pbVar15 = (byte *)&local_90;
        }
        local_50 = 0;
        local_48 = 0;
        iVar3 = FUN_00024dc8(pbVar15,&local_70);
        if (iVar3 == 0) {
          if (local_48._2_1_ == '\0') {
            FUN_0001bfac(&local_70);
          }
          iVar3 = local_70._4_4_ + -1 + (uint)(43199999 < (uint)local_70);
          lVar22 = CONCAT44(iVar3,(uint)local_70 + 0xfd6cd200);
          lVar23 = FUN_0007dbd8((uint)local_70 + 0xfd6cd200,iVar3,86400000,0);
          lVar25 = lVar23 * -86400000 + lVar22;
          iVar3 = (int)lVar25;
          local_70 = (double)(lVar23 * -86400000 + lVar22);
          if ((byte)local_90 == 0x2d) {
            local_70 = (double)CONCAT44(-(int)((ulonglong)lVar25 >> 0x20) - (uint)(iVar3 != 0),
                                        -iVar3);
          }
          if (*(char *)((int)param_4 + 0x2a) == '\0') {
            FUN_0001bfac(param_4);
          }
          uVar11 = *param_4;
          *(undefined2 *)(param_4 + 10) = 0;
          *(undefined1 *)((int)param_4 + 0x2b) = 0;
          *param_4 = uVar11 + (uint)local_70;
          param_4[1] = param_4[1] + local_70._4_4_ + (uint)CARRY4(uVar11,(uint)local_70);
          goto LAB_00030220;
        }
      }
      else {
        bVar9 = (&DAT_000841c0)[*pbVar4];
        while ((int)((uint)bVar9 << 0x1f) < 0) {
          pbVar4 = pbVar4 + 1;
          bVar9 = (&DAT_000841c0)[*pbVar4];
        }
        sVar5 = strlen((char *)pbVar4);
        uVar11 = sVar5 & 0x3fffffff;
        if (uVar11 - 3 < 8) {
          uVar12 = uVar11 - 1;
          bVar9 = pbVar4[uVar12];
          bVar17 = bVar9 == 0x73;
          if (bVar17) {
            bVar9 = 0;
            uVar11 = uVar12;
          }
          if (bVar17) {
            pbVar4[uVar12] = bVar9;
          }
          if (*(char *)((int)param_4 + 0x2a) == '\0') {
            FUN_0001bfac(param_4);
          }
          dVar20 = (double)CONCAT44(uStack_94,local_98);
          local_9c = 0;
          dVar19 = 0.5;
          in_fpscr = in_fpscr & 0xfffffff;
          if (dVar20 < 0.0) {
            dVar19 = -0.5;
          }
          if (uVar11 == 3) {
            iVar3 = strcmp((char *)pbVar4,"day");
            if (iVar3 != 0) goto LAB_000301b2;
            dVar21 = 86400000.0;
LAB_0003072a:
            dVar19 = dVar19 + dVar20 * dVar21;
            lVar22 = FUN_0007dcb4(SUB84(dVar19,0),(int)((ulonglong)dVar19 >> 0x20));
            *(undefined2 *)(param_4 + 10) = 0;
            *(undefined1 *)((int)param_4 + 0x2b) = 0;
            *(longlong *)param_4 = lVar22 + *(longlong *)param_4;
            goto LAB_00030220;
          }
          if (uVar11 == 4) {
            iVar3 = strcmp((char *)pbVar4,"hour");
            dVar21 = 3600000.0;
            if (iVar3 == 0) goto LAB_0003072a;
            iVar3 = strcmp((char *)pbVar4,"year");
            if (iVar3 != 0) goto LAB_000301b2;
            FUN_0001c320(param_4);
            *(undefined1 *)((int)param_4 + 0x2a) = 0;
            param_4[2] = param_4[2] + (int)(longlong)dVar20;
            FUN_0001bfac(param_4);
            dVar20 = (double)VectorSignedToFloat((int)(longlong)dVar20,(byte)(in_fpscr >> 0x16) & 3)
            ;
            in_fpscr = in_fpscr & 0xfffffff;
            if (dVar20 != (double)CONCAT44(uStack_94,local_98)) {
              dVar20 = ((double)CONCAT44(uStack_94,local_98) - dVar20) * 365.0;
              goto LAB_00030526;
            }
          }
          else {
            if (uVar11 == 6) {
              iVar3 = strcmp((char *)pbVar4,"minute");
              if (iVar3 == 0) {
                dVar21 = 60000.0;
              }
              else {
                iVar3 = strcmp((char *)pbVar4,"second");
                if (iVar3 != 0) goto LAB_000301b2;
                dVar21 = 1000.0;
              }
              goto LAB_0003072a;
            }
            if ((uVar11 != 5) || (iVar3 = strcmp((char *)pbVar4,"month"), iVar3 != 0)) {
LAB_000301b2:
              *(undefined2 *)(param_4 + 10) = 0;
              *(undefined1 *)((int)param_4 + 0x2b) = 0;
              return 1;
            }
            FUN_0001c320(param_4);
            iVar3 = (int)(longlong)(double)CONCAT44(uStack_94,local_98) + param_4[3];
            if (iVar3 < 1) {
              uVar11 = (iVar3 + -0xc) / 0xc;
            }
            else {
              uVar11 = (iVar3 - 1U) / 0xc;
            }
            param_4[2] = uVar11 + param_4[2];
            *(undefined1 *)((int)param_4 + 0x2a) = 0;
            param_4[3] = uVar11 * -0xc + iVar3;
            FUN_0001bfac(param_4);
            dVar20 = (double)CONCAT44(uStack_94,local_98);
            dVar21 = (double)VectorSignedToFloat((int)(longlong)dVar20,(byte)(in_fpscr >> 0x16) & 3)
            ;
            in_fpscr = in_fpscr & 0xfffffff;
            if (dVar20 != dVar21) {
              dVar20 = (dVar20 - dVar21) * 30.0;
LAB_00030526:
              dVar19 = dVar19 + dVar20 * 86400000.0;
              lVar22 = FUN_0007dcb4(SUB84(dVar19,0),(int)((ulonglong)dVar19 >> 0x20));
              *(longlong *)param_4 = lVar22 + *(longlong *)param_4;
            }
          }
          *(undefined2 *)(param_4 + 10) = 0;
          *(undefined1 *)((int)param_4 + 0x2b) = 0;
        }
      }
      goto LAB_0003021c;
    }
    if (0xb < (uVar11 - 0x6c & 0xff)) {
      return 1;
    }
    switch(uVar11 - 0x6c) {
    case 0:
      if (local_90 != 0x61636f6c) {
        return 1;
      }
      if (local_8c != 0x6d69746c) {
        return 1;
      }
      if (local_88 != 0x65) {
        return 1;
      }
      if (*(char *)((int)param_4 + 0x2a) == '\0') {
        FUN_0001bfac(param_4);
      }
      lVar22 = FUN_0002c004(param_4,param_1,&local_9c);
      *(undefined2 *)(param_4 + 10) = 0;
      *(undefined1 *)((int)param_4 + 0x2b) = 0;
      *(longlong *)param_4 = lVar22 + *(longlong *)param_4;
      goto LAB_0003021c;
    default:
      goto LAB_000301bc;
    case 7:
      if (local_90 != 0x72617473) {
        return 1;
      }
      if (local_8c != 0x666f2074) {
        return 1;
      }
      if ((char)local_88 != ' ') {
        return 1;
      }
      if ((char)param_4[10] == '\0') {
        FUN_0001c138(param_4);
      }
      param_4[8] = 0;
      param_4[9] = 0;
      param_4[5] = 0;
      param_4[6] = 0;
      *(undefined2 *)((int)param_4 + 0x2a) = 0;
      *(undefined1 *)((int)param_4 + 0x29) = 1;
      iVar3 = strcmp((char *)((int)&local_88 + 1),"month");
      if (iVar3 == 0) {
        param_4[4] = 1;
      }
      else {
        iVar3 = strcmp((char *)((int)&local_88 + 1),"year");
        if (iVar3 == 0) {
          if ((char)param_4[10] == '\0') {
            FUN_0001c138(param_4);
          }
          param_4[3] = 1;
          param_4[4] = 1;
        }
        else if (((local_88._1_1_ != 'd') || (local_86 != 'a')) ||
                ((local_85 != 'y' || (local_84 != '\0')))) goto LAB_0003021c;
      }
      break;
    case 9:
      if ((((local_90 == 0x78696e75) && (local_8c == 0x636f7065)) && (local_88 == 0x68)) &&
         (*(char *)((int)param_4 + 0x2a) != '\0')) {
        lVar22 = FUN_0007dbd8(*param_4 + 0xa8c0,param_4[1] + (uint)(0xffff573f < *param_4),0x15180,0
                             );
        *(undefined2 *)(param_4 + 10) = 0;
        *(undefined1 *)((int)param_4 + 0x2b) = 0;
        *(longlong *)param_4 = lVar22 + 0xbfc83e532200;
      }
      else {
        if (local_90 != 0x637475) {
          return 1;
        }
        if ((char)param_4[0xb] == '\0') {
          if (*(char *)((int)param_4 + 0x2a) == '\0') {
            FUN_0001bfac(param_4);
          }
          lVar22 = FUN_0002c004(param_4,param_1,&local_9c);
          if (local_9c == 0) {
            uVar11 = *param_4;
            *(undefined2 *)(param_4 + 10) = 0;
            *(undefined1 *)((int)param_4 + 0x2b) = 0;
            *param_4 = uVar11 - (uint)lVar22;
            param_4[1] = (param_4[1] - (int)((ulonglong)lVar22 >> 0x20)) -
                         (uint)(uVar11 < (uint)lVar22);
            lVar25 = FUN_0002c004(param_4,param_1,&local_9c);
            *(longlong *)param_4 = (lVar22 - lVar25) + *(longlong *)param_4;
          }
          *(undefined1 *)(param_4 + 0xb) = 1;
          goto LAB_0003021c;
        }
      }
      break;
    case 0xb:
      if (local_90 != 0x6b656577) {
        return 1;
      }
      if (local_8c != 0x20796164) {
        return 1;
      }
      sVar5 = strlen((char *)&local_88);
      iVar3 = FUN_00016e70(&local_88,&local_98,sVar5 & 0x3fffffff,1);
      if (iVar3 != 0) {
        dVar20 = (double)CONCAT44(uStack_94,local_98);
        uVar11 = (uint)(longlong)dVar20;
        dVar19 = (double)VectorSignedToFloat(uVar11,(byte)(in_fpscr >> 0x16) & 3);
        in_fpscr = in_fpscr & 0xfffffff;
        uVar12 = ~uVar11 >> 0x1f;
        if (dVar19 != dVar20) {
          uVar12 = 0;
        }
        if ((uVar12 != 0) && (dVar20 < 7.0)) {
          FUN_0001c320(param_4);
          *(undefined2 *)((int)param_4 + 0x2a) = 0;
          FUN_0001bfac(param_4);
          uVar13 = *param_4;
          uVar14 = param_4[1];
          uVar24 = FUN_0007dbd8(uVar13 + 0x7b98a00,uVar14 + (0xf84675ff < uVar13),86400000,0);
          FUN_0007dbd8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),7,0);
          iVar8 = (int)uVar11 >> 0x1f;
          uVar12 = extraout_r2;
          iVar3 = extraout_r3;
          if ((int)((iVar8 - extraout_r3) - (uint)(uVar11 < extraout_r2)) < 0 !=
              (SBORROW4(iVar8,extraout_r3) !=
              SBORROW4(iVar8 - extraout_r3,(uint)(uVar11 < extraout_r2)))) {
            uVar12 = extraout_r2 - 7;
            iVar3 = extraout_r3 + -1 + (uint)(6 < extraout_r2);
          }
          *(undefined2 *)(param_4 + 10) = 0;
          lVar22 = (ulonglong)(uVar11 - uVar12) * 86400000;
          uVar6 = (uint)lVar22;
          *(undefined1 *)((int)param_4 + 0x2b) = 0;
          *param_4 = uVar6 + uVar13;
          param_4[1] = ((iVar8 - iVar3) - (uint)(uVar11 < uVar12)) * 86400000 +
                       (int)((ulonglong)lVar22 >> 0x20) + uVar14 + (uint)CARRY4(uVar6,uVar13);
          break;
        }
      }
LAB_0003021c:
      if (local_9c != 0) {
        return 1;
      }
    }
LAB_00030220:
    iVar2 = iVar2 + 1;
    if (param_2 == iVar2) {
      return 0;
    }
  } while( true );
}
