// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000111c8
// 地址：0x111c8
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

void * FUN_000111c8(void *param_1)

{
  FUN_000111a4(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}
