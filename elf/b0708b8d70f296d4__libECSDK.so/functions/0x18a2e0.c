// 功能：实现 DecodeCharUTF8：解析输入并执行相应处理流程；调用 ECSDK_MARKUP::CMarkup::DecodeCharUTF8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：DecodeCharUTF8
// 地址：0x18a2e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::DecodeCharUTF8(char const*&, char const*) */

uint ECSDK_MARKUP::CMarkup::DecodeCharUTF8(char **param_1,char *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;

  pbVar4 = (byte *)*param_1;
  bVar1 = *pbVar4;
  uVar2 = (uint)bVar1;
  *param_1 = (char *)(pbVar4 + 1);
  if (-1 < (int)(uVar2 << 0x18)) {
    return uVar2;
  }
  uVar6 = uVar2 & 0x20;
  if ((bVar1 & 0x20) == 0) {
    uVar2 = uVar2 & 0x1f;
  }
  else if ((int)(uVar2 << 0x1b) < 0) {
    if ((int)(uVar2 << 0x1c) < 0) {
      return 0xffffffff;
    }
    uVar2 = uVar2 & 7;
    uVar6 = 2;
  }
  else {
    uVar2 = uVar2 & 0xf;
    uVar6 = 1;
  }
  if ((pbVar4 + 1 != (byte *)param_2) && (uVar3 = (uint)pbVar4[1], (int)(uVar3 << 0x18) < 0)) {
    pbVar5 = pbVar4 + 2;
    do {
      *param_1 = (char *)pbVar5;
      uVar2 = uVar3 & 0x3f | uVar2 << 6;
      if (pbVar4 + 2 + uVar6 == pbVar5) {
        return uVar2;
      }
      if ((byte *)param_2 == pbVar5) {
        return 0xffffffff;
      }
      uVar3 = (uint)*pbVar5;
      pbVar5 = pbVar5 + 1;
    } while ((int)(uVar3 << 0x18) < 0);
  }
  return 0xffffffff;
}
