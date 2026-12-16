// 功能：QTextCursor：设置 位置。
// 名称：setPosition
// 地址：0x41b3f4c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::setPosition(int, QTextCursor::MoveMode) */

void __thiscall QTextCursor::setPosition(QTextCursor *this,int param_1,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if ((*(int *)this != 0) && (FUN_41b3fa9a(), *(int *)(*(int *)this + 4) != 0)) {
    if (-1 < param_1) {
      FUN_41b3fa9a(this);
      iVar1 = FUN_41b30170(*(int *)(*(int *)this + 4) + 0x98,0);
      if (param_1 < iVar1) {
        FUN_41b3fa9a(this);
        FUN_41b3f8bc(*(undefined4 *)this,param_1);
        if (param_3 == 0) {
          FUN_41b3fa9a(this);
          *(int *)(*(int *)this + 0x10) = param_1;
          FUN_41b3fa9a(this);
          *(int *)(*(int *)this + 0x14) = param_1;
        }
        else {
          FUN_41b3fa9a(this);
          if (param_1 < *(int *)(*(int *)this + 0x10)) {
            uVar2 = 9;
          }
          else {
            uVar2 = 0x13;
          }
          FUN_41b3fa9a(this);
          QTextCursorPrivate::adjustCursor(*(QTextCursorPrivate **)this,uVar2);
        }
        FUN_41b3fa9a(this);
        QTextCursorPrivate::setX(*(QTextCursorPrivate **)this);
        return;
      }
    }
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x7b;
    local_24[5] = '\x04';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qtextcursor.cpp";
    local_18 = "void QTextCursor::setPosition(int, QTextCursor::MoveMode)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QTextCursor::setPosition: Position \'%d\' out of range",param_1);
  }
  return;
}
