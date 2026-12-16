// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00013dae
// 地址：0x13dae
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_00013dae(void *param_1)

{
  FUN_00013d20();
  operator_delete(param_1,0x74);
  return param_1;
}
