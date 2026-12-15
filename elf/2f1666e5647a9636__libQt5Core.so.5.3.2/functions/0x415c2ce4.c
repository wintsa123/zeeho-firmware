// 功能：QStateMachinePrivate：初始化 Animation。
// 名称：initializeAnimation
// 地址：0x415c2ce4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::initializeAnimation(QAbstractAnimation*, QPropertyAssignment const&) */

QAbstractAnimation *
QStateMachinePrivate::initializeAnimation(QAbstractAnimation *param_1,QPropertyAssignment *param_2)

{
  undefined1 *puVar1;
  QAnimationGroup *this;
  int iVar2;
  QPropertyAnimation *pQVar3;
  QObject *in_r2;
  int in_r3;
  int iVar4;
  undefined1 *local_48;
  undefined1 *puStack_44;
  QPropertyAnimation *local_40;
  undefined1 *local_3c;
  QPropertyAnimation *local_38;
  undefined1 *local_34;
  uint local_30;

  local_48 = QListData::shared_null;
  puStack_44 = QListData::shared_null;
  this = (QAnimationGroup *)
         QMetaObject::cast((QMetaObject *)&QAnimationGroup::staticMetaObject,in_r2);
  if (this == (QAnimationGroup *)0x0) {
    pQVar3 = (QPropertyAnimation *)
             QMetaObject::cast((QMetaObject *)&QPropertyAnimation::staticMetaObject,in_r2);
    if (pQVar3 != (QPropertyAnimation *)0x0) {
      iVar4 = QPropertyAnimation::targetObject(pQVar3);
      iVar2 = FUN_414d7c6a();
      if (iVar4 == iVar2) {
        QPropertyAnimation::propertyName();
        iVar4 = FUN_414d7b48(in_r3 + 8,(QVariantAnimation *)&local_38);
        FUN_414d7bbc((QVariantAnimation *)&local_38);
        if (iVar4 != 0) {
          QVariantAnimation::endValue((QVariantAnimation *)&local_38);
          ::QVariant::~QVariant((QVariant *)&local_38);
          if ((local_30 & 0x3fffffff) == 0) {
            QVariantAnimation::setEndValue((QVariant *)pQVar3);
            local_38 = pQVar3;
            FUN_414d56f0(&puStack_44,(QVariantAnimation *)&local_38);
          }
          local_38 = pQVar3;
          FUN_414d56f0(&local_48,(QVariantAnimation *)&local_38);
        }
      }
    }
  }
  else {
    for (iVar4 = 0; iVar2 = QAnimationGroup::animationCount(this), iVar4 < iVar2; iVar4 = iVar4 + 1)
    {
      QAnimationGroup::animationAt(this,iVar4);
      local_38 = (QPropertyAnimation *)QListData::shared_null;
      local_34 = QListData::shared_null;
      initializeAnimation((QAbstractAnimation *)&local_40,param_2);
      puVar1 = local_3c;
      pQVar3 = local_40;
      local_40 = local_38;
      local_38 = pQVar3;
      local_3c = local_34;
      local_34 = puVar1;
      FUN_415c64e6((QAbstractAnimation *)&local_40);
      FUN_415c7080(&local_48,&local_38);
      FUN_415c7080(&puStack_44,&local_34);
      FUN_415c64e6(&local_38);
    }
  }
  FUN_414d5780(param_1,&local_48);
  FUN_414d5780(param_1 + 4,&puStack_44);
  FUN_414d5570(&puStack_44);
  FUN_414d5570(&local_48);
  return param_1;
}
