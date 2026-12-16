// 功能：处理 BLE Central 加密完成指示：句柄匹配时记录日志并投递0x4d延时消息。
// 名称：le_central_indicate_encryption
// 地址：0x4cb6c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void le_central_indicate_encryption
               (uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((ushort)DAT_001281c8 == param_1) {
    bw_debug(0,"le-encryped,stat:%d",DAT_001281bc);
    MessageSendLater(0x4d,0,500,param_4);
    return;
  }
  return;
}
