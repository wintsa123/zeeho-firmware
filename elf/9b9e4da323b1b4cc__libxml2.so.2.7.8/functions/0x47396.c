// 功能：将调用转交给 xmlHashRemoveEntry3，不传入参数。
// 名称：xmlHashRemoveEntry2
// 地址：0x47396
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlHashRemoveEntry2(void)

{
  xmlHashRemoveEntry3();
  return;
}
