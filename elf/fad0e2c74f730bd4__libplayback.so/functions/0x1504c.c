// 功能：实现 notify：处理相关业务逻辑；调用 playback::ClientPlayer::notify，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：notify
// 地址：0x1504c
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::notify(unsigned int, unsigned int) */

undefined4 playback::ClientPlayer::notify(uint param_1,uint param_2)

{
  if (param_2 == 0xb) {
    (**(code **)(*(int *)param_1 + 0x90))();
    return 0;
  }
  if (param_2 == 0xc) {
    (**(code **)(*(int *)param_1 + 0x94))();
    return 0;
  }
  if (param_2 == 10) {
    (**(code **)(*(int *)param_1 + 0x8c))();
    return 0;
  }
  return 0;
}
