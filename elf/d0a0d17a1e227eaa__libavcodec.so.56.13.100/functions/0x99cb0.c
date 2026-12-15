// 功能：实现 av_free_packet：清理、释放相关资源或注销对象；调用 av_buffer_unref、av_packet_free_side_data，根据条件分支处理，读写参数对象字段。
// 名称：av_free_packet
// 地址：0x99cb0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_free_packet(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    if ((code *)param_1[0xd] != (code *)0x0) {
      (*(code *)param_1[0xd])();
    }
  }
  else {
    av_buffer_unref();
  }
  param_1[0xd] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  av_packet_free_side_data(param_1);
  return;
}
