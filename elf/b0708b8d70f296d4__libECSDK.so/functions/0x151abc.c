// 功能：实现 CompressedDomainNameLength：检查条件或比较数据并返回判断结果；调用 SameDomainName，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CompressedDomainNameLength
// 地址：0x151abc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint CompressedDomainNameLength(byte *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;

  if ((param_2 != (char *)0x0) && (*param_2 == '\0')) {
    param_2 = (char *)0x0;
  }
  pbVar3 = param_1;
  do {
    uVar2 = (uint)*pbVar3;
    if (uVar2 == 0) {
      return (uint)(pbVar3 + (1 - (int)param_1)) & 0xffff;
    }
    if (0x3f < uVar2) {
      return 0x101;
    }
    if (param_2 != (char *)0x0) {
      iVar1 = SameDomainName(pbVar3,param_2);
      if (iVar1 != 0) {
        return (uint)(pbVar3 + (2 - (int)param_1)) & 0xffff;
      }
      uVar2 = (uint)*pbVar3;
    }
    pbVar3 = pbVar3 + uVar2 + 1;
  } while ((int)pbVar3 - (int)param_1 < 0x100);
  return 0x101;
}
