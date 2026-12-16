// 功能：QDomDocument：设置 Content。
// 名称：setContent
// 地址：0x21ac8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::setContent(QByteArray const&, QString*, int*, int*) */

void __thiscall
QDomDocument::setContent
          (QDomDocument *this,QByteArray *param_1,QString *param_2,int *param_3,int *param_4)

{
  setContent(this,param_1,false,param_2,param_3,param_4);
  return;
}
