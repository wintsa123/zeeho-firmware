// 功能：由 QDialogButtonBox::qt_metacall（0x418d4588）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_418d427a
// 地址：0x418d427a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d427a(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  QAbstractButton *pQVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  QDialogButtonBox *this;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar5 = (undefined4 *)*param_4;
      puVar6 = (undefined4 *)param_4[1];
      if (((code *)*puVar6 == QDialogButtonBox::clicked) && (puVar6[1] == 0)) {
        *puVar5 = 0;
      }
      if (((code *)*puVar6 == QDialogButtonBox::accepted) && (puVar6[1] == 0)) {
        *puVar5 = 1;
      }
      if (((code *)*puVar6 == QDialogButtonBox::helpRequested) && (puVar6[1] == 0)) {
        *puVar5 = 2;
      }
      if (((code *)*puVar6 == QDialogButtonBox::rejected) && (puVar6[1] == 0)) {
        *puVar5 = 3;
      }
    }
switchD_418d4286_default:
    return;
  }
  switch(param_3) {
  // 从参数表取值并调用 clicked。
  case 0:
    QDialogButtonBox::clicked((QDialogButtonBox *)param_1,*(QAbstractButton **)param_4[1]);
    return;
  // 结束当前分派，不单独调用方法。
  case 1:
    break;
  // 转入共享处理分支 LAB_4185e108。
  case 2:
LAB_41861470:
    iVar4 = 2;
    goto LAB_4185e108;
  // 转入共享处理分支 LAB_4185e108。
  case 3:
LAB_4186c31c:
    iVar4 = 3;
    goto LAB_4185e108;
  // 分派至 clicked。
  case 4:
    param_1 = *(QObject **)(*(int *)(param_1 + 4) + 4);
    QObject::sender();
    pQVar3 = (QAbstractButton *)QMetaObject::cast((QObject *)&QAbstractButton::staticMetaObject);
    if (pQVar3 == (QAbstractButton *)0x0) {
switchD_418d3938_caseD_2:
      return;
    }
    QDialogButtonBox::clicked((QDialogButtonBox *)param_1,pQVar3);
    uVar2 = QDialogButtonBox::buttonRole((QDialogButtonBox *)param_1,pQVar3);
    switch(uVar2) {
    // 与下一编号共用处理逻辑。
    case 0:
    // 结束当前分派，不单独调用方法。
    case 5:
      break;
    // 与下一编号共用处理逻辑。
    case 1:
    // 转入共享处理分支 LAB_4186c31c。
    case 6:
      goto LAB_4186c31c;
    default:
      goto switchD_418d3938_caseD_2;
    // 转入共享处理分支 LAB_41861470。
    case 4:
      goto LAB_41861470;
    }
    break;
  // 分派至 removeButton。
  case 5:
    iVar4 = *(int *)(param_1 + 4);
    this = *(QDialogButtonBox **)(iVar4 + 4);
    pQVar3 = (QAbstractButton *)QObject::sender();
    if (pQVar3 != (QAbstractButton *)0x0) {
      uVar1 = *(undefined1 *)(iVar4 + 0x134);
      *(undefined1 *)(iVar4 + 0x134) = 1;
      QDialogButtonBox::removeButton(this,pQVar3);
      *(undefined1 *)(iVar4 + 0x134) = uVar1;
    }
    return;
  default:
    goto switchD_418d4286_default;
  }
  iVar4 = 1;
LAB_4185e108:
  QMetaObject::activate
            (param_1,(QMetaObject *)&QDialogButtonBox::staticMetaObject,iVar4,(void **)0x0);
  return;
}
