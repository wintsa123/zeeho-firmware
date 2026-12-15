// 功能：实现 append：设置、写入或发送数据；调用 QXmlStreamAttributes::append、QXmlStreamAttribute::QXmlStreamAttribute、FUN_415d8d4c、QXmlStreamAttribute::~QXmlStreamAttribute，返回处理结果。
// 名称：append
// 地址：0x415d45be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamAttributes::append(QString const&, QString const&, QString const&) */

void __thiscall
QXmlStreamAttributes::append
          (QXmlStreamAttributes *this,QString *param_1,QString *param_2,QString *param_3)

{
  QXmlStreamAttribute aQStack_48 [60];

  QXmlStreamAttribute::QXmlStreamAttribute(aQStack_48,param_1,param_2,param_3);
  FUN_415d8d4c(this,aQStack_48);
  QXmlStreamAttribute::~QXmlStreamAttribute(aQStack_48);
  return;
}
