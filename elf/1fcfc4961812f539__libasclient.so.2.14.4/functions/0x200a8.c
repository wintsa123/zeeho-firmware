// 功能：AudioCreator：创建 AudioCodecSetting。
// 名称：createAudioCodecSetting
// 地址：0x200a8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioCreator::createAudioCodecSetting() */

ClientCodecSetting * AudioCreator::createAudioCodecSetting(void)

{
  ClientCodecSetting *this;

  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAudioCreator.cpp","createAudioCodecSetting",0x26
             ,".\n");
  this = operator_new(8);
  ClientCodecSetting::ClientCodecSetting(this);
  return this;
}
