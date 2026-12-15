// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b7028、FUN_418b5f12、FUN_4186dff2、QString::toLatin1_helper、QObject::property，使用字符串 "class"，并访问全局量 LAB_418b71d0，根据条件分支处理。
// 名称：FUN_418b70f4
// 地址：0x418b70f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b70f4(undefined4 *param_1,int *param_2,undefined4 *param_3,QString *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  QString *pQVar5;
  QWidget *this;
  undefined4 *puVar6;
  QString *pQVar7;
  undefined2 local_4c [2];
  undefined4 *local_48;
  QChar aQStack_44 [4];
  undefined4 *local_40;
  undefined4 uStack_3c;
  undefined4 *local_38 [2];
  uint local_30;

  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3);
  if (iVar1 != 0) {
    *param_1 = &QArrayData::shared_null;
    return param_1;
  }
  local_38[0] = param_3;
  piVar2 = (int *)FUN_418b7028(param_2 + 4,(QVariant *)local_38);
  piVar3 = (int *)FUN_418b5f12(piVar2,param_4,0);
  if (*piVar2 != *piVar3) {
    *param_1 = *(undefined4 *)(*piVar3 + 0xc);
    FUN_4186dff2();
    return param_1;
  }
  pQVar7 = (QString *)&local_40;
  QString::toLatin1_helper(pQVar7);
  QObject::property((char *)local_38);
  FUN_41873c34(pQVar7);
  if ((local_30 & 0x3fffffff) == 0) {
    FUN_418a7724(pQVar7,"class");
    iVar1 = QString::operator==(param_4,local_40,uStack_3c);
    if (iVar1 != 0) {
      (**(code **)*param_3)(param_3);
      uVar4 = QMetaObject::className();
      FUN_418b4aec(pQVar7,uVar4,0xffffffff);
      iVar1 = QString::indexOf(pQVar7,0x3a,0,1);
      if (iVar1 != -1) {
        QString::replace(pQVar7,0x3a,0x2d,1);
      }
LAB_418b71d0:
      pQVar5 = (QString *)FUN_418b5fbc(piVar2,param_4);
      QString::operator=(pQVar5,pQVar7);
      puVar6 = local_40;
      local_40 = &QArrayData::shared_null;
      *param_1 = puVar6;
      goto LAB_418b71e6;
    }
    FUN_418a7724(pQVar7,"style");
    iVar1 = QString::operator==(param_4,local_40,uStack_3c);
    if ((iVar1 != 0) && (this = (QWidget *)FUN_4188a9ce(param_3), this != (QWidget *)0x0)) {
      QWidget::style(this);
      iVar1 = QMetaObject::cast((QObject *)&PTR_PTR_41a28e20);
      if (iVar1 != 0) {
        puVar6 = (undefined4 *)FUN_418a9454();
        (**(code **)*puVar6)();
        uVar4 = QMetaObject::className();
        FUN_418b4aec(pQVar7,uVar4,0xffffffff);
        goto LAB_418b71d0;
      }
    }
  }
  local_48 = &QArrayData::shared_null;
  iVar1 = QVariant::type();
  if ((iVar1 == 0xb) || (iVar1 = QVariant::type(), iVar1 == 9)) {
    QVariant::toStringList();
    local_4c[0] = 0x20;
    QtPrivate::QStringList_join((QStringList *)pQVar7,aQStack_44,(int)local_4c);
    puVar6 = local_40;
    local_40 = local_48;
    local_48 = puVar6;
    FUN_4186e0ca(pQVar7);
    FUN_41873d40(aQStack_44);
  }
  else {
    QVariant::toString();
    puVar6 = local_40;
    local_40 = local_48;
    local_48 = puVar6;
    FUN_4186e0ca(pQVar7);
  }
  pQVar7 = (QString *)&local_48;
  pQVar5 = (QString *)FUN_418b5fbc(piVar2,param_4);
  QString::operator=(pQVar5,pQVar7);
  puVar6 = local_48;
  local_48 = &QArrayData::shared_null;
  *param_1 = puVar6;
LAB_418b71e6:
  FUN_4186e0ca(pQVar7);
  QVariant::~QVariant((QVariant *)local_38);
  return param_1;
}
