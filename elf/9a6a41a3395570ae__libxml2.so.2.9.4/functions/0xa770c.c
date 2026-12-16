// 功能：实现 xmlUCSIsCatCc：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。
// 名称：xmlUCSIsCatCc
// 地址：0xa770c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatCc(uint param_1)

{
  bool bVar1;
  bool bVar2;

  bVar2 = 0x1e < param_1;
  bVar1 = param_1 == 0x1f;
  if (0x1f < param_1) {
    bVar2 = 0x1f < param_1 - 0x7f;
    bVar1 = param_1 - 0x7f == 0x20;
  }
  return !bVar2 || bVar1;
}
