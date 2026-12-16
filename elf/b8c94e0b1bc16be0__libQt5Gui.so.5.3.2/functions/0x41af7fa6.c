// 功能：析构 QImageReader 对象。
// 名称：~QImageReader
// 地址：0x41af7fa6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::~QImageReader() */

QImageReader * __thiscall QImageReader::~QImageReader(QImageReader *this)

{
  void *pvVar1;

  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    FUN_41af7f70(pvVar1);
    operator_delete(pvVar1);
  }
  return this;
}
