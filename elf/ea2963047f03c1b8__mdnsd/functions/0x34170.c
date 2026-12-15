// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033476、FUN_0003345c、FUN_000340e8、FUN_0003413c、FUN_00030e54，使用字符串 "%4d %##s %s"，并访问全局量 LAB_000343b4，按多分支选择处理路径。
// 名称：FUN_00034170
// 地址：0x34170
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00034170(char *param_1,ushort *param_2,int param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined4 extraout_r2;
  byte *pbVar12;
  undefined1 *puVar13;
  ushort *puVar14;
  int extraout_r3;
  undefined4 uVar15;
  uint uVar16;
  ushort *puVar17;
  int iVar18;
  undefined8 uVar19;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];

  uVar1 = *(undefined2 *)(param_1 + 0xc);
  uVar15 = *(undefined4 *)(param_1 + 0x1c);
  uVar5 = FUN_00033476(*(undefined2 *)(param_1 + 2));
  iVar6 = FUN_0003345c(param_3,0x1ff,"%4d %##s %s ",uVar1,uVar15,uVar5);
  if (*param_1 == -0x10) {
    return param_3;
  }
  uVar16 = (uint)*(ushort *)(param_1 + 0xc);
  uVar10 = (uint)*(ushort *)(param_1 + 2);
  if (uVar16 == 0) {
    if (uVar10 != 0x29) {
      FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,"<< ZERO RDATA LENGTH >>",*param_1,uVar15,uVar5);
      return param_3;
    }
switchD_000341ee_caseD_d:
    puVar17 = (ushort *)(uVar16 + (int)param_2);
    iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,"Max %d",*(undefined2 *)(param_1 + 4),uVar15,
                         uVar5);
    iVar6 = iVar6 + iVar7;
    do {
      if (puVar17 <= param_2) {
        return param_3;
      }
      puVar14 = (ushort *)(uint)*param_2;
      iVar7 = param_3 + iVar6;
      iVar8 = 0x1ff - iVar6;
      if (puVar14 == (ushort *)0x4) {
        iVar7 = FUN_0003345c(iVar7,iVar8," Owner",4,uVar15,uVar5);
        iVar6 = iVar6 + iVar7;
        iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6," Vers %d",(char)param_2[2]);
        iVar6 = iVar6 + iVar7;
        iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6," Seq %3d",
                             *(undefined1 *)((int)param_2 + 5));
        iVar6 = iVar6 + iVar7;
        iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6," MAC %.6a",param_2 + 3);
        iVar6 = iVar6 + iVar7;
        if (0xd < param_2[1]) {
          iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6," I-MAC %.6a",param_2 + 6);
          iVar6 = iVar6 + iVar7;
          if (0xe < param_2[1]) {
            pcVar11 = " Password %.6a";
            puVar14 = param_2 + 9;
            goto LAB_000343b4;
          }
        }
      }
      else {
        if (puVar14 < (ushort *)0x5) {
          if (puVar14 == (ushort *)0x1) {
            iVar7 = FUN_0003345c(iVar7,iVar8,&DAT_0004d3af,1,uVar15,uVar5);
            iVar6 = iVar6 + iVar7;
            iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6," Vers %d",param_2[2]);
            iVar6 = iVar6 + iVar7;
            iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6," Op %d",param_2[3]);
            iVar6 = iVar6 + iVar7;
            iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6," Err/Port %d",param_2[4]);
            uVar15 = *(undefined4 *)(param_2 + 8);
            iVar6 = iVar6 + iVar7;
            iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6," ID %08X%08X",
                                 *(undefined4 *)(param_2 + 6));
            puVar14 = *(ushort **)(param_2 + 10);
            pcVar11 = " Lease %d";
            iVar6 = iVar6 + iVar7;
            goto LAB_000343b4;
          }
          if (puVar14 != (ushort *)0x2) goto LAB_00034344;
          puVar14 = *(ushort **)(param_2 + 2);
          pcVar11 = " Lease %d";
        }
        else if (puVar14 == (ushort *)0xfde9) {
          iVar7 = FUN_0003345c(iVar7,iVar8," Trace",0xfde9,uVar15,uVar5);
          iVar6 = iVar6 + iVar7;
          iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6," Platform %d",(char)param_2[2]);
          puVar14 = *(ushort **)(param_2 + 4);
          pcVar11 = " mDNSVers %d";
          iVar6 = iVar6 + iVar7;
