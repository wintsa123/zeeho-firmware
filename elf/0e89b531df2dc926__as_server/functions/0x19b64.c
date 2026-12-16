// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00019b64
// 地址：0x19b64
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_00019b64(void *param_1)

{
  FUN_000198c0();
  operator_delete(param_1,0x1a0);
  return param_1;
}
