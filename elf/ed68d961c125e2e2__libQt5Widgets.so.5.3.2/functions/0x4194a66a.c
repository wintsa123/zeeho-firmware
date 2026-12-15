// 功能：由 QListWidget::qt_metacall（0x4194ae54）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_4194a66a
// 地址：0x4194a66a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194a66a(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QObject *pQVar1;
  undefined4 uVar2;
  QListWidgetItem *pQVar3;
  QListWidgetItem *pQVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  QListWidget *this;
  QPersistentModelIndex aQStack_38 [4];
  QArrayData *local_34;
  QVariant aQStack_30 [16];
  QObject *pQStack_20;
  undefined4 uStack_1c;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar9 = (undefined4 *)*param_4;
      puVar10 = (undefined4 *)param_4[1];
      if (((code *)*puVar10 == QListWidget::itemPressed) && (puVar10[1] == 0)) {
        *puVar9 = 0;
      }
      if (((code *)*puVar10 == QListWidget::itemClicked) && (puVar10[1] == 0)) {
        *puVar9 = 1;
      }
      if (((code *)*puVar10 == QListWidget::itemDoubleClicked) && (puVar10[1] == 0)) {
        *puVar9 = 2;
      }
      if (((code *)*puVar10 == QListWidget::itemActivated) && (puVar10[1] == 0)) {
        *puVar9 = 3;
      }
      if (((code *)*puVar10 == QListWidget::itemEntered) && (puVar10[1] == 0)) {
        *puVar9 = 4;
      }
      if (((code *)*puVar10 == QListWidget::itemChanged) && (puVar10[1] == 0)) {
        *puVar9 = 5;
      }
      if (((code *)*puVar10 == QListWidget::currentItemChanged) && (puVar10[1] == 0)) {
        *puVar9 = 6;
      }
      if (((code *)*puVar10 == QListWidget::currentTextChanged) && (puVar10[1] == 0)) {
        *puVar9 = 7;
      }
      if (((code *)*puVar10 == QListWidget::currentRowChanged) && (puVar10[1] == 0)) {
        *puVar9 = 8;
      }
      if (((code *)*puVar10 == QListWidget::itemSelectionChanged) && (puVar10[1] == 0)) {
        *puVar9 = 9;
      }
    }
switchD_4194a67c_default:
    return;
  }
  switch(param_3) {
  // 结束当前分派，不单独调用方法。
  case 0:
    break;
  // 转入共享处理分支 LAB_41867e64。
  case 1:
    goto LAB_41867e64;
  // 转入共享处理分支 LAB_41868c98。
  case 2:
    goto LAB_41868c98;
  // 转入共享处理分支 LAB_41869720。
  case 3:
    goto LAB_41869720;
  // 转入共享处理分支 LAB_41862754。
  case 4:
    goto LAB_41862754;
  // 转入共享处理分支 LAB_4186a790。
  case 5:
    goto LAB_4186a790;
  // 从参数表取出多项参数传给 currentItemChanged。
  case 6:
    QListWidget::currentItemChanged
              ((QListWidget *)param_1,*(QListWidgetItem **)param_4[1],
               *(QListWidgetItem **)param_4[2]);
    return;
  // 从参数表取值并调用 currentTextChanged。
  case 7:
    QListWidget::currentTextChanged((QListWidget *)param_1,(QString *)param_4[1]);
    return;
  // 从参数表取值并调用 currentRowChanged。
  case 8:
    QListWidget::currentRowChanged((QListWidget *)param_1,*(int *)param_4[1]);
    return;
  // 通过 Qt 元对象激活信号。
  case 9:
    QMetaObject::activate(param_1,(QMetaObject *)&QListWidget::staticMetaObject,9,(void **)0x0);
    return;
  // 转入共享处理分支 LAB_4194a712。
  case 10:
    puVar9 = (undefined4 *)param_4[1];
    uVar8 = *(undefined4 *)param_4[2];
    goto LAB_4194a712;
  // 调用 FUN_4194af5c 处理参数表中的数据。
  case 0xb:
    puVar9 = (undefined4 *)param_4[1];
    uVar8 = 0;
LAB_4194a712:
    uVar7 = *puVar9;
    pQStack_20 = param_1;
    uStack_1c = uVar7;
    uVar2 = FUN_4194af5c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
    FUN_41948f12(&pQStack_20,uVar2,uVar7);
    QListView::scrollTo((QListView *)param_1,&pQStack_20,uVar8);
    return;
  // 清除，转交 clear。
  case 0xc:
    QListWidget::clear((QListWidget *)param_1);
    return;
  // 调用 FUN_4194af5c 处理参数表中的数据。
  case 0xd:
    puVar9 = (undefined4 *)param_4[1];
    pQVar1 = param_1 + 4;
    param_1 = *(QObject **)(*(int *)pQVar1 + 4);
    iVar6 = FUN_4194af5c(*(undefined4 *)(*(int *)pQVar1 + 0x18c));
    FUN_4194aff4(iVar6 + 8,*puVar9);
    break;
  // 通过 Qt 元对象激活信号。
  case 0xe:
    puVar9 = (undefined4 *)param_4[1];
    pQVar1 = param_1 + 4;
    param_1 = *(QObject **)(*(int *)pQVar1 + 4);
    iVar6 = FUN_4194af5c(*(undefined4 *)(*(int *)pQVar1 + 0x18c));
    FUN_4194aff4(iVar6 + 8,*puVar9);
LAB_41867e64:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QListWidget::staticMetaObject,1,(void **)(aQStack_30 + 0x20))
    ;
    return;
  // 通过 Qt 元对象激活信号。
  case 0xf:
    puVar9 = (undefined4 *)param_4[1];
    pQVar1 = param_1 + 4;
    param_1 = *(QObject **)(*(int *)pQVar1 + 4);
    iVar6 = FUN_4194af5c(*(undefined4 *)(*(int *)pQVar1 + 0x18c));
    FUN_4194aff4(iVar6 + 8,*puVar9);
