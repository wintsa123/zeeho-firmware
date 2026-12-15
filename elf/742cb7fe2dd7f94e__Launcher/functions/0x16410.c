// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：data
// 地址：0x16410
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QScopedPointer<SystemStartupPrivate, QScopedPointerDeleter<SystemStartupPrivate> >::data() const
    */

undefined4 __thiscall
QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::data
          (QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>> *this)

{
  return *(undefined4 *)this;
}
