// 功能：构造 Parser 对象。
// 名称：Parser
// 地址：0x41b4a8b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::Parser(QString const&, bool) */

Parser * __thiscall QCss::Parser::Parser(Parser *this,QString *param_1,bool param_2)

{
  *(undefined4 **)this = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  init(this,param_1,param_2);
  return this;
}
