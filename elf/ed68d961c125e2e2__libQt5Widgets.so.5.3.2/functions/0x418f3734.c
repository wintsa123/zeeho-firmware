// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QVariant::toInt、FUN_418c138c、QString::startsWith、QLocale::toInt，操作全局量 LAB_418f385a、LAB_418f3918，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f3734
// 地址：0x418f3734
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

QVariant *
FUN_418f3734(QVariant *param_1,int param_2,QString *param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QVariant *pQVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  uint *local_48;
  undefined4 local_44;
  uint local_40;
  QString *local_3c;
  uint *local_38;
  undefined *local_34;

  iVar1 = operator==((QString *)(param_2 + 0x16c),param_3);
  pQVar4 = (QVariant *)(param_2 + 0x170);
  if ((iVar1 != 0) && (*(int *)(*(int *)param_3 + 4) != 0)) {
    *param_5 = *(int *)(param_2 + 0x180);
    QVariant::QVariant(param_1,pQVar4);
    return param_1;
  }
  iVar1 = QVariant::toInt((bool *)(param_2 + 0x130));
  iVar2 = QVariant::toInt((bool *)(param_2 + 0x120));
  FUN_418c138c((QString *)&local_48,param_2,param_3,param_4);
  *param_5 = 2;
  if (iVar1 == iVar2) {
LAB_418f385a:
    iVar3 = QString::startsWith((QString *)&local_48,0x2d,1);
    iVar5 = 0;
    if ((iVar3 == 0) || (iVar2 < 0)) {
      local_40 = local_40 & 0xffffff00;
      if (*(int *)(param_2 + 0x1c0) == 10) {
        iVar3 = QLocale::toInt((QString *)(param_2 + 0xd8),(bool *)&local_48);
        if ((local_40 & 0xff) == 0) {
          uVar6 = QLocale::groupSeparator();
          iVar5 = QString::indexOf((QString *)&local_48,uVar6,0,1);
          if ((iVar5 != -1) && ((999 < iVar1 || (iVar2 < -999)))) {
            local_38 = local_48;
            FUN_4186dff2();
            uVar6 = QLocale::groupSeparator();
            QString::remove(&local_38,uVar6,1);
            iVar3 = QLocale::toInt((QString *)(param_2 + 0xd8),(bool *)&local_38);
            FUN_4186e0ca(&local_38);
          }
        }
      }
      else {
        iVar3 = QString::toInt((bool *)&local_48,(int)&local_40);
      }
      if ((char)local_40 == '\0') {
LAB_418f3918:
        iVar5 = 0;
      }
      else {
        if ((iVar3 < iVar2) || (iVar1 < iVar3)) {
          if (iVar1 != iVar2) {
            if (iVar3 < 0) {
              bVar7 = SBORROW4(iVar3,iVar2);
              iVar5 = iVar3 - iVar2;
            }
            else {
              bVar7 = SBORROW4(iVar1,iVar3);
              iVar5 = iVar1 - iVar3;
            }
            if (iVar5 < 0 == bVar7) {
              iVar5 = 1;
              goto LAB_418f391a;
            }
          }
          goto LAB_418f3918;
        }
        iVar5 = 2;
      }
LAB_418f391a:
      *param_5 = iVar5;
      goto LAB_418f37c4;
    }
  }
  else {
    if (local_48[1] != 0) {
      if (iVar2 < 0) {
        local_40 = 1;
        local_3c = (QString *)&DAT_41999072;
        iVar3 = QString::operator==((QString *)&local_48,1,&DAT_41999072);
        if (iVar3 != 0) goto LAB_418f37bc;
      }
      if (-1 < iVar1) {
        local_38 = (uint *)0x1;
        local_34 = &DAT_419a0976;
        iVar3 = QString::operator==((QString *)&local_48,1,&DAT_419a0976);
        if (iVar3 != 0) goto LAB_418f37bc;
      }
      goto LAB_418f385a;
    }
LAB_418f37bc:
    iVar5 = 1;
  }
  *param_5 = iVar5;
  iVar3 = iVar2;
LAB_418f37c4:
  if (*param_5 != 2) {
    if (iVar1 < 1) {
      iVar3 = iVar1;
    }
    else {
      iVar3 = iVar2;
    }
  }
  local_40 = param_2 + 0x104;
  local_34 = (undefined *)(param_2 + 0x108);
  local_3c = (QString *)&local_48;
  local_38 = &local_40;
  FUN_418f3ec6(&local_44,(QVariant *)&local_38);
  uVar6 = *(undefined4 *)param_3;
  *(undefined4 *)param_3 = local_44;
  local_44 = uVar6;
  FUN_4186e0ca(&local_44);
  QString::operator=((QString *)(param_2 + 0x16c),param_3);
  *(int *)(param_2 + 0x180) = *param_5;
  QVariant::QVariant((QVariant *)&local_38,iVar3);
  std::swap<QVariant::Private>((Private *)pQVar4,(Private *)&local_38);
  QVariant::~QVariant((QVariant *)&local_38);
  QVariant::QVariant(param_1,pQVar4);
  FUN_4186e0ca((QString *)&local_48);
  return param_1;
}
