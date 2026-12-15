// 功能：析构 QHash 对象。
// 名称：~QHash
// 地址：0x918a8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<int, float>::~QHash() */

QHash<int,float> * __thiscall QHash<int,float>::~QHash(QHash<int,float> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref((RefCount *)(*(int *)this + 8));
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)this);
  }
  return this;
}
