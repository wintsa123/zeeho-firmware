// 功能：设置连接的客户端认证类型
// 名称：s2n_connection_set_client_auth_type
// 地址：0x4a0c78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_set_client_auth_type(int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x564) = 1;
  *(undefined4 *)(param_1 + 0x568) = param_2;
  return 0;
}
