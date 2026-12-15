// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001e1b8
// 地址：0x1e1b8
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_0001e1b8(void *param_1)

{
  FUN_0001dfe0();
  operator_delete(param_1,0x178);
  return param_1;
}
