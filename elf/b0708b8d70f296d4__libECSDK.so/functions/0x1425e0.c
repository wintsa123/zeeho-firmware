// 功能：实现 utf8cmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：utf8cmp
// 地址：0x1425e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int utf8cmp(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;

  pbVar3 = (byte *)(param_1 + -1);
  pbVar4 = (byte *)(param_2 + -1);
  while( true ) {
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
    pbVar4 = pbVar4 + 1;
    bVar2 = *pbVar4;
    if (bVar1 == 0) {
      return -(uint)(bVar2 != 0);
    }
    if (bVar1 < bVar2) break;
    if (bVar2 < bVar1) {
      return 1;
    }
  }
  return -1;
}
