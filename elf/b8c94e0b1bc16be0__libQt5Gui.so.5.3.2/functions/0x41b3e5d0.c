// 功能：实现 insertTable：设置、写入或发送数据；调用 QTextCursor::insertTable、QTextTableFormat::QTextTableFormat、QTextFormat::~QTextFormat，返回处理结果。
// 名称：insertTable
// 地址：0x41b3e5d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertTable(int, int) */

undefined4 __thiscall QTextCursor::insertTable(QTextCursor *this,int param_1,int param_2)

{
  undefined4 uVar1;
  QTextCursor *pQStack_20;
  int iStack_1c;
  int iStack_18;

  pQStack_20 = this;
  iStack_1c = param_1;
  iStack_18 = param_2;
  QTextTableFormat::QTextTableFormat((QTextTableFormat *)&pQStack_20);
  uVar1 = insertTable(this,param_1,param_2,(QTextTableFormat *)&pQStack_20);
  QTextFormat::~QTextFormat((QTextFormat *)&pQStack_20);
  return uVar1;
}
