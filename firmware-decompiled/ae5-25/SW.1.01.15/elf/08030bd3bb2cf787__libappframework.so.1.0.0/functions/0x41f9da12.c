// 功能：QForeachContainer<QHash<QString,QSharedPointer<Activity>>>::condition：首次调用返回迭代器是否还有元素，后续返回 false。
// 名称：condition
// 地址：0x41f9da12
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QForeachContainer<QHash<QString, QSharedPointer<spappframework::Activity> > >::condition() const
    */

bool __thiscall
QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>>::condition
          (QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>> *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(int *)(this + 4) = iVar1 + 1;
  if (iVar1 == 0) {
    return *(int *)(this + 8) != *(int *)(this + 0xc);
  }
  return false;
}
