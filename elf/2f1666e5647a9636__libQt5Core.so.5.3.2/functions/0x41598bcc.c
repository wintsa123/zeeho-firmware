// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_41598bcc
// 地址：0x41598bcc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41598bcc(void *param_1)

{
  FUN_41598b9c();
  operator_delete(param_1);
  return param_1;
}
