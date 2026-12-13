// 功能：析构 QHash 对象。
// 名称：~QHash
// 地址：0x41f9ddbc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QSharedPointer<spappframework::Activity> >::~QHash() */

QHash<QString,QSharedPointer<spappframework::Activity>> * __thiscall
QHash<QString,QSharedPointer<spappframework::Activity>>::~QHash
          (QHash<QString,QSharedPointer<spappframework::Activity>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref((RefCount *)(*(int *)this + 8));
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)this);
  }
  return this;
}
