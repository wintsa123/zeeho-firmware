// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0002adac
// 地址：0x2adac
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_0002adac(void *param_1)

{
  FUN_0002ad84();
  operator_delete(param_1,0x10);
  return param_1;
}
