// 功能：QComboBox：设置 MaxVisibleItems。
// 名称：setMaxVisibleItems
// 地址：0x418c958e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setMaxVisibleItems(int) */

void __thiscall QComboBox::setMaxVisibleItems(QComboBox *this,int param_1)

{
  char local_1c [8];
  char *local_14;

  if (param_1 < 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '9';
    local_1c[5] = '\x05';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qcombobox.cpp"
    ;
    QMessageLogger::warning
              (local_1c,"QComboBox::setMaxVisibleItems: Invalid max visible items (%d) must be >= 0"
               ,param_1,"default",this);
  }
  else {
    *(int *)(*(int *)(this + 4) + 0x124) = param_1;
  }
  return;
}
