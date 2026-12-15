// 功能：实现 xmlUCSIsCatPf：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0xfffffffb、0x2019、0x203a，返回处理结果。
// 名称：xmlUCSIsCatPf
// 地址：0x8e9e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatPf(uint param_1)

{
  if ((param_1 == 0xbb) || ((param_1 & 0xfffffffb) == 0x2019)) {
    return true;
  }
  return param_1 == 0x203a;
}
