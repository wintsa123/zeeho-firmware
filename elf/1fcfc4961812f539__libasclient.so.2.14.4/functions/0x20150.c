// 功能：AudioCreator：创建 AudioSourceSetting。
// 名称：createAudioSourceSetting
// 地址：0x20150
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioCreator::createAudioSourceSetting() */

ClientSourceSetting * AudioCreator::createAudioSourceSetting(void)

{
  ClientSourceSetting *this;

  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientAudioCreator.cpp","createAudioSourceSetting",
             0x32,".\n");
  this = operator_new(0x48);
  ClientSourceSetting::ClientSourceSetting(this);
  return this;
}
