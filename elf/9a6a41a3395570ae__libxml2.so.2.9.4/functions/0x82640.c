// 功能：实现 xmlBufLength：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x7ffffffe，返回处理结果。
// 名称：xmlBufLength
// 地址：0x82640
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlBufLength(int param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x20) != 0)) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 8);
  bVar3 = uVar2 <= *(uint *)(param_1 + 0x18);
  if (*(uint *)(param_1 + 0x18) != uVar2) {
    bVar3 = 0x7ffffffe < uVar2;
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  if (!bVar3) {
    *(uint *)(param_1 + 0x18) = uVar2;
  }
  uVar2 = *(uint *)(param_1 + 4);
  bVar3 = uVar2 <= uVar1;
  if (uVar1 != uVar2) {
    bVar3 = 0x7ffffffe < uVar2;
  }
  if (bVar3) {
    return uVar1;
  }
  *(uint *)(param_1 + 0x14) = uVar2;
  return uVar2;
}
