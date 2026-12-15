// 功能：析构 QDataStream 对象。
// 名称：~QDataStream
// 地址：0x4154fcc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::~QDataStream() */

QDataStream * __thiscall QDataStream::~QDataStream(QDataStream *this)

{
  if ((this[8] != (QDataStream)0x0) && (*(int **)(this + 4) != (int *)0x0)) {
    (**(code **)(**(int **)(this + 4) + 0x10))();
  }
  FUN_4154fce4(this);
  return this;
}
