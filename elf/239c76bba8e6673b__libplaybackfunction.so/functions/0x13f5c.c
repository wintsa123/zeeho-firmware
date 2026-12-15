// 功能：实现 audioTrackNum：处理相关业务逻辑；调用 playback::FFmpegMetaData::audioTrackNum，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：audioTrackNum
// 地址：0x13f5c
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::audioTrackNum(int) */

undefined4 __thiscall playback::FFmpegMetaData::audioTrackNum(FFmpegMetaData *this,int param_1)

{
  if ((*(int *)(this + 0x1c) == 0) || (*(int *)(this + 0x18) <= (param_1 & ~(param_1 >> 0x1f)))) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(*(int *)(this + 0x1c) + param_1 * 4) + 4);
}
