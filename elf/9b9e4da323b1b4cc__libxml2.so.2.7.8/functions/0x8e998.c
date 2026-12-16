// 功能：实现 xmlUCSIsCatPc：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x2054、0x30fb、0xff3f，返回处理结果。
// 名称：xmlUCSIsCatPc
// 地址：0x8e998
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatPc(int param_1)

{
  if ((((param_1 == 0x5f) || (param_1 - 0x203fU < 2)) || (param_1 == 0x2054)) ||
     (((param_1 == 0x30fb || (param_1 - 0xfe33U < 2)) ||
      ((param_1 - 0xfe4dU < 3 || (param_1 == 0xff3f)))))) {
    return true;
  }
  return param_1 == 0xff65;
}
