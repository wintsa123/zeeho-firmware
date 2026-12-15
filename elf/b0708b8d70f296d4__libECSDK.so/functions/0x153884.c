// 功能：实现 skipDomainName：处理相关业务逻辑；调用 debugf_、name，使用字符串 "skipDomainName: Illegal ptr not within packet…"，并访问全局量 LAB_00153894，根据条件分支处理。
// 名称：skipDomainName
// 地址：0x153884
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte * skipDomainName(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;

  pbVar1 = param_1;
  if (param_2 >= param_1) {
    pbVar1 = param_3;
  }
  if ((param_2 < param_1 || param_3 < param_2) || param_2 == pbVar1) {
    debugf_("skipDomainName: Illegal ptr not within packet boundaries");
    return (byte *)0x0;
  }
  uVar4 = 0;
LAB_00153894:
  do {
    pbVar1 = param_2 + 1;
    uVar2 = (uint)*param_2;
    if (uVar2 == 0) {
      return pbVar1;
    }
    pbVar3 = (byte *)(uVar2 & 0xc0);
    if (pbVar3 == (byte *)0x40) {
      debugf_("skipDomainName: Extended EDNS0 label types 0x%X not supported",uVar2,param_3,uVar2,
              param_4);
      return (byte *)0x0;
    }
    if (pbVar3 < (byte *)0x41) {
      if ((*param_2 & 0xc0) == 0) {
        param_2 = pbVar1 + uVar2;
        if (param_3 <= param_2) {
          debugf_("skipDomainName: Malformed domain name (overruns packet end)");
          return pbVar3;
        }
        if (0xff < uVar4 + 1 + uVar2) {
          debugf_("skipDomainName: Malformed domain name (more than 256 characters)");
          return pbVar3;
        }
        uVar4 = uVar2 + 1 + uVar4 & 0xffff;
        goto LAB_00153894;
      }
    }
    else {
      if (pbVar3 == (byte *)0x80) {
        debugf_("skipDomainName: Illegal label length 0x%X",uVar2,param_3,uVar2,param_4);
        return (byte *)0x0;
      }
      if (pbVar3 == (byte *)0xc0) {
        return param_2 + 2;
      }
    }
    param_2 = pbVar1;
  } while( true );
}
