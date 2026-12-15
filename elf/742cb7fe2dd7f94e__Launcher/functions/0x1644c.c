// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：data
// 地址：0x1644c
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ActivityManager>::data() const */

undefined4 __thiscall
QSharedPointer<spappframework::ActivityManager>::data
          (QSharedPointer<spappframework::ActivityManager> *this)

{
  return *(undefined4 *)this;
}
