// 功能：QWidgetPrivate：设置 MinimumSize_helper。
// 名称：setMinimumSize_helper
// 地址：0x41882948
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setMinimumSize_helper(int&, int&) */

undefined4 __thiscall
QWidgetPrivate::setMinimumSize_helper(QWidgetPrivate *this,int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char cVar9;
  undefined1 auStack_44 [4];
  QByteArray aQStack_40 [4];
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar6 = *param_1;
  puVar8 = *(undefined4 **)(this + 4);
  iVar7 = *param_2;
  if (iVar6 == 0xffffff) {
    if (iVar7 == 0xffffff) {
      iVar7 = 0;
      iVar6 = 0;
      goto LAB_41882a02;
    }
    iVar6 = 0;
LAB_41882972:
    if (iVar7 < 0x1000000) goto LAB_41882a02;
  }
  else if (iVar7 == 0xffffff) {
    if (iVar6 < 0x1000000) {
      iVar7 = 0;
      goto LAB_41882a02;
    }
  }
  else if (iVar6 < 0x1000000) goto LAB_41882972;
  local_3c[0] = 1;
  local_3c[1] = 0xe27;
  local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
  local_30 = "bool QWidgetPrivate::setMinimumSize_helper(int&, int&)";
  local_2c = "default";
  QObject::objectName();
  FUN_4187a584(aQStack_40,auStack_44);
  uVar1 = QByteArray::data(aQStack_40);
  (**(code **)*puVar8)(puVar8);
  uVar2 = QMetaObject::className();
  QMessageLogger::warning
            ((char *)local_3c,"QWidget::setMinimumSize: (%s/%s) The largest allowed size is (%d,%d)"
             ,uVar1,uVar2,0xffffff,0xffffff);
  FUN_41873c34(aQStack_40);
  FUN_4186e0ca(auStack_44);
  local_3c[0] = 0xffffff;
  if (*param_1 < 0xffffff) {
    piVar3 = param_1;
  }
  else {
    piVar3 = local_3c;
  }
  iVar6 = *piVar3;
  *param_1 = iVar6;
  piVar3 = local_3c;
  if (*param_2 < 0xffffff) {
    piVar3 = param_2;
  }
  iVar7 = *piVar3;
  *param_2 = iVar7;
LAB_41882a02:
  if ((*param_1 < 0) || (*param_2 < 0)) {
    cVar9 = '\x01';
    local_3c[0] = 1;
    local_3c[1] = 0xe2f;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qwidget.cpp";
    local_30 = "bool QWidgetPrivate::setMinimumSize_helper(int&, int&)";
    local_2c = "default";
    QObject::objectName();
    FUN_4187a584(aQStack_40,auStack_44);
    uVar1 = QByteArray::data(aQStack_40);
    (**(code **)*puVar8)(puVar8);
    uVar2 = QMetaObject::className();
    QMessageLogger::warning
              ((char *)local_3c,
               "QWidget::setMinimumSize: (%s/%s) Negative sizes (%d,%d) are not possible",uVar1,
               uVar2,*param_1,*param_2);
    FUN_41873c34(aQStack_40);
    FUN_4186e0ca(auStack_44);
    local_3c[0] = 0;
    piVar3 = (int *)((uint)local_3c & *param_1 >> 0x20);
    if (cVar9 == '\0') {
      piVar3 = param_1;
    }
    iVar6 = *piVar3;
    *param_1 = iVar6;
    piVar3 = (int *)((uint)local_3c & *param_2 >> 0x20);
    if (cVar9 == '\0') {
      piVar3 = param_2;
    }
    iVar7 = *piVar3;
    *param_2 = iVar7;
  }
  createExtra(this);
  iVar4 = *(int *)(this + 0x40);
  if ((*(int *)(iVar4 + 0x28) == iVar6) && (*(int *)(iVar4 + 0x2c) == iVar7)) {
    uVar1 = 0;
  }
  else {
    *(int *)(iVar4 + 0x28) = iVar6;
    *(int *)(iVar4 + 0x2c) = iVar7;
    uVar1 = 1;
    if (iVar7 == 0) {
      bVar5 = 0;
    }
    else {
      bVar5 = 2;
    }
    if (iVar6 != 0) {
      bVar5 = bVar5 | 1;
    }
    *(byte *)(iVar4 + 0x44) = *(byte *)(iVar4 + 0x44) & 0xfc | bVar5;
  }
  return uVar1;
}
