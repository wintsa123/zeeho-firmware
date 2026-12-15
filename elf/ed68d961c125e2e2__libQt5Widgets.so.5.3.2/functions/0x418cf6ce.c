// 功能：实现 sectionAt：处理相关业务逻辑；调用 QDateTimeEdit::sectionAt、QDateTimeParser::sectionType、FUN_418cf63a，根据条件分支处理，返回处理结果。
// 名称：sectionAt
// 地址：0x418cf6ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::sectionAt(int) const */

undefined4 __thiscall QDateTimeEdit::sectionAt(QDateTimeEdit *this,int param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0) || (*(int *)(*(int *)(*(int *)(this + 4) + 0x1d4) + 4) <= param_1)) {
    return 0;
  }
  QDateTimeParser::sectionType(*(int *)(this + 4) + 0x1c0);
  uVar1 = FUN_418cf63a();
  return uVar1;
}
