// 功能：析构 QScopedPointer 对象。
// 名称：~QScopedPointer
// 地址：0x16332
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QScopedPointer<SystemStartupPrivate, QScopedPointerDeleter<SystemStartupPrivate>
   >::~QScopedPointer() */

QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>> * __thiscall
QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::~QScopedPointer
          (QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>> *this)

{
  QScopedPointerDeleter<SystemStartupPrivate>::cleanup(*(SystemStartupPrivate **)this);
  return this;
}
