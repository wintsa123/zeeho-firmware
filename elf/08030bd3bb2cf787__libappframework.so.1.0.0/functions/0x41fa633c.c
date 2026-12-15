// 功能：配置并启动移动动画：检查动画对象及两个属性动画弱指针有效后，为它们设置起止 QPoint 和时长，最后调用 QAbstractAnimation::start。
// 名称：start
// 地址：0x41fa633c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::MoveAnimationAction::start(int) */

void spappframework::MoveAnimationAction::start(int param_1)

{
  int iVar1;
  QVariant *pQVar2;
  undefined4 uVar3;
  QWeakPointer<QObject> *pQVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  QVariant aQStack_30 [20];

  iVar1 = QWeakPointer<QObject>::isNull((QWeakPointer<QObject> *)(param_1 + 8));
  if (iVar1 == 0) {
    pQVar4 = (QWeakPointer<QObject> *)(param_1 + 0x10);
    iVar1 = QWeakPointer<QObject>::isNull(pQVar4);
    if (iVar1 == 0) {
      pQVar2 = (QVariant *)QWeakPointer<QObject>::data(pQVar4);
      QVariant::QVariant(aQStack_30,*(QPoint **)(param_1 + 0x34));
      QVariantAnimation::setStartValue(pQVar2);
      QVariant::~QVariant(aQStack_30);
      pQVar2 = (QVariant *)QWeakPointer<QObject>::data(pQVar4);
      local_38 = *(undefined4 *)(param_1 + 0x24);
      uStack_34 = *(undefined4 *)(param_1 + 0x28);
      QVariant::QVariant(aQStack_30,(QPoint *)&local_38);
      QVariantAnimation::setEndValue(pQVar2);
      QVariant::~QVariant(aQStack_30);
      iVar1 = QWeakPointer<QObject>::data(pQVar4);
      QVariantAnimation::setDuration(iVar1);
    }
    pQVar4 = (QWeakPointer<QObject> *)(param_1 + 0x18);
    iVar1 = QWeakPointer<QObject>::isNull(pQVar4);
    if (iVar1 == 0) {
      pQVar2 = (QVariant *)QWeakPointer<QObject>::data(pQVar4);
      local_38 = *(undefined4 *)(param_1 + 0x24);
      uStack_34 = *(undefined4 *)(param_1 + 0x28);
      QVariant::QVariant(aQStack_30,(QPoint *)&local_38);
      QVariantAnimation::setStartValue(pQVar2);
      QVariant::~QVariant(aQStack_30);
      pQVar2 = (QVariant *)QWeakPointer<QObject>::data(pQVar4);
      QVariant::QVariant(aQStack_30,*(QPoint **)(param_1 + 0x3c));
      QVariantAnimation::setEndValue(pQVar2);
      QVariant::~QVariant(aQStack_30);
      iVar1 = QWeakPointer<QObject>::data(pQVar4);
      QVariantAnimation::setDuration(iVar1);
    }
    uVar3 = QWeakPointer<QObject>::data((QWeakPointer<QObject> *)(param_1 + 8));
    QAbstractAnimation::start(uVar3,0);
  }
  return;
}
