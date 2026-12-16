// 功能：实现 opus_packet_get_nb_frames：查询、读取或获取所需数据；根据条件分支处理，使用常量 0xffffffff、0xfffffffc，返回处理结果。
// 名称：opus_packet_get_nb_frames
// 地址：0x3175c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

uint opus_packet_get_nb_frames(byte *param_1,int param_2)

{
  if (param_2 < 1) {
    return 0xffffffff;
  }
  if ((*param_1 & 3) == 0) {
    return 1;
  }
  if ((*param_1 & 3) != 3) {
    return 2;
  }
  if (param_2 == 1) {
    return 0xfffffffc;
  }
  return param_1[1] & 0x3f;
}
