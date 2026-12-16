// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：data
// 地址：0x164b8
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::Module>::data() const */

undefined4 __thiscall
QSharedPointer<spappframework::Module>::data(QSharedPointer<spappframework::Module> *this)

{
  return *(undefined4 *)this;
}
