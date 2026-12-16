// 功能：实现 resolveEntity：解析输入并执行相应处理流程；调用 QXmlDefaultHandler::resolveEntity，读写参数对象字段，返回处理结果。
// 名称：resolveEntity
// 地址：0x2285a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QXmlDefaultHandler::resolveEntity(QString const&, QString const&,
   QXmlInputSource*&) */

undefined4 __thiscall
QXmlDefaultHandler::resolveEntity
          (QXmlDefaultHandler *this,QString *param_1,QString *param_2,QXmlInputSource **param_3)

{
  *param_3 = (QXmlInputSource *)0x0;
  return 1;
}
