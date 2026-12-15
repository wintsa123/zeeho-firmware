// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00019958
// 地址：0x19958
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void * FUN_00019958(void *param_1)

{
  FUN_00019928();
  operator_delete(param_1);
  return param_1;
}
