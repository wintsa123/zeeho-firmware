// 功能：析构 FFmpegMetaData 对象。
// 名称：~FFmpegMetaData
// 地址：0x145a8
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::~FFmpegMetaData() */

FFmpegMetaData * __thiscall playback::FFmpegMetaData::~FFmpegMetaData(FFmpegMetaData *this)

{
  ~FFmpegMetaData(this);
  operator_delete(this,0x90);
  return this;
}
