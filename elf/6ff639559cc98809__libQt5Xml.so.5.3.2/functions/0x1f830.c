// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001f830
// 地址：0x1f830
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0001f830(void *param_1)

{
  FUN_0001f7fe();
  operator_delete(param_1);
  return param_1;
}
