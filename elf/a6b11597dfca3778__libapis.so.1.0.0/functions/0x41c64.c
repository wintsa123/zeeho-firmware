// 功能：AudioControl：读取 Instance。
// 名称：getInstance
// 地址：0x41c64
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getInstance() */

AudioControl * AudioControl::getInstance(void)

{
  AudioControl *this;

  if (adCtrl == (AudioControl *)0x0) {
    this = operator_new(0x10);
    AudioControl(this,(QObject *)0x0);
    adCtrl = this;
  }
  return adCtrl;
}
