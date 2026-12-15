// 功能：实现 utf8nlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：utf8nlen
// 地址：0x142684
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int utf8nlen(byte *param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;

  if (param_2 == 0) {
    return 0;
  }
  bVar3 = *param_1;
  if (bVar3 == 0) {
    return 0;
  }
  iVar1 = 0;
  pbVar2 = param_1;
  while( true ) {
    if ((bVar3 & 0xf8) == 0xf0) {
      pbVar2 = pbVar2 + 4;
    }
    else if ((bVar3 & 0xf0) == 0xe0) {
      pbVar2 = pbVar2 + 3;
    }
    else if ((bVar3 & 0xe0) == 0xc0) {
      pbVar2 = pbVar2 + 2;
    }
    else {
      pbVar2 = pbVar2 + 1;
    }
    if ((param_2 <= (uint)((int)pbVar2 - (int)param_1)) || (bVar3 = *pbVar2, bVar3 == 0)) break;
    iVar1 = iVar1 + 1;
  }
  if ((uint)((int)pbVar2 - (int)param_1) <= param_2) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
