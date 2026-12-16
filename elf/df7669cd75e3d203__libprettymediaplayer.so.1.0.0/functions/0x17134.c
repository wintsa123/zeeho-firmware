// 功能：析构 QFunnyPlayerControl 对象。
// 名称：~QFunnyPlayerControl
// 地址：0x17134
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::~QFunnyPlayerControl() */

QFunnyPlayerControl * __thiscall
QFunnyPlayerControl::~QFunnyPlayerControl(QFunnyPlayerControl *this)

{
  *(undefined ***)this = &PTR_metaObject_0002bc7c;
  QTimer::stop();
  QMediaContent::~QMediaContent((QMediaContent *)(this + 0x20));
  QMediaPlayerControl::~QMediaPlayerControl((QMediaPlayerControl *)this);
  return this;
}
