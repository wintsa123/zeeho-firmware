// 功能：实现 property：处理相关业务逻辑；调用 QXmlSimpleReader::property，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：property
// 地址：0x22654
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::property(QString const&, bool*) const */

undefined4 __thiscall
QXmlSimpleReader::property(QXmlSimpleReader *this,QString *param_1,bool *param_2)

{
  if (param_2 != (bool *)0x0) {
    *param_2 = false;
  }
  return 0;
}
