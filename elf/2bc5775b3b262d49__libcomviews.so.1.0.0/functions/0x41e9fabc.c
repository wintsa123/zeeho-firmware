// 功能：析构 QHash 对象。
// 名称：~QHash
// 地址：0x41e9fabc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<unsigned long long, QString>::~QHash() */

QHash<unsigned_long_long,QString> * __thiscall
QHash<unsigned_long_long,QString>::~QHash(QHash<unsigned_long_long,QString> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref((RefCount *)(*(int *)this + 8));
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)this);
  }
  return this;
}
