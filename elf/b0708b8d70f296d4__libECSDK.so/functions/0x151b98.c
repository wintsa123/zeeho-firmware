// 功能：实现 AppendDNSNameString：设置、写入或发送数据；调用 DomainNameLengthLimit、LogMsgWithLevel，使用字符串 "AppendDNSNameString: Illegal empty label in n…"，并访问全局量 LAB_00151c6c，根据条件分支处理。
// 名称：AppendDNSNameString
// 地址：0x151b98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte * AppendDNSNameString(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;

  pbVar8 = (byte *)(param_1 + 0xff);
  iVar1 = DomainNameLengthLimit(param_1,param_1 + 0x100,param_3,param_4,param_4);
  bVar5 = *param_2;
  pbVar3 = (byte *)(iVar1 + -1 + param_1);
  pbVar2 = (byte *)(iVar1 + param_1);
  pbVar7 = param_2;
  if (bVar5 == 0 || pbVar8 <= pbVar3) {
LAB_00151c6c:
    *pbVar3 = 0;
    if (*pbVar7 == 0) {
      return pbVar2;
    }
    return (byte *)0x0;
  }
  if (bVar5 != 0x2e) {
    pbVar4 = pbVar3;
    while( true ) {
      pbVar6 = pbVar7;
      pbVar3 = pbVar2;
      if ((bVar5 == 0 || pbVar2 <= pbVar8) && (bVar5 != 0 && pbVar8 != pbVar2)) {
        do {
          if (bVar5 == 0x5c) {
            bVar5 = pbVar6[1];
            pbVar7 = pbVar6 + 2;
            if (((((bVar5 - 0x30 & 0xff) < 10) && ((pbVar6[2] - 0x30 & 0xff) < 10)) &&
                ((pbVar6[3] - 0x30 & 0xff) < 10)) &&
               (iVar1 = (bVar5 - 0x30) * 100 + (pbVar6[2] - 0x30) * 10 + (pbVar6[3] - 0x30),
               iVar1 < 0x100)) {
              bVar5 = (byte)iVar1;
              pbVar7 = pbVar6 + 4;
            }
          }
          else {
            pbVar7 = pbVar6 + 1;
          }
          pbVar3 = pbVar2 + 1;
          *pbVar2 = bVar5;
          bVar5 = *pbVar7;
          pbVar6 = pbVar7;
          pbVar2 = pbVar3;
        } while (pbVar3 < pbVar8 && (bVar5 != 0 && bVar5 != 0x2e));
      }
      if (bVar5 != 0) {
        pbVar7 = pbVar7 + 1;
      }
      if (0x40 < (int)pbVar3 - (int)pbVar4) {
        return (byte *)0x0;
      }
      pbVar2 = pbVar3 + 1;
      *pbVar4 = (char)((int)pbVar3 - (int)pbVar4) - 1;
      bVar5 = *pbVar7;
      if (bVar5 == 0 || pbVar8 <= pbVar3) goto LAB_00151c6c;
      if (bVar5 == 0x2e) break;
      pbVar4 = pbVar3;
    }
  }
  LogMsgWithLevel(0,"AppendDNSNameString: Illegal empty label in name \"%s\"",param_2);
  return (byte *)0x0;
}
