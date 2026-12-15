// 功能：实现 putDomainNameAsLabels：设置、写入或发送数据；调用 LogMsgWithLevel、s、FindCompressionPointer，使用字符串 "putDomainNameAsLabels %##s ptr is null"，根据条件分支处理，包含循环遍历。
// 名称：putDomainNameAsLabels
// 地址：0x152fc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte * putDomainNameAsLabels(int param_1,byte *param_2,byte *param_3,byte *param_4)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;

  if (param_2 == (byte *)0x0) {
    LogMsgWithLevel(0,"putDomainNameAsLabels %##s ptr is null",param_4);
    pbVar2 = (byte *)0x0;
  }
  else {
    uVar1 = (uint)*param_4;
    if (uVar1 == 0) {
      if (param_3 <= param_2) {
        return (byte *)0x0;
      }
    }
    else {
      pbVar2 = param_2;
      pbVar6 = param_4;
      do {
        if (0x3f < uVar1) {
          LogMsgWithLevel(0,"Malformed domain name %##s (label more than 63 bytes)",param_4);
          return (byte *)0x0;
        }
        iVar4 = uVar1 + 1;
        if (param_4 + 0x100 <= pbVar6 + iVar4) {
          LogMsgWithLevel(0,"Malformed domain name %##s (more than 256 bytes)",param_4);
          return (byte *)0x0;
        }
        if (param_1 != 0) {
          iVar4 = FindCompressionPointer(param_1,param_2,pbVar6);
          if (iVar4 != 0) {
            if (param_3 < pbVar2 + 2) {
              return (byte *)0x0;
            }
            pbVar2[1] = (byte)(iVar4 - param_1);
            *pbVar2 = (byte)((uint)(iVar4 - param_1) >> 8) | 0xc0;
            return pbVar2 + 2;
          }
          uVar1 = (uint)*pbVar6;
          iVar4 = uVar1 + 1;
        }
        pbVar6 = pbVar6 + 1;
        if (param_3 <= pbVar2 + iVar4) {
          return (byte *)0x0;
        }
        *pbVar2 = (byte)uVar1;
        pbVar7 = pbVar2 + 1;
        if (uVar1 != 0) {
          pbVar5 = pbVar2 + uVar1;
          pbVar3 = pbVar6;
          do {
            pbVar2 = pbVar2 + 1;
            *pbVar2 = *pbVar3;
            pbVar3 = pbVar3 + 1;
          } while (pbVar2 != pbVar5);
          pbVar6 = pbVar6 + uVar1;
          pbVar7 = pbVar7 + uVar1;
        }
        uVar1 = (uint)*pbVar6;
        pbVar2 = pbVar7;
      } while (uVar1 != 0);
      param_2 = pbVar7;
    }
    pbVar2 = param_2 + 1;
    *param_2 = 0;
  }
  return pbVar2;
}
