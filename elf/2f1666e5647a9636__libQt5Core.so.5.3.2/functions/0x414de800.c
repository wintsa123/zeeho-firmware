// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_414de800
// 地址：0x414de800
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_414de800(void *param_1)

{
  FUN_414de7d0();
  operator_delete(param_1);
  return param_1;
}
