// 功能：QWidgetPrivate：设置 MaximumSize_helper。
// 名称：setMaximumSize_helper
// 地址：0x41882b1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setMaximumSize_helper(int&, int&) */

undefined4 __thiscall
QWidgetPrivate::setMaximumSize_helper(QWidgetPrivate *this,int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  char cVar8;
  undefined1 auStack_44 [4];
  QByteArray aQStack_40 [4];
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  puVar7 = *(undefined4 **)(this + 4);
  if ((0xffffff < *param_1) || (0xffffff < *param_2)) {
    local_3c[0] = 1;
    local_3c[1] = 0xe63;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
    local_30 = "bool QWidgetPrivate::setMaximumSize_helper(int&, int&)";
    local_2c = "default";
    QObject::objectName();
    FUN_4187a584(aQStack_40,auStack_44);
    uVar1 = QByteArray::data(aQStack_40);
    (**(code **)*puVar7)(puVar7);
    uVar2 = QMetaObject::className();
    QMessageLogger::warning
              ((char *)local_3c,
               "QWidget::setMaximumSize: (%s/%s) The largest allowed size is (%d,%d)",uVar1,uVar2,
               0xffffff,0xffffff);
    FUN_41873c34(aQStack_40);
    FUN_4186e0ca(auStack_44);
    local_3c[0] = 0xffffff;
    if (*param_1 < 0xffffff) {
      piVar5 = param_1;
    }
    else {
      piVar5 = local_3c;
    }
    *param_1 = *piVar5;
    piVar5 = local_3c;
    if (*param_2 < 0xffffff) {
      piVar5 = param_2;
    }
    *param_2 = *piVar5;
  }
  if ((*param_1 < 0) || (*param_2 < 0)) {
    cVar8 = '\x01';
    local_3c[0] = 1;
    local_3c[1] = 0xe6b;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
    local_30 = "bool QWidgetPrivate::setMaximumSize_helper(int&, int&)";
    local_2c = "default";
    QObject::objectName();
    FUN_4187a584(aQStack_40,auStack_44);
    uVar1 = QByteArray::data(aQStack_40);
    (**(code **)*puVar7)(puVar7);
    uVar2 = QMetaObject::className();
    QMessageLogger::warning
              ((char *)local_3c,
               "QWidget::setMaximumSize: (%s/%s) Negative sizes (%d,%d) are not possible",uVar1,
               uVar2,*param_1,*param_2);
    FUN_41873c34(aQStack_40);
    FUN_4186e0ca(auStack_44);
    local_3c[0] = 0;
    piVar5 = (int *)((uint)local_3c & *param_1 >> 0x20);
    if (cVar8 == '\0') {
      piVar5 = param_1;
    }
    *param_1 = *piVar5;
    piVar5 = (int *)((uint)local_3c & *param_2 >> 0x20);
    if (cVar8 == '\0') {
      piVar5 = param_2;
    }
    *param_2 = *piVar5;
  }
  createExtra(this);
  iVar6 = *(int *)(this + 0x40);
  if ((*(int *)(iVar6 + 0x30) == *param_1) && (*(int *)(iVar6 + 0x34) == *param_2)) {
    uVar1 = 0;
  }
  else {
    *(int *)(iVar6 + 0x30) = *param_1;
    iVar4 = *param_2;
    *(int *)(iVar6 + 0x34) = iVar4;
    if (iVar4 == 0xffffff) {
      bVar3 = 0;
    }
    else {
      bVar3 = 2;
    }
    if (*param_1 != 0xffffff) {
      bVar3 = bVar3 | 1;
    }
    uVar1 = 1;
    *(byte *)(iVar6 + 0x44) = *(byte *)(iVar6 + 0x44) & 0xf3 | bVar3 << 2;
  }
  return uVar1;
}
