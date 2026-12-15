// 功能：实现 opus_packet_get_nb_samples：查询、读取或获取所需数据；调用 opus_packet_get_nb_frames、opus_packet_get_samples_per_frame，根据条件分支处理，返回处理结果。
// 名称：opus_packet_get_nb_samples
// 地址：0x3178c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int opus_packet_get_nb_samples(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = opus_packet_get_nb_frames();
  if (-1 < iVar1) {
    iVar2 = opus_packet_get_samples_per_frame(param_1,param_3);
    iVar1 = iVar2 * iVar1;
    if (param_3 * 3 < iVar1 * 0x19) {
      iVar1 = -4;
    }
  }
  return iVar1;
}
