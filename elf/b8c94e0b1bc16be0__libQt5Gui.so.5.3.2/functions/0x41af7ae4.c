// 功能：构造 QImageIOHandler 对象。
// 名称：QImageIOHandler
// 地址：0x41af7ae4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageIOHandler::QImageIOHandler() */

QImageIOHandler * __thiscall QImageIOHandler::QImageIOHandler(QImageIOHandler *this)

{
  undefined4 *puVar1;

  *(undefined **)this = &DAT_41bf178c;
  puVar1 = operator_new(0x10);
  *puVar1 = &DAT_41bebb08;
  puVar1[3] = this;
  *(undefined4 **)(this + 4) = puVar1;
  puVar1[2] = &QArrayData::shared_null;
  puVar1[1] = 0;
  return this;
}
