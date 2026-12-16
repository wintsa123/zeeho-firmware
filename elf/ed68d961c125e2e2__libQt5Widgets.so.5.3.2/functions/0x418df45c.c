// 功能：QLabel：设置 Num。
// 名称：setNum
// 地址：0x418df45c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::setNum(int) */

void __thiscall QLabel::setNum(QLabel *this,int param_1)

{
  undefined4 *local_14 [2];

  local_14[0] = &QArrayData::shared_null;
  QString::setNum(CONCAT44(param_1,local_14),param_1);
  setText((QString *)this);
  FUN_4186e0ca(local_14);
  return;
}
