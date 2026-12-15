// 功能：实现 end：处理相关业务逻辑；调用 QLineEdit::end、FUN_418e36f4、QWidgetLineControl::moveCursor、FUN_4186e0ca，读写参数对象字段，返回处理结果。
// 名称：end
// 地址：0x418e25e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::end(bool) */

void QLineEdit::end(bool param_1)

{
  int in_r1;
  undefined4 in_r2;
  int iVar1;
  QWidgetLineControl *this;
  int local_14;

  iVar1 = *(int *)(param_1 + 4);
  this = *(QWidgetLineControl **)(iVar1 + 0x100);
  local_14 = in_r1;
  FUN_418e36f4(&local_14,this,in_r2,iVar1,(uint)param_1);
  QWidgetLineControl::moveCursor(this,*(int *)(local_14 + 4),SUB41(in_r1,0));
  FUN_4186e0ca(&local_14);
  return;
}
