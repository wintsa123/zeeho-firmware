// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000125f4
// 地址：0x125f4
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

void * FUN_000125f4(void *param_1)

{
  FUN_000125a4();
  operator_delete(param_1,0x44);
  return param_1;
}
