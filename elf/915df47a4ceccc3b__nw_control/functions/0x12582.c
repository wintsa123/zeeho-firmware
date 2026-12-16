// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00012582
// 地址：0x12582
// 组件：nw_control
// 反编译器：Ghidra 12.2

void * FUN_00012582(void *param_1)

{
  operator_delete(param_1,4);
  return param_1;
}
