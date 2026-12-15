// 功能：由 SmartPhoneListView::qt_metacall（0xa7a5c）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_000a771c
// 地址：0xa771c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a771c(SmartPhoneListView *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  QVariant aQStack_28 [20];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == SmartPhoneListView::itemClicked) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == SmartPhoneListView::specialItemDataChanged) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == SmartPhoneListView::setIndexPress) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if ((code *)*puVar2 != SmartPhoneListView::listClicked) {
      return;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 3;
      return;
    }
    return;
  }
  switch(param_3) {
  // 从参数表取出多项参数传给 itemClicked。
  case 0:
    puVar1 = (undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
    SmartPhoneListView::itemClicked(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3],aQStack_28);
    goto LAB_000a77c0;
  // 从参数表取出多项参数传给 specialItemDataChanged。
  case 1:
    uVar3 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
    SmartPhoneListView::specialItemDataChanged(param_1,uVar3,aQStack_28,*(undefined1 *)param_4[3]);
    goto LAB_000a77c0;
  // 从参数表取出多项参数传给 setIndexPress。
  case 2:
    SmartPhoneListView::setIndexPress(param_1,*(int *)param_4[1],*(bool *)param_4[2]);
    break;
  // 从参数表取值并调用 listClicked。
  case 3:
    puVar1 = (undefined4 *)param_4[1];
    SmartPhoneListView::listClicked(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3]);
    break;
  // 分派至 exitList。
  case 4:
    SmartPhoneListView::exitList();
    break;
  // 从参数表取出多项参数传给 specialItemClicked。
  case 5:
    uVar3 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
    SmartPhoneListView::specialItemClicked(param_1,uVar3,aQStack_28);
LAB_000a77c0:
    QVariant::~QVariant(aQStack_28);
    break;
  // 从参数表取值并调用 listItemClicked。
  case 6:
    puVar1 = (undefined4 *)param_4[1];
    SmartPhoneListView::listItemClicked(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3]);
    break;
  // 从参数表取值并调用 setupItemChanged。
  case 7:
    SmartPhoneListView::setupItemChanged(param_1,*(QStandardItem **)param_4[1]);
    break;
  // 从参数表取值并调用 showHelpView。
  case 8:
    SmartPhoneListView::showHelpView(param_1,*(QStandardItem **)param_4[1]);
    break;
  // 从参数表取值并调用 exitHelpViewForDisableButton。
  case 9:
    SmartPhoneListView::exitHelpViewForDisableButton(param_1,*(bool *)param_4[1]);
    break;
  // 分派至 exitHelpView。
  case 10:
    SmartPhoneListView::exitHelpView(param_1);
    break;
  // 从参数表取值并调用 showHelpViewForDisButton。
  case 0xb:
    SmartPhoneListView::showHelpViewForDisButton(param_1,*(QStandardItem **)param_4[1]);
    break;
  // 从参数表取值并调用 changeDisableButtonState。
  case 0xc:
    SmartPhoneListView::changeDisableButtonState(param_1,*(undefined4 *)param_4[1]);
    break;
  // 分派至 updateModel。
  case 0xd:
    SmartPhoneListView::updateModel(param_1);
  }
  return;
}
