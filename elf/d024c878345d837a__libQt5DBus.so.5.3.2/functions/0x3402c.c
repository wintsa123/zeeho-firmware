// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusMessage::arguments、FUN_0002abc4、QVariant::toString、FUN_000242b0、QString::toUtf8_helper，操作全局量 LAB_00034100、LAB_0003410c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003402c
// 地址：0x3402c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0003402c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  QObject *this;
  undefined4 *puVar5;
  int iVar6;
  int local_68;
  QString local_64 [4];
  undefined4 local_60 [2];
  uint local_58;
  QObject aQStack_50 [16];
  undefined4 local_40;
  undefined4 uStack_3c;

  QDBusMessage::arguments();
  FUN_0002abc4((Private *)&local_40,0);
  QVariant::toString();
  FUN_000242b0((Private *)&local_40);
  QDBusMessage::arguments();
  FUN_0002abc4(aQStack_50,1);
  QVariant::toString();
  QString::toUtf8_helper(local_64);
  FUN_00022f08((Private *)&local_40);
  FUN_000242b0(aQStack_50);
  local_58 = 0x80000000;
  local_60[0] = 0;
  if ((*(int *)(param_2 + 8) << 0x1f < 0) &&
     (iVar1 = FUN_000333a4(*(undefined4 *)(param_2 + 4)), iVar1 != 0)) {
    iVar6 = *(int *)(iVar1 + 8);
    iVar2 = FUN_000338ac(iVar6);
    iVar6 = iVar6 + *(int *)(iVar6 + 0xc);
    if (*(int *)(local_68 + 4) == 0) {
      for (; iVar6 != iVar2; iVar6 = iVar6 + 8) {
        pcVar3 = (char *)(**(code **)**(undefined4 **)(iVar6 + 4))();
        iVar1 = QMetaObject::indexOfProperty(pcVar3);
        if (iVar1 != -1) {
          QMetaObject::property((int)&local_40);
          QMetaProperty::read(aQStack_50);
          std::swap<QVariant::Private>((Private *)local_60,(Private *)aQStack_50);
          QVariant::~QVariant((QVariant *)aQStack_50);
          break;
        }
      }
      goto LAB_00034100;
    }
    puVar5 = (undefined4 *)FUN_000338b8(iVar6,iVar2,(QString *)&local_68);
    puVar4 = (undefined4 *)FUN_000338ac(*(undefined4 *)(iVar1 + 8));
    if (puVar5 == puVar4) goto LAB_00034100;
    FUN_0002421c((Private *)&local_40,*puVar5);
    iVar1 = QString::operator==((QString *)&local_68,local_40,uStack_3c);
    if (iVar1 == 0) goto LAB_00034100;
    QObject::property((char *)&local_40);
    std::swap<QVariant::Private>((Private *)local_60,(Private *)&local_40);
    this = (QObject *)&local_40;
  }
  else {
LAB_00034100:
    puVar5 = (undefined4 *)(local_58 & 0x3fffffff);
    if ((((puVar5 != (undefined4 *)0x0) || ((*(uint *)(param_2 + 8) & 0x440) == 0)) ||
        (*(int *)(local_68 + 4) == 0)) ||
       (iVar1 = FUN_00037cb8(*(undefined4 *)(param_2 + 4),(QString *)&local_68), iVar1 == 0)) {
      iVar1 = 0;
      goto LAB_0003410c;
    }
    pcVar3 = (char *)(**(code **)**(undefined4 **)(param_2 + 4))();
    iVar2 = QMetaObject::indexOfProperty(pcVar3);
    if (iVar2 == -1) goto LAB_0003410c;
    (**(code **)**(undefined4 **)(param_2 + 4))();
    QMetaObject::property((int)&local_40);
    iVar2 = QMetaProperty::isScriptable((QObject *)&local_40);
    if (((iVar2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x19)) &&
       ((iVar2 = QMetaProperty::isScriptable((QObject *)&local_40), iVar2 != 0 ||
        (-1 < *(int *)(param_2 + 8) << 0x15)))) goto LAB_0003410c;
    QMetaProperty::read(aQStack_50);
    std::swap<QVariant::Private>((Private *)local_60,(Private *)aQStack_50);
    this = aQStack_50;
  }
  QVariant::~QVariant((QVariant *)this);
LAB_0003410c:
  if ((local_58 & 0x3fffffff) == 0) {
    if (iVar1 == 0) {
      FUN_000338fa(param_1,param_3,(QString *)&local_68);
    }
    else {
      FUN_00033978(param_1,param_3,(QString *)&local_68,local_64,puVar5);
    }
  }
  else {
    QVariant::QVariant((QVariant *)aQStack_50,(QVariant *)local_60);
    iVar1 = FUN_0002ee90();
    QVariant::QVariant((QVariant *)&local_40,iVar1,aQStack_50,0);
    FUN_00034738(param_1,param_3,(Private *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)aQStack_50);
  }
  QVariant::~QVariant((QVariant *)local_60);
  FUN_00022f3c(local_64);
  FUN_00022f08((QString *)&local_68);
  return param_1;
}
