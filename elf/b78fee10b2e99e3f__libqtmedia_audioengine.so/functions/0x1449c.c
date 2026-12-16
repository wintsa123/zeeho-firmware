// 功能：通过过程链接表转发对 QAudioInput::QAudioInput 的调用。
// 名称：QAudioInput
// 地址：0x1449c
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void __thiscall
QAudioInput::QAudioInput
          (QAudioInput *this,QAudioDeviceInfo *param_1,QAudioFormat *param_2,QObject *param_3)

{
  QAudioInput(this,param_1,param_2,param_3);
  return;
}
