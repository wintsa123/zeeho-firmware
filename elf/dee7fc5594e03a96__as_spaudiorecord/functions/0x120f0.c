// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000120f0
// 地址：0x120f0
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

void * FUN_000120f0(void *param_1)

{
  FUN_000120d0();
  operator_delete(param_1,0x3c);
  return param_1;
}
