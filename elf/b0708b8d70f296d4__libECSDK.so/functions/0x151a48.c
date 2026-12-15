// 功能：实现 DomainNameLengthLimit：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，使用常量 0xffff、0x101，返回处理结果。
// 名称：DomainNameLengthLimit
// 地址：0x151a48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint DomainNameLengthLimit(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;

  if ((param_1 < param_2) && (uVar2 = (uint)*param_1, uVar2 < 0x40)) {
    if (uVar2 == 0) {
      return 1;
    }
    pbVar1 = param_1;
    while ((pbVar1 = pbVar1 + uVar2 + 1, pbVar1 < param_2 && (uVar2 = (uint)*pbVar1, uVar2 < 0x40)))
    {
      if (uVar2 == 0) {
        return (uint)(pbVar1 + (1 - (int)param_1)) & 0xffff;
      }
    }
  }
  return 0x101;
}
