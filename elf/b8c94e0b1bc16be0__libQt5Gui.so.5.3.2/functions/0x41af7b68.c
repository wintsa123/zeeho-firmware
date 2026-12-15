// 功能：析构 QImageIOHandler 对象。
// 名称：~QImageIOHandler
// 地址：0x41af7b68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageIOHandler::~QImageIOHandler() */

QImageIOHandler * __thiscall QImageIOHandler::~QImageIOHandler(QImageIOHandler *this)

{
  ~QImageIOHandler(this);
  operator_delete(this);
  return this;
}
