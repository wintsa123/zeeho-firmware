// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：opus_repacketizer_get_nb_frames
// 地址：0x35fcc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 opus_repacketizer_get_nb_frames(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
