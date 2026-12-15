// 功能：析构 QVector 对象。
// 名称：~QVector
// 地址：0x7e144
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QVector<TextElement>::~QVector() */

QVector<TextElement> * __thiscall QVector<TextElement>::~QVector(QVector<TextElement> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_0007df90(*(undefined4 *)this);
  }
  return this;
}
