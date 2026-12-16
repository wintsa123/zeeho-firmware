// 功能：构造 QMutexLocker 对象。
// 名称：QMutexLocker
// 地址：0x18d10
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMutexLocker::QMutexLocker(QBasicMutex*) */

QMutexLocker * __thiscall QMutexLocker::QMutexLocker(QMutexLocker *this,QBasicMutex *param_1)

{
  *(QBasicMutex **)this = param_1;
  if (param_1 != (QBasicMutex *)0x0) {
    QMutex::lock();
    *(uint *)this = *(uint *)this | 1;
  }
  return this;
}
