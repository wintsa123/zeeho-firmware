// 功能：实现 xmlIsBlank：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x100，返回处理结果。
// 名称：xmlIsBlank
// 地址：0xbd4e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlIsBlank(uint param_1)

{
  if ((param_1 < 0x100) && (param_1 - 9 < 0x18)) {
    return 0x800013U >> (param_1 - 9 & 0xff) & 1;
  }
  return 0;
}
