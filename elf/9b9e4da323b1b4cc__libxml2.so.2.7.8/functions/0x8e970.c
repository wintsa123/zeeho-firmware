// 功能：实现 xmlUCSIsCatCs：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0xd800、0xdfff，返回处理结果。
// 名称：xmlUCSIsCatCs
// 地址：0x8e970
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatCs(int param_1)

{
  if (((param_1 == 0xd800) || (param_1 - 0xdb7fU < 2)) || (param_1 - 0xdbffU < 2)) {
    return true;
  }
  return param_1 == 0xdfff;
}
