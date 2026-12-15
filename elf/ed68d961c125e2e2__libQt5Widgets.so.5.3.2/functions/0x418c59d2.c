// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、FUN_418c5804、QTextFormat::brushProperty、QColor::operator_cast_to_QVariant、QBrush::~QBrush，操作全局量 LAB_418c59ea，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c59d2
// 地址：0x418c59d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_418c59d2(QVariant *param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  QString *pQVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_30 [2];
  QString local_28 [12];

  pQVar3 = (QString *)local_30;
  if (param_4 == 7) {
    iVar4 = 0x84;
LAB_418c59ea:
    QVariant::QVariant(param_1,iVar4);
    return param_1;
  }
  iVar5 = *param_3;
  iVar4 = param_3[1];
  if (param_4 != 0) {
    FUN_418c5804(local_30,param_2,iVar5,iVar4);
    if ((param_4 == 8) || (param_4 == 9)) {
      QTextFormat::brushProperty((int)local_28);
      QColor::operator_cast_to_QVariant((QColor *)param_1);
      QBrush::~QBrush((QBrush *)local_28);
    }
    else if (param_4 == 6) {
      QTextCharFormat::font();
      QFont::operator_cast_to_QVariant((QFont *)param_1);
      QFont::~QFont((QFont *)local_28);
    }
    else if (param_4 == 3) {
      QTextFormat::stringProperty((int)local_28);
      QVariant::QVariant(param_1,local_28);
      FUN_4186e0ca(local_28);
    }
    else {
      *(undefined4 *)(param_1 + 8) = 0x80000000;
      *(undefined4 *)param_1 = 0;
    }
    QTextFormat::~QTextFormat((QTextFormat *)local_30);
    return param_1;
  }
  if ((((*(char *)(param_2 + 0x38) != '\0') && (iVar4 == 0)) && (*(int *)(param_2 + 0xc) <= iVar5))
     && (iVar5 <= *(int *)(param_2 + 0xc) + 5)) {
    uVar1 = FUN_418c44ac(param_2,1);
    FUN_418c4530(local_28,param_2,iVar5,uVar1);
    iVar2 = FUN_418c80c8(local_28);
    if (iVar2 != 0) {
      iVar4 = QDate::weekNumber((int *)local_28);
      goto LAB_418c59ea;
    }
  }
  if (((*(int *)(param_2 + 0x34) == 0) || (iVar5 != 0)) ||
     ((iVar4 < *(int *)(param_2 + 8) || (*(int *)(param_2 + 8) + 6 < iVar4)))) {
    FUN_418c4530(local_28,param_2,iVar5,iVar4);
    iVar4 = FUN_418c80c8(local_28);
    if (iVar4 != 0) {
      iVar4 = QDate::day();
      goto LAB_418c59ea;
    }
    local_30[0] = &QArrayData::shared_null;
    QVariant::QVariant(param_1,(QString *)local_30);
  }
  else {
    uVar1 = FUN_418c4494(param_2,iVar4);
    FUN_418c465a(local_28,param_2,uVar1);
    QVariant::QVariant(param_1,local_28);
    pQVar3 = local_28;
  }
  FUN_4186e0ca(pQVar3);
  return param_1;
}
