// 功能：析构 AudioStreamInfo 对象。
// 名称：~AudioStreamInfo
// 地址：0x1b238
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMediaPlayer::AudioStreamInfo::~AudioStreamInfo() */

AudioStreamInfo * __thiscall QMediaPlayer::AudioStreamInfo::~AudioStreamInfo(AudioStreamInfo *this)

{
  QString::~QString((QString *)(this + 8));
  QString::~QString((QString *)(this + 4));
  return this;
}
