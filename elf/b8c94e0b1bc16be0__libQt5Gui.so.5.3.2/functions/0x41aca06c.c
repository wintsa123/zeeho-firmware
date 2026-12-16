// 功能：通过过程链接表转发对 QTextCursor::selectedTableCells 的调用。
// 名称：selectedTableCells
// 地址：0x41aca06c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QTextCursor::selectedTableCells
          (QTextCursor *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  selectedTableCells(this,param_1,param_2,param_3,param_4);
  return;
}
