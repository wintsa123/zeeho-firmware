// 功能：实现 resume：处理相关业务逻辑；调用 QMagicsoundAudioInput::resume、close、setError、setState、QTimer::start，根据条件分支处理，返回处理结果。
// 名称：resume
// 地址：0x19b58
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::resume() */

void __thiscall QMagicsoundAudioInput::resume(QMagicsoundAudioInput *this)

{
  int iVar1;

  if (*(int *)(this + 0x14) != 1) {
    return;
  }
  if ((*(int **)(this + 100) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(this + 100) + 4))(), iVar1 < 0)) {
    close(this);
    setError(this,4);
    setState(this,2);
  }
  setError(this,0);
  setState(this,0);
  QTimer::start(*(int *)(this + 0x50));
  return;
}
