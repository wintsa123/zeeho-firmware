// 功能：通过过程链接表转发对 QMagicsoundAudioInput::read 的调用。
// 名称：read
// 地址：0x1777c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void QMagicsoundAudioInput::read(char *param_1,longlong param_2)

{
  read(param_1,param_2);
  return;
}
