// 功能：通过过程链接表转发对 QMutexLocker::QMutexLocker 的调用。
// 名称：QMutexLocker
// 地址：0x172bc
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QMutexLocker::QMutexLocker(QMutexLocker *this,QBasicMutex *param_1)

{
  QMutexLocker(this,param_1);
  return;
}
