// 功能：实现 DomainNameHashValue：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100。
// 名称：DomainNameHashValue
// 地址：0x153680
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint DomainNameHashValue(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar3 = (uint)*param_1;
  if (uVar3 == 0) {
    return 0;
  }
  uVar2 = (uint)param_1[1];
  if (uVar2 == 0) {
    if (uVar3 - 0x41 < 0x1a) {
      uVar3 = (uVar3 + 0x20) * 0x100;
    }
    else {
      uVar3 = uVar3 << 8;
    }
    return uVar3;
  }
  uVar1 = 0;
  while( true ) {
    uVar5 = uVar3 << 8;
    if (uVar3 - 0x41 < 0x1a) {
      uVar5 = (uVar3 + 0x20) * 0x100;
    }
    uVar3 = (uint)param_1[2];
    if (uVar2 - 0x41 < 0x1a) {
      uVar2 = uVar2 + 0x20;
    }
    uVar1 = uVar1 + (uVar2 | uVar5);
    uVar1 = uVar1 >> 0x1d | uVar1 * 8;
    if (uVar3 == 0) break;
    uVar2 = (uint)param_1[3];
    param_1 = param_1 + 2;
    if (uVar2 == 0) {
      if (uVar3 - 0x41 < 0x1a) {
        iVar4 = (uVar3 + 0x20) * 0x100;
      }
      else {
        iVar4 = uVar3 << 8;
      }
      return uVar1 + iVar4;
    }
  }
  return uVar1;
}
