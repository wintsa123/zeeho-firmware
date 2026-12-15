// 功能：析构 SystemStartup 对象。
// 名称：~SystemStartup
// 地址：0x15bd8
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SystemStartup::~SystemStartup() */

SystemStartup * __thiscall SystemStartup::~SystemStartup(SystemStartup *this)

{
  *(undefined ***)this = &PTR_metaObject_1_00028e5c;
  QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::~QScopedPointer
            ((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>> *)
             (this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
