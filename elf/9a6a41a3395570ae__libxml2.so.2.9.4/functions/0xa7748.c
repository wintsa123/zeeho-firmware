// 功能：实现 xmlUCSIsCatMe：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x6dd、0x6de、0x488，返回处理结果。
// 名称：xmlUCSIsCatMe
// 地址：0xa7748
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatMe(uint param_1)

{
  bool bVar1;

  bVar1 = 0x6dd < param_1;
  if (param_1 != 0x6de) {
    bVar1 = param_1 != 0x488;
  }
  if ((bVar1 && (param_1 != 0x6de && param_1 != 0x489)) && (3 < param_1 - 0x20dd)) {
    return param_1 - 0x20e2 < 3;
  }
  return true;
}
