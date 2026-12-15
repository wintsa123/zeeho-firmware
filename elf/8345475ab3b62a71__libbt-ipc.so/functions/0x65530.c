// 功能：初始化 AVCTP 控制器：置启用标志、保存事件回调并注册 AVCTP 数据包处理函数。
// 名称：lib_avctp_controller_init
// 地址：0x65530
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_avctp_controller_init(undefined4 param_1)

{
  DAT_0015b06c = 1;
  DAT_0015b070 = param_1;
  DAT_0015b074 = 0x640a9;
  return;
}
