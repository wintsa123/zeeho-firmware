// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000175e4
// 地址：0x175e4
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void * FUN_000175e4(void *param_1)

{
  FUN_00017598();
  operator_delete(param_1,0xc);
  return param_1;
}
