// 功能：实现 GocApp_Register_Callback：初始化、分配或创建对象并建立所需关联；调用 block。
// 名称：GocApp_Register_Callback
// 地址：0xefcf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000efd12) */

void GocApp_Register_Callback(undefined4 param_1)

{
  ap_socket_on_at_command = param_1;
  return;
}
