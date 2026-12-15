// 功能：实现 opus_packet_unpad：处理相关业务逻辑；调用 opus_repacketizer_init、opus_repacketizer_cat、FUN_00035fd0，根据条件分支处理，返回处理结果。
// 名称：opus_packet_unpad
// 地址：0x36324
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int opus_packet_unpad(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_13c [4];
  undefined4 local_138;

  if (param_2 < 1) {
    iVar1 = -1;
  }
  else {
    opus_repacketizer_init(auStack_13c);
    iVar1 = opus_repacketizer_cat(auStack_13c,param_1,param_2);
    if (-1 < iVar1) {
      iVar1 = FUN_00035fd0(auStack_13c,0,local_138,param_1,param_2,0,0);
    }
  }
  return iVar1;
}
