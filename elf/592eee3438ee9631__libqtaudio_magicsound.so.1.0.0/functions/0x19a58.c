// 功能：QMagicsoundAudioInput：检查 BytesReady。
// 名称：checkBytesReady
// 地址：0x19a58
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::checkBytesReady() */

undefined4 __thiscall QMagicsoundAudioInput::checkBytesReady(QMagicsoundAudioInput *this)

{
  undefined4 uVar1;

  if ((*(int *)(this + 0x14) == 0) || (*(int *)(this + 0x14) == 3)) {
                    /* WARNING: Could not recover jumptable at 0x00019a66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(this + 100) + 0x20))();
    return uVar1;
  }
  return 0;
}
