// 功能：读取并返回 this 偏移 0x20 处的字段。
// 名称：type
// 地址：0x13f04
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::type() */

undefined4 __thiscall playback::FFmpegMetaData::type(FFmpegMetaData *this)

{
  return *(undefined4 *)(this + 0x20);
}
