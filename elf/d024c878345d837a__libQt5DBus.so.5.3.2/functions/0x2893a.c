// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::property、FUN_0002ae1c、QVariant::userType、QVariant::constData、FUN_0002c16e，使用字符串 "_qdbus_slotCache"，并访问全局量 LAB_000289e4，根据条件分支处理。
// 名称：FUN_0002893a
// 地址：0x2893a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002893a(undefined4 param_1,char *param_2,Node *param_3,undefined4 param_4)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  Node *pNVar7;
  Node *local_58;
  int local_54;
  int local_50;
  QString aQStack_4c [4];
  undefined4 *local_48;
  Node *local_44;
  int local_40;
  undefined4 *local_3c;
  undefined4 *local_38 [5];

  if (param_2 == (char *)0x0) {
    return 0;
  }
  QObject::property((char *)local_38);
  pvVar1 = (void *)FUN_0002ae1c();
  pvVar2 = (void *)QVariant::userType();
  if (pvVar1 == pvVar2) {
    uVar3 = QVariant::constData();
    FUN_0002c16e(&local_58,uVar3);
  }
  else {
    local_44 = (Node *)&QHashData::shared_null;
    iVar5 = QVariant::convert((int)local_38,pvVar1);
    if (iVar5 == 0) {
      local_58 = (Node *)&QHashData::shared_null;
    }
    else {
      local_58 = local_44;
      local_44 = (Node *)&QHashData::shared_null;
    }
    FUN_0002af24(&local_44);
  }
  QVariant::~QVariant((QVariant *)local_38);
  QDBusMessage::member();
  QDBusMessage::signature();
  if (*(int *)(local_50 + 4) != 0) {
    FUN_0002a9b4((QString *)&local_54,*(int *)(local_50 + 4) + *(int *)(local_54 + 4) + 1);
    FUN_0002a90c((QString *)&local_54,0x2e);
    QString::append((QString *)&local_54);
  }
  puVar4 = (undefined4 *)FUN_0002b77c(&local_58,(QString *)&local_54,0);
  for (pNVar7 = (Node *)*puVar4; local_58 != pNVar7; pNVar7 = (Node *)QHashData::nextNode(pNVar7)) {
    if (param_3 == *(Node **)(pNVar7 + 0xc)) {
LAB_000289e4:
      iVar5 = operator==((QString *)(pNVar7 + 8),(QString *)&local_54);
      if (iVar5 != 0) {
        if (*(int *)(pNVar7 + 0x10) == -1) {
          iVar5 = 0;
        }
        else {
          FUN_0002817c(param_1,param_2,param_3,param_4,pNVar7 + 0x14,*(int *)(pNVar7 + 0x10));
        }
        goto LAB_00028ade;
      }
      break;
    }
    iVar5 = operator==((QString *)(pNVar7 + 8),(QString *)&local_54);
    if (iVar5 == 0) {
      if (local_58 != pNVar7) goto LAB_000289e4;
      break;
    }
  }
  uVar3 = (*(code *)**(undefined4 **)param_2)(param_2);
  QDBusMessage::member();
  QString::toUtf8_helper(aQStack_4c);
  FUN_00022f08((QVariant *)local_38);
  local_3c = &QArrayData::shared_null;
  local_44 = param_3;
  QDBusMessage::signature();
  local_40 = FUN_000268ea(uVar3,aQStack_4c,param_3,(QVariant *)local_38,&local_3c);
  FUN_00022f08((QVariant *)local_38);
  if (local_40 == -1) {
    local_38[0] = &QArrayData::shared_null;
    local_40 = FUN_000268ea(uVar3,aQStack_4c,param_3,(QVariant *)local_38,&local_3c);
    FUN_00022f08((QVariant *)local_38);
    if ((local_3c[1] != 2) ||
       (iVar6 = *(int *)((int)local_3c + local_3c[3] + 4), iVar5 = FUN_0002ad9c(), iVar6 != iVar5))
    {
      local_48 = local_3c;
      local_40 = -1;
      iVar5 = 0;
      local_3c = &QArrayData::shared_null;
      FUN_0002b22e((QVariant *)local_38,&local_3c);
      FUN_0002b086((QVariant *)local_38);
      FUN_0002b086(&local_48);
      FUN_0002bf38(&local_58,&local_54,&local_44);
      iVar6 = FUN_0002ae1c();
      QVariant::QVariant((QVariant *)local_38,iVar6,&local_58,0);
      QObject::setProperty(param_2,(QVariant *)"_qdbus_slotCache");
      QVariant::~QVariant((QVariant *)local_38);
      goto LAB_00028ad2;
    }
  }
  iVar5 = 1;
  FUN_0002bf38(&local_58,&local_54,&local_44);
  iVar6 = FUN_0002ae1c();
  QVariant::QVariant((QVariant *)local_38,iVar6,&local_58,0);
  QObject::setProperty(param_2,(QVariant *)"_qdbus_slotCache");
  QVariant::~QVariant((QVariant *)local_38);
  FUN_0002817c(param_1,param_2,param_3,param_4,&local_3c,local_40);
LAB_00028ad2:
  FUN_0002b086(&local_3c);
  FUN_00022f3c(aQStack_4c);
LAB_00028ade:
  FUN_00022f08(&local_50);
  FUN_00022f08(&local_54);
  FUN_0002af24(&local_58);
  return iVar5;
}
