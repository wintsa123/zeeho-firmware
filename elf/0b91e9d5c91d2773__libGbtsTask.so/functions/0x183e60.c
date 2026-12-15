// 功能：注册 acl_state_callback。
// 名称：register_acl_state_callback
// 地址：0x183e60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00183e82) */

void register_acl_state_callback(undefined4 param_1)

{
  ap_acl_callback = param_1;
  return;
}
