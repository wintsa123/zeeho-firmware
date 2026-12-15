// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000122a0
// 地址：0x122a0
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

void * FUN_000122a0(void *param_1)

{
  FUN_0001217c();
  operator_delete(param_1,0x40);
  return param_1;
}
