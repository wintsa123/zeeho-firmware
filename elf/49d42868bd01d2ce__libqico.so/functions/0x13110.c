// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00013110
// 地址：0x13110
// 组件：libqico.so
// 反编译器：Ghidra 12.2

void * FUN_00013110(void *param_1)

{
  FUN_000130f8();
  operator_delete(param_1);
  return param_1;
}
