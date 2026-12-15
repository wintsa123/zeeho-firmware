// 功能：QAction：设置 启用状态。
// 名称：setEnabled
// 地址：0x4186dab4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::setEnabled(bool) */

void __thiscall QAction::setEnabled(QAction *this,bool param_1)

{
  QActionGroup *this_00;
  int iVar1;
  uint uVar2;
  QActionPrivate *this_01;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar2 = (uint)param_1;
  this_01 = *(QActionPrivate **)(this + 4);
  if ((((byte)this_01[0x80] & 1) != uVar2) ||
     (-((int)((uint)(byte)this_01[0x80] << 0x1e) >> 0x1f) == uVar2)) {
    this_01[0x80] = (QActionPrivate)((byte)this_01[0x80] & 0xfd | (byte)((uVar2 ^ 1) << 1));
    if (uVar2 != 0) {
      if (-1 < (int)((uint)(byte)this_01[0x80] << 0x1d)) {
        return;
      }
      this_00 = (QActionGroup *)FUN_4186e0fe(this_01 + 0x40);
      if ((this_00 != (QActionGroup *)0x0) && (iVar1 = QActionGroup::isEnabled(this_00), iVar1 == 0)
         ) {
        return;
      }
    }
    if (QCoreApplication::self == 0) {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = '\x0f';
      local_24[5] = '\x04';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qaction.cpp";
      local_18 = "void QAction::setEnabled(bool)";
      local_14 = "default";
      QMessageLogger::warning
                (local_24,"QAction: Initialize QApplication before calling \'setEnabled\'.");
    }
    else {
      this_01[0x80] = (QActionPrivate)((byte)this_01[0x80] & 0xfe | param_1);
      QActionPrivate::sendDataChanged(this_01);
    }
  }
  return;
}
