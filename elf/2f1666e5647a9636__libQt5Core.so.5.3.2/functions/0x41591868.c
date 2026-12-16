// 功能：实现 fromVariant：处理相关业务逻辑；调用 QJsonValue::fromVariant、QVariant::userType、QVariant::toBool、QJsonValue、QVariant::toDouble，操作全局量 LAB_41591966，按多分支选择处理路径，读写参数对象字段。
// 名称：fromVariant
// 地址：0x41591868
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::fromVariant(QVariant const&) */

QVariant * QJsonValue::fromVariant(QVariant *param_1)

{
  bool bVar1;
  int iVar2;
  QVariant *in_r1;
  int in_r2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  QStringList aQStack_1c [4];
  int local_18 [2];

  local_18[0] = in_r2;
  iVar2 = ::QVariant::userType(in_r1);
  if (iVar2 < 0xc) {
    switch(iVar2) {
    case 1:
      bVar1 = (bool)::QVariant::toBool();
      QJsonValue((QJsonValue *)param_1,bVar1);
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
switchD_41591882_caseD_2:
      uVar3 = ::QVariant::toDouble((bool *)in_r1);
      QJsonValue((QJsonValue *)param_1,(double)CONCAT44(extraout_s1,uVar3));
      return param_1;
    default:
      goto switchD_41591882_caseD_7;
    case 8:
      ::QVariant::toMap();
      QJsonObject::fromVariantMap((QJsonObject *)local_18,(QMap *)aQStack_1c);
      QJsonValue((QJsonValue *)param_1,(QJsonObject *)local_18);
      QJsonObject::~QJsonObject((QJsonObject *)local_18);
      FUN_4156fcfc(aQStack_1c);
      break;
    case 9:
      ::QVariant::toList();
      QJsonArray::fromVariantList((QJsonArray *)local_18,(QList *)aQStack_1c);
      QJsonValue((QJsonValue *)param_1,(QJsonArray *)local_18);
      QJsonArray::~QJsonArray((QJsonArray *)local_18);
      FUN_4156f1da(aQStack_1c);
      break;
    case 10:
      ::QVariant::toString();
      QJsonValue((QJsonValue *)param_1,(QString *)local_18);
      goto LAB_41591966;
    case 0xb:
      ::QVariant::toStringList();
      QJsonArray::fromStringList((QJsonArray *)local_18,aQStack_1c);
      QJsonValue((QJsonValue *)param_1,(QJsonArray *)local_18);
      QJsonArray::~QJsonArray((QJsonArray *)local_18);
      FUN_414dac86(aQStack_1c);
    }
  }
  else {
    if (iVar2 == 0x26) goto switchD_41591882_caseD_2;
switchD_41591882_caseD_7:
    ::QVariant::toString();
    if (*(int *)(local_18[0] + 4) == 0) {
      QJsonValue((QJsonValue *)param_1);
    }
    else {
      QJsonValue((QJsonValue *)param_1,(QString *)local_18);
    }
LAB_41591966:
    FUN_414d7bdc(local_18);
  }
  return param_1;
}
