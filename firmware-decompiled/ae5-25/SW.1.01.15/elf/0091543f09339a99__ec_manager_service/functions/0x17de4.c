// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00017de4
// 地址：0x17de4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_00017de4(void *param_1)

{
  FUN_00017dac();
  operator_delete(param_1,0x10);
  return param_1;
}
