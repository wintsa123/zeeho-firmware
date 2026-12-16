// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractItemView::model、QMetaObject::cast、QTableView::moveCursor、QAbstractItemView::currentIndex、FUN_418c4530，操作全局量 PTR_staticMetaObject_41a293e0、LAB_418c75ce，按多分支选择处理路径。
// 名称：FUN_418c7590
// 地址：0x418c7590
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_418c7590(undefined4 param_1,QAbstractItemView *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  QDate local_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;

  QAbstractItemView::model(param_2);
  iVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a293e0);
  if (iVar1 == 0) {
    QTableView::moveCursor(param_1,param_2,param_3,param_4);
    return param_1;
  }
  if (param_2[0x18] != (QAbstractItemView)0x0) goto LAB_418c75ce;
  QAbstractItemView::currentIndex();
  uVar2 = QAbstractItemView::model(param_2);
  FUN_418c4530(local_38,uVar2,local_28,uStack_24);
  switch(param_3) {
  case 0:
    break;
  case 1:
    break;
  case 2:
    QWidget::layoutDirection();
    break;
  case 3:
    QWidget::layoutDirection();
    break;
  case 4:
    iVar1 = QDate::year();
    iVar3 = QDate::month();
    iVar4 = 1;
    goto LAB_418c765e;
  case 5:
    iVar1 = QDate::year();
    iVar3 = QDate::month();
    iVar4 = QDate::daysInMonth();
LAB_418c765e:
    QDate::QDate(local_30,iVar1,iVar3,iVar4);
    goto switchD_418c75f4_default;
  case 6:
    goto LAB_418c768c;
  case 7:
LAB_418c768c:
    QDate::addMonths((int)local_40);
    goto switchD_418c75f4_default;
  case 8:
  case 9:
    goto switchD_418c75f4_caseD_8;
  default:
    goto switchD_418c75f4_default;
  }
  QDate::addDays(CONCAT44(local_38,local_40));
switchD_418c75f4_default:
  FUN_418c3b48(param_2,local_38,1);
switchD_418c75f4_caseD_8:
LAB_418c75ce:
  QAbstractItemView::currentIndex();
  return param_1;
}
