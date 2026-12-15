// 功能：AudioCreator：创建 AudioMicSetting。
// 名称：createAudioMicSetting
// 地址：0x20254
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioCreator::createAudioMicSetting() */

ClientMicSetting * AudioCreator::createAudioMicSetting(void)

{
  ClientMicSetting *this;

  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAudioCreator.cpp","createAudioMicSetting",0x53,
             ".\n");
  this = operator_new(8);
  ClientMicSetting::ClientMicSetting(this);
  return this;
}
