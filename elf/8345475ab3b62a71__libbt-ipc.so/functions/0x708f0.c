// 功能：注册 ATT/GATT 服务器端事件处理回调并触发协议栈注册。
// 名称：att_dispatch_register_server
// 地址：0x708f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void att_dispatch_register_server(undefined4 param_1)

{
  DAT_00174ad8 = param_1;
  (*(code *)&LAB_0002dc88)(&UNK_000707b1,4);
  return;
}
