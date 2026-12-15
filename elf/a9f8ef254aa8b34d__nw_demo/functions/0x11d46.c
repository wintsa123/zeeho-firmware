// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00011d46
// 地址：0x11d46
// 组件：nw_demo
// 反编译器：Ghidra 12.2

void * FUN_00011d46(void *param_1)

{
  operator_delete(param_1,4);
  return param_1;
}
