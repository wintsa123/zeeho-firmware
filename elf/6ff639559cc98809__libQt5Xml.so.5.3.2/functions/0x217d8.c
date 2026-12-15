// 功能：实现 toString：处理相关业务逻辑；调用 QDomDocument::toString、QTextStream::QTextStream、QDomNode::save、QTextStream::~QTextStream，返回处理结果。
// 名称：toString
// 地址：0x217d8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::toString(int) const */

int QDomDocument::toString(int param_1)

{
  int aiStack_20 [3];

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  aiStack_20[0] = param_1;
  QTextStream::QTextStream((QTextStream *)aiStack_20,param_1,2);
  QDomNode::save();
  QTextStream::~QTextStream((QTextStream *)aiStack_20);
  return param_1;
}
