// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMagicsoundAudioInput::checkBytesReady、QMagicsoundAudioInput::deviceReady，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a928
// 地址：0x1a928
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001a928(QMagicsoundAudioInput *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    if (param_3 == 0) {
      if (*(int *)(param_1 + 0x14) - 1U < 2) {
        return;
      }
      uVar2 = QMagicsoundAudioInput::checkBytesReady(param_1);
      *(undefined4 *)(param_1 + 0x28) = uVar2;
      QMagicsoundAudioInput::deviceReady(param_1);
      return;
    }
    if (param_3 == 1) {
      uVar1 = QMagicsoundAudioInput::deviceReady(param_1);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar1;
      }
    }
  }
  return;
}
