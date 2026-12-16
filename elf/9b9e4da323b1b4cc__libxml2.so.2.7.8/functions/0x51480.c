// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlStrcasestr、xmlStrndup、xmlFindCharEncodingHandler、FUN_00050c10、xmlSwitchToEncoding，使用字符串 "HTTP-EQUIV"，并访问全局量 LAB_00051628，根据条件分支处理。
// 名称：FUN_00051480
// 地址：0x51480
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_00051480(int param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  bool bVar10;
  char acStack_b0 [152];

  if (*(int *)(param_1 + 0xac) == -1) {
    return 0;
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    *param_2 = 0;
    return *(uint *)(param_1 + 0xb0);
  }
  piVar9 = *(int **)(param_1 + 0x24);
  pbVar8 = (byte *)piVar9[4];
  if (*(int *)(param_1 + 0x100) != 1) {
    *param_2 = 1;
    if (-1 < (char)*pbVar8) {
      return (uint)*pbVar8;
    }
    if ((((piVar9[0xb] == 0) && (*piVar9 != 0)) && (*(int *)(*piVar9 + 0xc) == 0)) &&
       ((((char *)piVar9[5] != (char *)0x0 && (*(char *)piVar9[5] == '\0')) &&
        ((iVar3 = xmlStrcasestr(pbVar8,"HTTP-EQUIV"), iVar3 != 0 &&
         ((iVar3 = xmlStrcasestr(iVar3,"CONTENT"), iVar3 != 0 &&
          (iVar3 = xmlStrcasestr(iVar3,"CHARSET="), iVar3 != 0)))))))) {
      pbVar4 = (byte *)(iVar3 + 8);
      pbVar8 = pbVar4;
      do {
        do {
          pbVar7 = pbVar8;
          pbVar8 = pbVar7 + 1;
          uVar2 = (uint)*pbVar7;
        } while ((uVar2 & 0xffffffdf) - 0x41 < 0x1a);
      } while (((uVar2 == 0x2d) || (uVar2 == 0x5f)) || (uVar2 - 0x2f < 0xc));
      if ((pbVar4 != pbVar7) && (iVar3 = xmlStrndup(pbVar4,(int)pbVar7 - (int)pbVar4), iVar3 != 0))
      {
        if (*(int *)(*(int *)(param_1 + 0x24) + 0x2c) != 0) {
          (*xmlFree)();
        }
        *(int *)(*(int *)(param_1 + 0x24) + 0x2c) = iVar3;
        iVar5 = xmlFindCharEncodingHandler(iVar3);
        if (iVar5 == 0) {
          FUN_00050c10(param_1,0x51,"Unsupported encoding %s",iVar3,0);
        }
        else {
          xmlSwitchToEncoding(param_1,iVar5);
        }
        goto LAB_00051628;
      }
    }
    xmlSwitchEncoding(param_1,10);
LAB_00051628:
    *(undefined4 *)(param_1 + 0x100) = 1;
    uVar2 = xmlCurrentChar(param_1,param_2);
    return uVar2;
  }
  bVar1 = *pbVar8;
  if (-1 < (char)*pbVar8) {
    if ((bVar1 == 0) && (pbVar8 < (byte *)piVar9[5])) {
      FUN_00051430(param_1,"Char 0x%X out of allowed range\n",0);
      *param_2 = 1;
      return 0x20;
    }
    *param_2 = 1;
    goto LAB_00051604;
  }
  if (pbVar8[1] == 0) {
    xmlParserInputGrow(piVar9,0xfa);
    pbVar8 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  }
  if ((pbVar8[1] & 0xc0) == 0x80) {
    if ((bVar1 & 0xe0) != 0xe0) {
      *param_2 = 2;
      uVar2 = (*pbVar8 & 0x1f) << 6;
      bVar1 = pbVar8[1];
LAB_000515a8:
      uVar6 = bVar1 & 0x3f;
LAB_00051562:
      uVar6 = uVar6 | uVar2;
      bVar10 = false;
      if (uVar6 < 0x100) {
        if ((1 < uVar6 - 9) && (uVar6 != 0xd)) {
          if (uVar6 < 0x20) {
            bVar10 = true;
          }
          else {
            bVar10 = false;
          }
        }
      }
      else if ((0xd6ff < uVar6 - 0x100) && (0x1ffd < uVar6 - 0xe000)) {
        bVar10 = 0xfffff < uVar6 - 0x10000;
      }
      if (bVar10) {
        FUN_00051430(param_1,"Char 0x%X out of allowed range\n");
        return uVar6;
      }
      return uVar6;
    }
    if (pbVar8[2] == 0) {
      xmlParserInputGrow(*(undefined4 *)(param_1 + 0x24),0xfa);
      pbVar8 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    }
    if ((pbVar8[2] & 0xc0) == 0x80) {
      if ((bVar1 & 0xf0) != 0xf0) {
        *param_2 = 3;
        uVar2 = (uint)(ushort)((ushort)*pbVar8 << 0xc) | (pbVar8[1] & 0x3f) << 6;
        bVar1 = pbVar8[2];
        goto LAB_000515a8;
      }
      if (pbVar8[3] == 0) {
        xmlParserInputGrow(*(undefined4 *)(param_1 + 0x24),0xfa);
        pbVar8 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
      }
      if (((bVar1 & 0xf8) == 0xf0) && ((pbVar8[3] & 0xc0) == 0x80)) {
        *param_2 = 4;
        uVar2 = pbVar8[3] & 0x3f | (pbVar8[1] & 0x3f) << 0xc | (*pbVar8 & 7) << 0x12;
        uVar6 = (pbVar8[2] & 0x3f) << 6;
        goto LAB_00051562;
      }
    }
  }
  pbVar8 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - (int)pbVar8 < 4) {
    snprintf(acStack_b0,0x95,"Bytes: 0x%02X\n",(uint)*pbVar8);
  }
  else {
    snprintf(acStack_b0,0x95,"Bytes: 0x%02X 0x%02X 0x%02X 0x%02X\n",(uint)*pbVar8,(uint)pbVar8[1],
             (uint)pbVar8[2],(uint)pbVar8[3]);
  }
  FUN_00050c10(param_1,0x51,"Input is not proper UTF-8, indicate encoding !\n",acStack_b0,0);
  *(undefined4 *)(param_1 + 0x100) = 10;
  *param_2 = 1;
  pbVar8 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
LAB_00051604:
  return (uint)*pbVar8;
}
