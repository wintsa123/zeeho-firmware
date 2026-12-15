// 功能：实现 xmlCurrentChar：处理相关业务逻辑；调用 xmlParserInputGrow、FUN_00034040、snprintf、__xmlErrEncoding，使用字符串 "Char 0x0 out of allowed range "，并访问全局量 LAB_0003480c，根据条件分支处理。
// 名称：xmlCurrentChar
// 地址：0x346a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlCurrentChar(int param_1,undefined4 *param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  char acStack_b0 [156];

  if (param_1 == 0 || param_2 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xac) == -1) {
    return 0;
  }
  pbVar4 = *(byte **)(iVar1 + 0x10);
  uVar5 = (uint)*pbVar4;
  if (uVar5 - 0x20 < 0x60) {
    *param_2 = 1;
    return (uint)*pbVar4;
  }
  if (*(int *)(param_1 + 0x100) != 1) {
    *param_2 = 1;
    if (*pbVar4 != 0xd) {
      return (uint)*pbVar4;
    }
    if (pbVar4[1] == 10) {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      *(byte **)(iVar1 + 0x10) = pbVar4 + 1;
      return 10;
    }
    return 10;
  }
  if (-1 < (int)(uVar5 << 0x18)) {
    *param_2 = 1;
    uVar5 = (uint)*pbVar4;
    if (uVar5 == 0) {
      xmlParserInputGrow(iVar1,0xfa);
      iVar1 = *(int *)(param_1 + 0x24);
      pbVar4 = *(byte **)(iVar1 + 0x10);
      uVar5 = (uint)*pbVar4;
      if (uVar5 == 0) {
        if (*(byte **)(iVar1 + 0x14) <= pbVar4) {
          return 0;
        }
        FUN_00034040(param_1,9,"Char 0x0 out of allowed range\n");
        iVar1 = *(int *)(param_1 + 0x24);
        pbVar4 = *(byte **)(iVar1 + 0x10);
        uVar5 = (uint)*pbVar4;
      }
    }
    if (uVar5 != 0xd) {
      return uVar5;
    }
    if (pbVar4[1] == 10) {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      *(byte **)(iVar1 + 0x10) = pbVar4 + 1;
      return 10;
    }
    return 10;
  }
  uVar3 = ((uVar5 ^ 0x40) & 0x7f) >> 6;
  if (uVar5 == 0xc0) {
    uVar3 = 1;
  }
  if (uVar3 != 0) goto LAB_0003480c;
  bVar2 = pbVar4[1];
  if (bVar2 == 0) {
    xmlParserInputGrow(iVar1,0xfa);
    iVar1 = *(int *)(param_1 + 0x24);
    pbVar4 = *(byte **)(iVar1 + 0x10);
    bVar2 = pbVar4[1];
  }
  if ((bVar2 & 0xc0) == 0x80) {
    if ((uVar5 & 0xe0) == 0xe0) {
      bVar2 = pbVar4[2];
      if (bVar2 == 0) {
        xmlParserInputGrow(iVar1,0xfa);
        iVar1 = *(int *)(param_1 + 0x24);
        pbVar4 = *(byte **)(iVar1 + 0x10);
        bVar2 = pbVar4[2];
      }
      if ((bVar2 & 0xc0) == 0x80) {
        if ((uVar5 & 0xf0) == 0xf0) {
          if (pbVar4[3] == 0) {
            xmlParserInputGrow(*(undefined4 *)(param_1 + 0x24),0xfa);
            iVar1 = *(int *)(param_1 + 0x24);
            pbVar4 = *(byte **)(iVar1 + 0x10);
          }
          if (((uVar5 & 0xf8) == 0xf0) && ((pbVar4[3] & 0xc0) == 0x80)) {
            *param_2 = 4;
            uVar5 = (pbVar4[2] & 0x3f) << 6 |
                    (pbVar4[1] & 0x3f) << 0xc | (*pbVar4 & 7) << 0x12 | pbVar4[3] & 0x3f;
            if (0xffff < uVar5) {
              if (uVar5 - 0x10000 < 0x100000) {
                return uVar5;
              }
              goto LAB_000347c0;
            }
          }
        }
        else {
          *param_2 = 3;
          uVar5 = pbVar4[2] & 0x3f |
                  (pbVar4[1] & 0x3f) << 6 | (uint)(ushort)((ushort)*pbVar4 << 0xc);
          if (0x7ff < uVar5) goto LAB_000347aa;
        }
      }
    }
    else {
      *param_2 = 2;
      uVar5 = pbVar4[1] & 0x3f | (*pbVar4 & 0x1f) << 6;
      if (0x7f < uVar5) {
        if (uVar5 < 0x100) {
          return uVar5;
        }
LAB_000347aa:
        uVar3 = uVar5 - 0x100;
        bVar6 = uVar3 == 0xd700;
        if (uVar3 >= 0xd700) {
          bVar6 = uVar5 - 0xe000 == 0x1ffd;
        }
        if ((uVar3 < 0xd700 || uVar5 - 0xe000 < 0x1ffd) || bVar6) {
          return uVar5;
        }
LAB_000347c0:
        FUN_00034040(param_1,9,"Char 0x%X out of allowed range\n");
        return uVar5;
      }
    }
  }
  pbVar4 = *(byte **)(iVar1 + 0x10);
LAB_0003480c:
  if (*(int *)(iVar1 + 0x14) - (int)pbVar4 < 4) {
    *param_2 = 0;
    return 0;
  }
  snprintf(acStack_b0,0x95,"Bytes: 0x%02X 0x%02X 0x%02X 0x%02X\n",(uint)*pbVar4,(uint)pbVar4[1],
           (uint)pbVar4[2],(uint)pbVar4[3]);
  __xmlErrEncoding(param_1,9,"Input is not proper UTF-8, indicate encoding !\n%s",acStack_b0,0);
  *(undefined4 *)(param_1 + 0x100) = 10;
  pbVar4 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  *param_2 = 1;
  return (uint)*pbVar4;
}
