// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAccessibleWidget::widget、QWidget::accessibleName、FUN_0001b912、FUN_0001bd48、QAbstractButton::text，操作全局量 LAB_0001bf98，根据条件分支处理，返回处理结果。
// 名称：FUN_0001bf48
// 地址：0x1bf48
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

QString * FUN_0001bf48(QString *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 **ppuVar2;
  QString *pQVar3;
  undefined4 *local_24;
  undefined4 *puStack_20;
  undefined4 *local_1c;

  local_24 = &QArrayData::shared_null;
  pQVar3 = param_1;
  puStack_20 = param_3;
  local_1c = param_4;
  if (param_3 == (undefined4 *)0x0) {
    ppuVar2 = &local_1c;
    QAccessibleWidget::widget();
    QWidget::accessibleName();
    puVar1 = local_1c;
    local_1c = local_24;
    local_24 = puVar1;
    FUN_0001b912(ppuVar2);
    if (local_24[1] != 0) goto LAB_0001bf98;
    FUN_0001bd48(param_2);
    QAbstractButton::text();
    puVar1 = local_1c;
    local_1c = local_24;
    local_24 = puVar1;
  }
  else {
    if ((param_3 != (undefined4 *)0x4) || (_value != 0)) goto LAB_0001bf98;
    ppuVar2 = &puStack_20;
    FUN_0001bd48(param_2);
    QAbstractButton::text();
    qt_accHotKey((QString *)&local_1c);
    puVar1 = local_1c;
    local_1c = local_24;
    local_24 = puVar1;
    FUN_0001b912((QString *)&local_1c);
  }
  FUN_0001b912(ppuVar2);
LAB_0001bf98:
  if (local_24[1] == 0) {
    QAccessibleWidget::text(&local_1c,param_2,param_3,0,pQVar3);
    puVar1 = local_1c;
    local_1c = local_24;
    local_24 = puVar1;
    FUN_0001b912(&local_1c);
  }
  qt_accStripAmp(param_1);
  FUN_0001b912(&local_24);
  return param_1;
}
