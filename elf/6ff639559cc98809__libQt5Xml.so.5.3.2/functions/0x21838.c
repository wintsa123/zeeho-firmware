// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QXmlParseException::message、FUN_00021dbe、QXmlParseException::lineNumber、QXmlParseException::columnNumber、QXmlDefaultHandler::fatalError，读写参数对象字段。
// 名称：FUN_00021838
// 地址：0x21838
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00021838(QXmlParseException *param_1,QXmlParseException *param_2)

{
  undefined4 uVar1;
  QXmlParseException *pQVar2;
  QXmlParseException *local_14;

  local_14 = param_2;
  QXmlParseException::message();
  pQVar2 = *(QXmlParseException **)(param_1 + 0x1c);
  *(QXmlParseException **)(param_1 + 0x1c) = local_14;
  local_14 = pQVar2;
  FUN_00021dbe(&local_14);
  uVar1 = QXmlParseException::lineNumber(param_2);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar1 = QXmlParseException::columnNumber(param_2);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  QXmlDefaultHandler::fatalError(param_1);
  return;
}
