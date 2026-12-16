// 功能：返回表达式 param_1 - 0x20000U < 0xa6e0 的值。
// 名称：xmlUCSIsCJKUnifiedIdeographsExtensionB
// 地址：0xa7084
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsCJKUnifiedIdeographsExtensionB(int param_1)

{
  return param_1 - 0x20000U < 0xa6e0;
}
