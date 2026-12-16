// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001ab50
// 地址：0x1ab50
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void * FUN_0001ab50(void *param_1)

{
  FUN_0001ab18();
  operator_delete(param_1,0x7c);
  return param_1;
}
