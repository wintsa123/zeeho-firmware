// 功能：实现 insertList：设置、写入或发送数据；调用 QTextCursor::insertList、insertBlock、createList，返回处理结果。
// 名称：insertList
// 地址：0x41b3e4ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertList(QTextListFormat const&) */

void __thiscall QTextCursor::insertList(QTextCursor *this,QTextListFormat *param_1)

{
  insertBlock();
  createList(this,param_1);
  return;
}
