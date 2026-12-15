// 功能：通过过程链接表转发对 QSharedPointer::clear 的调用。
// 名称：clear
// 地址：0x62054
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<QList<QSharedPointer<SetupItem>>>::clear
          (QSharedPointer<QList<QSharedPointer<SetupItem>>> *this)

{
  clear(this);
  return;
}
