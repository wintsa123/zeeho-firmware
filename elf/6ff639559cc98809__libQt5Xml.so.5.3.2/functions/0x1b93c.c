// 功能：通过过程链接表转发对 QDomDocument::setContent 的调用。
// 名称：setContent
// 地址：0x1b93c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QDomDocument::setContent
          (QDomDocument *this,QIODevice *param_1,bool param_2,QString *param_3,int *param_4,
          int *param_5)

{
  setContent(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
