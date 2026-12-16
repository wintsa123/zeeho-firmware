// 功能：实现 option：处理相关业务逻辑；调用 QImageIOHandler::option，读写参数对象字段，返回处理结果。
// 名称：option
// 地址：0x41af7a32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageIOHandler::option(QImageIOHandler::ImageOption) const */

void QImageIOHandler::option(undefined4 *param_1)

{
  param_1[2] = 0x80000000;
  *param_1 = 0;
  return;
}
