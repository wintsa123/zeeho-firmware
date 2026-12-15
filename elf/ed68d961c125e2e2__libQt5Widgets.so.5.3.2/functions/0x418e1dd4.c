// 功能：实现 cursorBackward：处理相关业务逻辑；调用 QLineEdit::cursorBackward，操作全局量 LAB_4186cb18，返回处理结果。
// 名称：cursorBackward
// 地址：0x418e1dd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::cursorBackward(bool, int) */

void __thiscall QLineEdit::cursorBackward(QLineEdit *this,bool param_1,int param_2)

{
  (*(code *)&LAB_4186cb18)(this,param_1,-param_2);
  return;
}
