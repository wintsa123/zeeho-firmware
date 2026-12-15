// 功能：QComboBox：设置 View。
// 名称：setView
// 地址：0x418cc80a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setView(QAbstractItemView*) */

void __thiscall QComboBox::setView(QComboBox *this,QAbstractItemView *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 == (QAbstractItemView *)0x0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '8';
    local_24[5] = '\t';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qcombobox.cpp"
    ;
    local_18 = "void QComboBox::setView(QAbstractItemView*)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QComboBox::setView: cannot set a 0 view");
  }
  else {
    iVar3 = *(int *)(this + 4);
    iVar1 = QAbstractItemView::model(param_1);
    if (*(int *)(iVar3 + 0x100) != iVar1) {
      (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    }
    uVar2 = FUN_418cb566(iVar3);
    FUN_418c98cc(uVar2,param_1);
  }
  return;
}
