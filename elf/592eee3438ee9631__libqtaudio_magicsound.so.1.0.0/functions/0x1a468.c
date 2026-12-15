// 功能：实现 userFeed：处理相关业务逻辑；调用 QMagicsoundAudioInput::userFeed、checkBytesReady、deviceReady，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：userFeed
// 地址：0x1a468
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::userFeed() */

void __thiscall QMagicsoundAudioInput::userFeed(QMagicsoundAudioInput *this)

{
  undefined4 uVar1;

  if (*(int *)(this + 0x14) - 1U < 2) {
    return;
  }
  uVar1 = checkBytesReady(this);
  *(undefined4 *)(this + 0x28) = uVar1;
  deviceReady(this);
  return;
}
