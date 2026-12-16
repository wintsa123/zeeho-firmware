// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00012566
// 地址：0x12566
// 组件：nw_control
// 反编译器：Ghidra 12.2

void * FUN_00012566(void *param_1)

{
  operator_delete(param_1,4);
  return param_1;
}