LAB_41868c98:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QListWidget::staticMetaObject,2,(void **)(aQStack_30 + 0x20))
    ;
    return;
  // 通过 Qt 元对象激活信号。
  case 0x10:
    puVar9 = (undefined4 *)param_4[1];
    pQVar1 = param_1 + 4;
    param_1 = *(QObject **)(*(int *)pQVar1 + 4);
    iVar6 = FUN_4194af5c(*(undefined4 *)(*(int *)pQVar1 + 0x18c));
    FUN_4194aff4(iVar6 + 8,*puVar9);
LAB_41869720:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QListWidget::staticMetaObject,3,(void **)(aQStack_30 + 0x20))
    ;
    return;
  // 通过 Qt 元对象激活信号。
  case 0x11:
    puVar9 = (undefined4 *)param_4[1];
    pQVar1 = param_1 + 4;
    param_1 = *(QObject **)(*(int *)pQVar1 + 4);
    iVar6 = FUN_4194af5c(*(undefined4 *)(*(int *)pQVar1 + 0x18c));
    FUN_4194aff4(iVar6 + 8,*puVar9);
LAB_41862754:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QListWidget::staticMetaObject,4,(void **)(aQStack_30 + 0x20))
    ;
    return;
  // 通过 Qt 元对象激活信号。
  case 0x12:
    puVar9 = (undefined4 *)param_4[1];
    pQVar1 = param_1 + 4;
    param_1 = *(QObject **)(*(int *)pQVar1 + 4);
    iVar6 = FUN_4194af5c(*(undefined4 *)(*(int *)pQVar1 + 0x18c));
    FUN_4194aff4(iVar6 + 8,*puVar9);
LAB_4186a790:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QListWidget::staticMetaObject,5,(void **)(aQStack_30 + 0x20))
    ;
    return;
  // 从参数表取出多项参数传给 currentItemChanged。
  case 0x13:
    puVar9 = (undefined4 *)param_4[2];
    iVar5 = *(int *)(param_1 + 4);
    this = *(QListWidget **)(iVar5 + 4);
    QPersistentModelIndex::QPersistentModelIndex(aQStack_38,(QModelIndex *)param_4[1]);
    iVar6 = FUN_4194af5c(*(undefined4 *)(iVar5 + 0x18c));
    uVar8 = QPersistentModelIndex::row();
    pQVar3 = (QListWidgetItem *)FUN_4194aff4(iVar6 + 8,uVar8);
    iVar6 = FUN_4194af5c(*(undefined4 *)(iVar5 + 0x18c));
    pQVar4 = (QListWidgetItem *)FUN_4194aff4(iVar6 + 8,*puVar9);
    QListWidget::currentItemChanged(this,pQVar3,pQVar4);
    iVar6 = QPersistentModelIndex::isValid();
    if ((iVar6 == 0) || (pQVar3 == (QListWidgetItem *)0x0)) {
      local_34 = (QArrayData *)&QArrayData::shared_null;
    }
    else {
      (**(code **)(*(int *)pQVar3 + 0x10))(aQStack_30,pQVar3,0);
      QVariant::toString();
      QVariant::~QVariant(aQStack_30);
    }
    QListWidget::currentTextChanged(this,(QString *)&local_34);
    iVar6 = FUN_4186e0b6(local_34);
    if (iVar6 == 0) {
      QArrayData::deallocate(local_34,2,4);
    }
    iVar6 = QPersistentModelIndex::row();
    QListWidget::currentRowChanged(this,iVar6);
    QPersistentModelIndex::~QPersistentModelIndex(aQStack_38);
    return;
  // 通过函数指针转发，具体目标待核。
  case 0x14:
    iVar6 = *(int *)(param_1 + 4);
    if (*(char *)(iVar6 + 0x30c) == '\0') {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x41948c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(iVar6 + 0x18c) + 0x9c))
              (*(int **)(iVar6 + 0x18c),0,*(undefined4 *)(iVar6 + 0x308));
    return;
  // 调用 FUN_418cd85a 处理参数表中的数据。
  case 0x15:
    puVar9 = (undefined4 *)param_4[1];
    uVar8 = param_4[2];
    iVar6 = *(int *)(param_1 + 4);
    if (((*(char *)(iVar6 + 0x30c) != '\0') && (iVar5 = FUN_418cd85a(puVar9), iVar5 != 0)) &&
       (iVar5 = FUN_418cd85a(uVar8), iVar5 != 0)) {
      uVar8 = FUN_4194af5c(*(undefined4 *)(iVar6 + 0x18c));
      FUN_4194a310(uVar8,puVar9[1],*(undefined4 *)(iVar6 + 0x308),*puVar9);
    }
    return;
  default:
    goto switchD_4194a67c_default;
  }
  QMetaObject::activate
            (param_1,(QMetaObject *)&QListWidget::staticMetaObject,0,(void **)(aQStack_30 + 0x20));
  return;
}
