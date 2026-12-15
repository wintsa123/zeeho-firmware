// 功能：返回表达式 -(uint)(param_1 == 0) 的值。
// 名称：xmlTextReaderIsDefault
// 地址：0xa9f80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextReaderIsDefault(int param_1)

{
  return -(uint)(param_1 == 0);
}
