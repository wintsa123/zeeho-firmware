// 功能：由 QTextBrowser::qt_metacall（0x418ffc94）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_418fee68
// 地址：0x418fee68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fee68(QTextBrowser *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_14;
  undefined4 uStack_10;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == QTextBrowser::backwardAvailable) && (puVar3[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar3 == QTextBrowser::forwardAvailable) && (puVar3[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar3 == QTextBrowser::historyChanged) && (puVar3[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar3 == QTextBrowser::sourceChanged) && (puVar3[1] == 0)) {
      *puVar1 = 3;
    }
    if (((code *)*puVar3 == QTextBrowser::highlighted) && (puVar3[1] == 0)) {
      *puVar1 = 4;
    }
    if (((code *)*puVar3 == QTextBrowser::highlighted) && (puVar3[1] == 0)) {
      *puVar1 = 5;
    }
    if ((code *)*puVar3 != QTextBrowser::anchorClicked) {
      return;
    }
    if (puVar3[1] == 0) {
      *puVar1 = 6;
      return;
    }
    return;
  }
  local_14 = param_2;
  uStack_10 = param_3;
  switch(param_3) {
  // 分派至 backwardAvailable。
  case 0:
    QTextBrowser::backwardAvailable(SUB41(param_1,0));
    break;
  // 分派至 forwardAvailable。
  case 1:
    QTextBrowser::forwardAvailable(SUB41(param_1,0));
    break;
  // 分派至 historyChanged。
  case 2:
    QTextBrowser::historyChanged(param_1);
    break;
  // 从参数表取值并调用 sourceChanged。
  case 3:
    QTextBrowser::sourceChanged(param_1,(QUrl *)param_4[1]);
    break;
  // 从参数表取值并调用 highlighted。
  case 4:
    QTextBrowser::highlighted(param_1,(QUrl *)param_4[1]);
    break;
  // 从参数表取值并调用 highlighted。
  case 5:
    QTextBrowser::highlighted(param_1,(QString *)param_4[1]);
    break;
  // 从参数表取值并调用 anchorClicked。
  case 6:
    QTextBrowser::anchorClicked(param_1,(QUrl *)param_4[1]);
    break;
  // 通过函数指针转发，具体目标待核。
  case 7:
    (**(code **)(*(int *)param_1 + 0xec))(param_1,param_4[1]);
    break;
  // 通过函数指针转发，具体目标待核。
  case 8:
    pcVar2 = *(code **)(*(int *)param_1 + 0xf0);
    goto LAB_418feed8;
  // 通过函数指针转发，具体目标待核。
  case 9:
    pcVar2 = *(code **)(*(int *)param_1 + 0xf4);
    goto LAB_418feed8;
  // 通过函数指针转发，具体目标待核。
  case 10:
    pcVar2 = *(code **)(*(int *)param_1 + 0xf8);
    goto LAB_418feed8;
  // 通过函数指针转发，具体目标待核。
  case 0xb:
    pcVar2 = *(code **)(*(int *)param_1 + 0xfc);
LAB_418feed8:
    (*pcVar2)();
    break;
  // 调用 FUN_4186e0ca。
  case 0xc:
    iVar4 = *(int *)(param_1 + 4);
    *(undefined1 *)(iVar4 + 0x1d4) = 1;
    QUrl::path(&local_14,iVar4 + 0x1cc,0x7f00000);
    *(bool *)(iVar4 + 0x1d5) = *(int *)(local_14 + 4) != 0;
    FUN_4186e0ca(&local_14);
    break;
  // 调用 FUN_418fed24 处理参数表中的数据。
  case 0xd:
    FUN_418fed24(*(undefined4 *)(param_1 + 4),param_4[1]);
    break;
  // 调用 FUN_418fed86 处理参数表中的数据。
  case 0xe:
    FUN_418fed86(*(undefined4 *)(param_1 + 4),param_4[1],param_3,param_4,param_1);
  }
  return;
}
