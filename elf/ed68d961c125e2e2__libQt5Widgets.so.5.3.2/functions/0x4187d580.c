// 功能：QLayout：添加 ChildLayout。
// 名称：addChildLayout
// 地址：0x4187d580
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::addChildLayout(QLayout*) */

void __thiscall QLayout::addChildLayout(QLayout *this,QLayout *param_1)

{
  QWidget *pQVar1;
  undefined1 auStack_2c [4];
  int local_28;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*(int *)(param_1 + 4) + 8) == 0) {
    QObject::setParent((QObject *)param_1);
    pQVar1 = (QWidget *)parentWidget(this);
    if (pQVar1 != (QWidget *)0x0) {
      QLayoutPrivate::reparentChildWidgets(*(QLayoutPrivate **)(param_1 + 4),pQVar1);
    }
  }
  else {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '\x1b';
    local_24[5] = '\x03';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qlayout.cpp";
    local_18 = "void QLayout::addChildLayout(QLayout*)";
    local_14 = "default";
    QObject::objectName();
    FUN_4187a584(&local_28,auStack_2c);
    FUN_4187c750(&local_28);
    QMessageLogger::warning
              (local_24,"QLayout::addChildLayout: layout \"%s\" already has a parent",
               *(int *)(local_28 + 0xc) + local_28);
    FUN_41873c34(&local_28);
    FUN_4186e0ca(auStack_2c);
  }
  return;
}
