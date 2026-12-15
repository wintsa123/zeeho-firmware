// 功能：AudioCreator：创建 AudioFifoSetting。
// 名称：createAudioFifoSetting
// 地址：0x201f8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioCreator::createAudioFifoSetting(unsigned int) */

ClientFifoSetting * AudioCreator::createAudioFifoSetting(uint param_1)

{
  ClientFifoSetting *this;

  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAudioCreator.cpp","createAudioFifoSetting",0x3e,
             ".\n");
  this = operator_new(0xc);
  ClientFifoSetting::ClientFifoSetting(this,param_1);
  return this;
}
