// 功能：实现 WebRtcAec_BufferFarendPartition：处理相关业务逻辑；调用 WebRtc_available_write、WebRtc_MoveReadPtr、memcpy、FUN_0002c3c0、WebRtc_WriteBuffer，根据条件分支处理，读写参数对象字段。
// 名称：WebRtcAec_BufferFarendPartition
// 地址：0x2dd80
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcAec_BufferFarendPartition(int param_1,void *param_2)

{
  int iVar1;
  undefined1 auStack_420 [512];
  undefined1 auStack_220 [524];

  iVar1 = WebRtc_available_write(*(undefined4 *)(param_1 + 0x5cb0));
  if (iVar1 == 0) {
    WebRtc_MoveReadPtr(*(undefined4 *)(param_1 + 0x5cb0),1);
    WebRtc_MoveReadPtr(*(undefined4 *)(param_1 + 0x5cb4),1);
    *(int *)(param_1 + 0x5cb8) = *(int *)(param_1 + 0x5cb8) + -0x40;
  }
  memcpy(auStack_420,param_2,0x200);
  FUN_0002c3c0(auStack_420,auStack_220,0);
  WebRtc_WriteBuffer(*(undefined4 *)(param_1 + 0x5cb0),auStack_220,1);
  memcpy(auStack_420,param_2,0x200);
  FUN_0002c3c0(auStack_420,auStack_220,1);
  WebRtc_WriteBuffer(*(undefined4 *)(param_1 + 0x5cb4),auStack_220,1);
  return;
}
