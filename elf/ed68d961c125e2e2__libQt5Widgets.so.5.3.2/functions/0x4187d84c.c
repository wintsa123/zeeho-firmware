// 功能：构造 QLayout 对象。
// 名称：QLayout
// 地址：0x4187d84c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::QLayout(QLayoutPrivate&, QLayout*, QWidget*) */

QLayout * __thiscall
QLayout::QLayout(QLayout *this,QLayoutPrivate *param_1,QLayout *param_2,QWidget *param_3)

{
  int iVar1;
  undefined4 uVar2;
  QLayout *pQVar3;
  int iVar4;
  int local_4c;
  undefined1 auStack_48 [4];
  int local_44;
  undefined1 auStack_40 [4];
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  if (param_2 == (QLayout *)0x0) {
    pQVar3 = (QLayout *)param_3;
  }
  else {
    pQVar3 = param_2;
  }
  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,(QObject *)pQVar3);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR_metaObject_41a301d0;
  *(undefined **)(this + 8) = &DAT_41a30240;
  if (param_2 == (QLayout *)0x0) {
    if (param_3 != (QWidget *)0x0) {
      iVar4 = *(int *)(this + 4);
      iVar1 = QWidget::layout(param_3);
      if (iVar1 == 0) {
        *(byte *)(iVar4 + 0x54) = *(byte *)(iVar4 + 0x54) | 1;
        *(QLayout **)(*(int *)(param_3 + 4) + 0x50) = this;
        invalidate(this);
      }
      else {
        local_3c[0] = '\x01';
        local_3c[1] = '\0';
        local_3c[2] = '\0';
        local_3c[3] = '\0';
        local_3c[4] = -0x73;
        local_3c[5] = '\0';
        local_3c[6] = '\0';
        local_3c[7] = '\0';
        local_34 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qlayout.cpp";
        local_30 = "QLayout::QLayout(QLayoutPrivate&, QLayout*, QWidget*)";
        local_2c = "default";
        QObject::objectName();
        FUN_4187a584(&local_4c,auStack_48);
        iVar1 = *(int *)(local_4c + 0xc);
        (*(code *)**(undefined4 **)param_3)(param_3);
        uVar2 = QMetaObject::className();
        QObject::objectName();
        FUN_4187a584(&local_44,auStack_40);
        FUN_4187c750(&local_44);
        QMessageLogger::warning
                  (local_3c,
                   "QLayout: Attempting to add QLayout \"%s\" to %s \"%s\", which already has a layout"
                   ,local_4c + iVar1,uVar2,local_44 + *(int *)(local_44 + 0xc));
        FUN_41873c34(&local_44);
        FUN_4186e0ca(auStack_40);
        FUN_41873c34(&local_4c);
        FUN_4186e0ca(auStack_48);
        QObject::setParent((QObject *)this);
      }
    }
  }
  else {
    (**(code **)(*(int *)param_2 + 0x38))(param_2,this + 8);
  }
  return this;
}
