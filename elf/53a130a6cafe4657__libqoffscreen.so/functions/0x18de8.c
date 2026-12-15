// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00018de8
// 地址：0x18de8
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void * FUN_00018de8(void *param_1)

{
  FUN_00018dd0();
  operator_delete(param_1);
  return param_1;
}
