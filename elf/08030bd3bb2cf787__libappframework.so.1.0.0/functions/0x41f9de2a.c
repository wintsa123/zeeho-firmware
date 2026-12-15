// 功能：析构 QVector 对象。
// 名称：~QVector
// 地址：0x41f9de2a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QVector<QString>::~QVector() */

QVector<QString> * __thiscall QVector<QString>::~QVector(QVector<QString> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_41f9dd90(*(undefined4 *)this);
  }
  return this;
}
