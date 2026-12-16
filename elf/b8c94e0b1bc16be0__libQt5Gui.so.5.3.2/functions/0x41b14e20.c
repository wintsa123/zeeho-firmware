// 功能：实现 styleString：处理相关业务逻辑；调用 QFontDatabase::styleString、QFontInfo::styleName、QFontInfo::weight、QFontInfo::style、FUN_41b14c8c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：styleString
// 地址：0x41b14e20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::styleString(QFontInfo const&) */

QFontInfo * QFontDatabase::styleString(QFontInfo *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_r1;
  QFontInfo *in_r2;
  int local_1c [2];

  local_1c[0] = in_r1;
  QFontInfo::styleName();
  if (*(int *)(local_1c[0] + 4) == 0) {
    uVar1 = QFontInfo::weight(in_r2);
    uVar2 = QFontInfo::style(in_r2);
    FUN_41b14c8c(param_1,uVar1,uVar2);
  }
  else {
    QFontInfo::styleName();
  }
  FUN_41ad6ade(local_1c);
  return param_1;
}
