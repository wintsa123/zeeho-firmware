// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000140e0
// 地址：0x140e0
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

void * FUN_000140e0(void *param_1)

{
  FUN_000140bc(param_1);
  operator_delete(param_1,4);
  return param_1;
}
