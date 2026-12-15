// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00097610、FUN_0009d060、FUN_0005ed94、FUN_0009d99a，使用字符串 "%lu"，并访问全局量 DAT_000a669d，按多分支选择处理路径。
// 名称：FUN_00060980
// 地址：0x60980
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00060980(int param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  byte local_48 [8];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  param_2 = param_2 & 0xf;
  uVar10 = (uint)*(byte *)(param_1 + -1);
  uVar13 = (uint)(byte)(&DAT_000a669d)[param_2];
  param_1 = param_1 + 4;
  bVar1 = (&DAT_000b4203)[param_2];
  iVar2 = FUN_0008b934(param_3);
  iVar2 = FUN_00097610(iVar2 + ((uVar10 + uVar13) / uVar13) * (uint)bVar1 + 2);
  iVar3 = FUN_0009d060(iVar2,&DAT_000afa82,param_3);
  pcVar7 = "%lu";
  pbVar8 = (byte *)(iVar2 + iVar3);
  if (param_2 != 7) {
    pcVar7 = "%ld";
  }
  do {
    pbVar12 = (byte *)(param_1 + -4);
    if ((int)uVar10 < (int)uVar13) {
      return iVar2;
    }
    pbVar9 = pbVar8;
    switch(param_2) {
    case 1:
    case 2:
      iVar3 = FUN_0005ed94(pbVar8,&DAT_000a750b,pbVar12);
      pbVar9 = pbVar8 + iVar3;
      if (param_2 == 1) goto switchD_000609ec_caseD_9;
      iVar3 = FUN_0005ed94(pbVar9,&DAT_000aa770,param_1);
      goto LAB_00060a26;
    case 3:
    case 4:
      FUN_0009d99a(pbVar8,pbVar12,uVar10);
      pbVar8[uVar10] = 0;
      if (param_2 != 4) {
        return iVar2;
      }
      pbVar12 = pbVar8;
      while( true ) {
        do {
          do {
            pbVar9 = pbVar12;
            pbVar12 = pbVar9 + 1;
            uVar13 = (uint)*pbVar9;
          } while ((uVar13 | 0x20) - 0x61 < 0x1a);
        } while (uVar13 - 0x30 < 10);
        if (uVar13 == 0) break;
        if (uVar13 == 0x2e) {
          pbVar12 = pbVar9 + 1;
          if (pbVar9[1] == 0) {
            return iVar2;
          }
        }
        else if ((uVar13 != 0x2d) && (uVar13 != 0x5f)) {
          FUN_000907ae(pbVar8,0xaca62,uVar10);
          return iVar2;
        }
      }
      return iVar2;
    case 5:
      uVar15 = (uint)*(byte *)(param_1 + -4);
      break;
    case 6:
      uVar15 = FUN_00099510(*(undefined2 *)pbVar12);
      break;
    case 7:
    case 8:
      uVar15 = FUN_0009950c(*(undefined4 *)pbVar12);
      pcVar5 = pcVar7;
      goto LAB_00060a48;
    default:
      goto switchD_000609ec_caseD_9;
    case 10:
      puVar6 = &DAT_000a750b;
      while( true ) {
        if ((int)uVar10 < 5) {
          return iVar2;
        }
        uVar13 = (uint)*pbVar12;
        if (0x20 < uVar13) break;
        local_48[0] = 0;
        local_48[1] = 0;
        local_48[2] = 0;
        local_48[3] = 0;
        uVar15 = uVar13 + 7 >> 3;
        pbVar9 = pbVar12;
        pbVar14 = local_48;
        while (pbVar9 != pbVar12 + (uVar13 + 7 >> 3)) {
          pbVar9 = pbVar9 + 1;
          *pbVar14 = *pbVar9;
          pbVar14 = pbVar14 + 1;
        }
        iVar3 = (uVar10 - 1) - uVar15;
        if (iVar3 < 4) {
          return iVar2;
        }
        uVar10 = iVar3 - 4;
        iVar3 = FUN_0005ed94(pbVar8,puVar6,local_48);
        pbVar8 = pbVar8 + iVar3;
        iVar3 = FUN_0009d060(pbVar8,"/%u ",uVar13);
        iVar4 = FUN_0005ed94(pbVar8 + iVar3,&DAT_000a750b,pbVar12 + uVar15 + 1);
        pbVar8 = pbVar8 + iVar3 + iVar4;
        pbVar12 = pbVar12 + uVar15 + 1 + 4;
        puVar6 = &LAB_000c5d0c_1;
      }
      return iVar2;
    case 0xb:
      if ((int)uVar10 < 0x16) {
        return iVar2;
      }
      if (0x20 < *pbVar12) {
        return iVar2;
      }
      if (0x80 < (int)((*(byte *)(param_1 + -3) + 0x20) - (uint)*pbVar12)) {
        return iVar2;
      }
      iVar3 = FUN_0009d060(pbVar8,"%u ");
      pbVar8 = pbVar8 + iVar3;
      iVar11 = uVar10 - 0x16;
      iVar3 = FUN_0009d060(pbVar8,"%u ",*(undefined1 *)(param_1 + -3));
      FUN_000806a8(local_48,param_1 + -2,0x10);
      iVar4 = FUN_0009d060(pbVar8 + iVar3,"%.4s:%.4s:%.4s:%.4s:%.4s:%.4s:%.4s:%.4s",local_48,
                           local_48 + 4,auStack_40,auStack_3c,auStack_38,auStack_34,auStack_30,
                           auStack_2c);
      pbVar8 = pbVar8 + iVar3 + iVar4;
      iVar3 = param_1 + 0xe;
      do {
        iVar4 = FUN_0005ed94(pbVar8,&LAB_000c5d0c_1,iVar3);
        pbVar8 = pbVar8 + iVar4;
        iVar11 = iVar11 + -4;
        iVar3 = iVar3 + 4;
      } while (-1 < iVar11);
      return iVar2;
    case 0xc:
      goto LAB_00060baa;
    case 0xd:
      uVar13 = uVar10 - 1;
      if (*pbVar12 != 0) {
        if (*pbVar12 != 1) {
          return iVar2;
        }
        puVar6 = &DAT_000a750b;
        while( true ) {
          iVar3 = uVar10 - uVar13;
          uVar13 = uVar13 - 4;
          if ((int)uVar13 < 0) break;
          iVar3 = FUN_0005ed94(pbVar8,puVar6,pbVar12 + iVar3);
          pbVar8 = pbVar8 + iVar3;
          puVar6 = &LAB_000c5d0c_1;
        }
        return iVar2;
      }
      pbVar12 = (byte *)(param_1 + -3);
      uVar10 = uVar13;
LAB_00060baa:
      iVar3 = FUN_00095b42(pbVar12,uVar10,iVar2);
      if (iVar3 == 0) {
        return iVar2;
      }
      FUN_0008603c(iVar2);
      return iVar3;
    }
    pcVar5 = "%u";
LAB_00060a48:
    iVar3 = FUN_0009d060(pbVar8,pcVar5,uVar15);
LAB_00060a26:
    pbVar9 = pbVar9 + iVar3;
switchD_000609ec_caseD_9:
    uVar10 = uVar10 - uVar13;
    param_1 = param_1 + uVar13;
    if ((int)uVar10 < (int)uVar13) {
      return iVar2;
    }
    pbVar8 = pbVar9 + 1;
    *pbVar9 = 0x20;
    pbVar9[1] = 0;
  } while( true );
}
