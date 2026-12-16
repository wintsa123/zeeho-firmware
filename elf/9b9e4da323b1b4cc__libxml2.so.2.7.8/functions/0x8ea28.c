// 功能：实现 xmlUCSIsCatZs：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0xffffff7f、0x1680、0x180e，返回处理结果。
// 名称：xmlUCSIsCatZs
// 地址：0x8ea28
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCatZs(uint param_1)

{
  if (((((param_1 & 0xffffff7f) == 0x20) || (param_1 == 0x1680)) || (param_1 == 0x180e)) ||
     (((param_1 - 0x2000 < 0xb || (param_1 == 0x202f)) || (param_1 == 0x205f)))) {
    return true;
  }
  return param_1 == 0x3000;
}
