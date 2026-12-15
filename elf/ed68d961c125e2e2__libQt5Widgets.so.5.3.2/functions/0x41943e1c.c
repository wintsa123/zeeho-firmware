// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariant::toLongLong、QLocale::toString、QVariant::toULongLong、QVariant::toDouble，操作全局量 LAB_41943e76、LAB_41943eea，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41943e1c
// 地址：0x41943e1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41943e1c(QString *param_1,bool *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  double dVar7;
  undefined4 extraout_s1;
  QDateTime aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28 [3];

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  iVar1 = QVariant::userType();
  if (iVar1 < 0x11) {
    switch(iVar1) {
    case 2:
    case 4:
      QVariant::toLongLong(param_2);
      QLocale::toString(CONCAT44(param_3 + 0x58,local_28));
      break;
    case 3:
    case 5:
      QVariant::toULongLong(param_2);
      QLocale::toString(CONCAT44(param_3 + 0x58,local_28));
      break;
    case 6:
      uVar5 = QVariant::toDouble(param_2);
      dVar7 = (double)CONCAT44(extraout_s1,uVar5);
      goto LAB_41943e76;
    default:
switchD_41943e4c_caseD_7:
      puVar2 = &local_2c;
      QVariant::toString();
      FUN_41945c2c(local_28,puVar2);
      uVar5 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = local_28[0];
      local_28[0] = uVar5;
      FUN_4186e0ca(local_28);
      goto LAB_41943eea;
    case 0xe:
      QVariant::toDate();
      puVar2 = &local_2c;
      QLocale::toString(puVar2,param_3 + 0x58,local_28,1);
      uVar5 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = local_2c;
      local_2c = uVar5;
      goto LAB_41943eea;
    case 0xf:
      local_2c = QVariant::toTime();
      QLocale::toString(local_28,param_3 + 0x58,&local_2c,1);
      break;
    case 0x10:
      QVariant::toDateTime();
      QDateTime::date();
      QLocale::toString(&local_2c,param_3 + 0x58,local_28,1);
      uVar5 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = local_2c;
      local_2c = uVar5;
      FUN_4186e0ca(&local_2c);
      QDateTime::~QDateTime(aQStack_30);
      puVar3 = *(uint **)param_1;
      if ((1 < *puVar3) || ((puVar3[2] & 0x7fffffff) < puVar3[1] + 2)) {
        QString::reallocData((uint)param_1,(bool)((char)puVar3[1] + '\x02'));
      }
      iVar4 = *(int *)param_1;
      iVar1 = *(int *)(iVar4 + 4);
      *(int *)(iVar4 + 4) = iVar1 + 1;
      iVar4 = iVar4 + *(int *)(iVar4 + 0xc);
      *(undefined2 *)(iVar4 + iVar1 * 2) = 0x20;
      *(undefined2 *)(iVar4 + iVar1 * 2 + 2) = 0;
      QVariant::toDateTime();
      local_2c = QDateTime::time();
      QLocale::toString(local_28,param_3 + 0x58,&local_2c,1);
      QString::append(param_1);
      FUN_4186e0ca(local_28);
      QDateTime::~QDateTime(aQStack_30);
      return param_1;
    }
  }
  else {
    if (iVar1 != 0x26) goto switchD_41943e4c_caseD_7;
    fVar6 = (float)QVariant::toFloat(param_2);
    dVar7 = (double)fVar6;
LAB_41943e76:
    QLocale::toString(dVar7,(char)local_28,param_3 + 0x58);
  }
  uVar5 = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = local_28[0];
  puVar2 = local_28;
  local_28[0] = uVar5;
LAB_41943eea:
  FUN_4186e0ca(puVar2);
  return param_1;
}