LAB_000343b4:
          iVar8 = 0x1ff - iVar6;
          iVar7 = param_3 + iVar6;
        }
        else {
LAB_00034344:
          pcVar11 = " Unknown %d";
        }
        iVar7 = FUN_0003345c(iVar7,iVar8,pcVar11,puVar14,uVar15,uVar5);
        iVar6 = iVar6 + iVar7;
      }
      param_2 = param_2 + 0xc;
    } while( true );
  }
  if (uVar10 < 0x11) {
    switch(uVar10) {
    case 1:
      pcVar11 = "%.4a";
      break;
    case 2:
    case 5:
    case 0xc:
      pcVar11 = "%##s";
      break;
    default:
      goto switchD_000341d6_caseD_3;
    case 6:
      FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,"%##s %##s %d %d %d %d %d",param_2,param_2 + 0x80,
                   *(undefined4 *)(param_2 + 0x100),*(undefined4 *)(param_2 + 0x102),
                   *(undefined4 *)(param_2 + 0x104),*(undefined4 *)(param_2 + 0x106),
                   *(undefined4 *)(param_2 + 0x108));
      return param_3;
    case 0xd:
    case 0x10:
      for (puVar17 = param_2; puVar17 < (ushort *)((uint)*(ushort *)(param_1 + 0xc) + (int)param_2);
          puVar17 = (ushort *)((int)puVar17 + (byte)*puVar17 + 1)) {
        if (param_2 < puVar17) {
          puVar13 = &DAT_0004d353;
        }
        else {
          puVar13 = &LAB_0004b0e6_1;
        }
        iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,"%s%#s",puVar13,puVar17,uVar5);
        iVar6 = iVar6 + iVar7;
      }
      return param_3;
    }
