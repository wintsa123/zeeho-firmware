// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001983c
// 地址：0x1983c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_0001983c(void *param_1)

{
  FUN_000197a0();
  operator_delete(param_1,0x60);
  return param_1;
}
