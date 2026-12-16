// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000117d4
// 地址：0x117d4
// 组件：audioplayer
// 反编译器：Ghidra 12.2

void * FUN_000117d4(void *param_1)

{
  operator_delete(param_1,4);
  return param_1;
}