LAB_00034254:
    FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,pcVar11,param_2,uVar15,uVar5);
    return param_3;
  }
  if (0x16 < (uVar10 - 0x1c & 0xffff)) {
switchD_000341d6_caseD_3:
    FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,"RDLen %d: %.*s",uVar16,uVar16,param_2);
    pbVar12 = (byte *)(param_3 + -1);
    while( true ) {
      pbVar12 = pbVar12 + 1;
      if (*pbVar12 == 0) break;
      if (*pbVar12 < 0x20) {
        *pbVar12 = 0x2e;
      }
    }
    return param_3;
  }
  switch(uVar10 - 0x1c) {
  case 0:
    pcVar11 = "%.16a";
    goto LAB_00034254;
  default:
    goto switchD_000341d6_caseD_3;
  case 5:
    FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,"%u %u %u %##s",*param_2,param_2[1],
                 CONCAT11((char)param_2[2],*(undefined1 *)((int)param_2 + 5)),param_2 + 3);
    return param_3;
  case 0xd:
    goto switchD_000341ee_caseD_d;
  case 0xf:
    uVar5 = FUN_000340e8((char)param_2[1]);
    uVar2 = *param_2;
    puVar13 = (undefined1 *)((int)param_2 + 3);
    uVar15 = FUN_0003413c(*puVar13);
    uVar10 = (uint)(uVar2 >> 8) | (uint)(byte)uVar2 << 8;
    iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,&DAT_0004d48b,uVar5,uVar10,uVar15);
    iVar6 = iVar6 + iVar7;
    while ((int)(puVar13 + (-3 - (int)param_2)) < (int)(*(ushort *)(param_1 + 0xc) - 4)) {
      puVar13 = puVar13 + 1;
      iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,"%x",*puVar13,uVar10,uVar15);
      iVar6 = iVar6 + iVar7;
    }
    return param_3;
  case 0x12:
    uVar5 = FUN_00030e54(*(undefined4 *)(param_2 + 4));
    FUN_00012990(uVar5,auStack_a8,0x40);
    uVar5 = FUN_00030e54(*(undefined4 *)(param_2 + 6));
    FUN_00012990(uVar5,auStack_68,0x40);
    uVar5 = FUN_00033476(*param_2 >> 8 | *param_2 << 8);
    uVar19 = FUN_000340e8((char)param_2[1]);
    uVar15 = FUN_00030e54(*(undefined4 *)(param_2 + 2),(int)((ulonglong)uVar19 >> 0x20),(int)uVar19)
    ;
    iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,"\t%s  %s  %d  %d  %s  %s  %d  %##s ",uVar5,
                         extraout_r2,*(undefined1 *)((int)param_2 + 3),uVar15,auStack_a8,auStack_68,
                         param_2[8] >> 8 | param_2[8] << 8,param_2 + 9);
    iVar18 = FUN_000310a8(param_2 + 9,param_2 + 0x89);
    iVar8 = (*(ushort *)(param_1 + 0xc) - 0x12) - iVar18;
    param_2 = (ushort *)(iVar18 + 0x12 + (int)param_2);
    break;
  case 0x13:
    iVar7 = FUN_000310a8(param_2,param_2 + 0x80);
    iVar18 = uVar16 - iVar7;
    iVar7 = (int)param_2 + iVar7;
    iVar8 = FUN_00031e04(param_1,0x2f);
    if (iVar8 != 0) {
      iVar8 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,"%##s ",param_2,uVar15,uVar5);
      iVar6 = iVar6 + iVar8;
    }
    goto LAB_00034454;
  case 0x14:
    uVar2 = *param_2;
    uVar4 = param_2[1];
    uVar5 = FUN_000340e8(*(undefined1 *)((int)param_2 + 3));
    uVar16 = 0;
    uVar10 = 0;
    while (uVar16 < *(ushort *)(param_1 + 0xc)) {
      uVar9 = (uint)*(byte *)((int)param_2 + uVar16);
      uVar3 = uVar16 & 1;
      uVar16 = uVar16 + 1;
      if (uVar3 == 0) {
        uVar9 = uVar9 << 8;
      }
      uVar10 = uVar10 + uVar9;
    }
    iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,"\t%d  %d  %s  %u ",uVar2 >> 8 | uVar2 << 8,
                         (char)uVar4,uVar5,uVar10 + (uVar10 >> 0x10) & 0xffff);
    iVar8 = *(ushort *)(param_1 + 0xc) - 4;
    param_2 = param_2 + 2;
    break;
  case 0x16:
    uVar5 = FUN_0003413c((char)*param_2);
    uVar10 = (uint)(param_2[1] >> 8) | (uint)(byte)param_2[1] << 8;
    uVar16 = (uint)*(byte *)((int)param_2 + 1);
    iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,"\t%s  %d  %d ",uVar5,uVar16,uVar10);
    iVar6 = iVar6 + iVar7;
    if ((char)param_2[2] == '\0') {
      iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,"-",0,uVar16,uVar10);
      iVar6 = iVar6 + iVar7;
      iVar7 = extraout_r3;
    }
    else {
      puVar17 = param_2 + 2;
      while( true ) {
        iVar7 = (-4 - (int)param_2) + (int)puVar17;
        if ((int)(uint)(byte)param_2[2] <= iVar7) break;
        puVar17 = (ushort *)((int)puVar17 + 1);
        iVar7 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6,"%x",*(undefined1 *)puVar17,uVar16,uVar10
                            );
        iVar6 = iVar6 + iVar7;
      }
    }
    iVar8 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6," ",iVar7,uVar16,uVar10);
    uVar10 = (uint)*(byte *)((int)param_2 + (byte)param_2[2] + 5);
    iVar18 = (int)param_2 + (byte)param_2[2] + 6;
    iVar7 = iVar18 + uVar10;
    iVar6 = iVar6 + iVar8;
    iVar8 = FUN_00033fd2(param_3 + iVar6,0x1ff - iVar6,iVar18,uVar10,1);
    iVar6 = iVar6 + iVar8;
    iVar8 = FUN_0003345c(param_3 + iVar6,0x1ff - iVar6," ");
    iVar18 = (uint)*(ushort *)(param_1 + 0xc) - (iVar7 - (int)param_2);
    iVar6 = iVar6 + iVar8;
LAB_00034454:
    FUN_0003402c(iVar7,iVar18,param_3,iVar6);
    return param_3;
  }
  FUN_00033fd2(iVar7 + iVar6 + param_3,0x1ff - (iVar7 + iVar6),param_2,iVar8,2);
  return param_3;
}
