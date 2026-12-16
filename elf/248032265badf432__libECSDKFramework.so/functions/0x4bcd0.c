// 功能：复制 20 字节自定义协议数据，并通过内部回调对象接口回复。
// 名称：replyCustomData
// 地址：0x4bcd0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCustomProtocolImp::replyCustomData(ECSDKFrameWork::ECCustomProtocol::ECCustomData&,
   unsigned int) */

undefined4 ECSDKFrameWork::ECCustomProtocolImp::replyCustomData(ECCustomData *param_1,uint param_2)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  local_2c = *(undefined4 *)param_2;
  local_28 = *(undefined4 *)(param_2 + 4);
  local_24 = *(undefined4 *)(param_2 + 8);
  uStack_20 = *(undefined4 *)(param_2 + 0xc);
  local_1c = *(undefined4 *)(param_2 + 0x10);
  (**(code **)(**(int **)(param_1 + 4) + 0x10))(*(int **)(param_1 + 4),&local_2c);
  return 0;
}
