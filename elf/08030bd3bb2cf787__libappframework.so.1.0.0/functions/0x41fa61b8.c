// 功能：MoveAnimationAction：设置 TargetObj。
// 名称：setTargetObj
// 地址：0x41fa61b8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::MoveAnimationAction::setTargetObj(QWidget*, QWidget*) */

void __thiscall
spappframework::MoveAnimationAction::setTargetObj
          (MoveAnimationAction *this,QWidget *param_1,QWidget *param_2)

{
  int iVar1;
  QPropertyAnimation *pQVar2;
  QByteArray *pQVar3;
  QEasingCurve *pQVar4;
  QAbstractAnimation *pQVar5;
  QObject *pQVar6;
  QWeakPointer<QObject> *pQVar7;
  MoveAnimationAction *local_28;
  QPropertyAnimation *pQStack_24;
  QWidget *pQStack_20;

  local_28 = this;
  pQStack_24 = (QPropertyAnimation *)param_1;
  pQStack_20 = param_2;
  if (param_2 != (QWidget *)0x0) {
    pQVar7 = (QWeakPointer<QObject> *)(this + 0x18);
    iVar1 = QWeakPointer<QObject>::data(pQVar7);
    if (iVar1 == 0) {
      pQVar2 = operator_new(8);
      QPropertyAnimation::QPropertyAnimation(pQVar2,(QObject *)this);
      local_28 = (MoveAnimationAction *)
                 QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)pQVar2);
      pQStack_24 = pQVar2;
      QWeakPointer<QObject>::internalSet(pQVar7,(ExternalRefCountData *)local_28,(QObject *)pQVar2);
      QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)&local_28);
      pQVar3 = (QByteArray *)QWeakPointer<QObject>::data(pQVar7);
      QByteArray::QByteArray((QByteArray *)&local_28,"pos",-1);
      QPropertyAnimation::setPropertyName(pQVar3);
      QByteArray::~QByteArray((QByteArray *)&local_28);
      pQVar4 = (QEasingCurve *)QWeakPointer<QObject>::data(pQVar7);
      QEasingCurve::QEasingCurve((QEasingCurve *)&local_28,0);
      QVariantAnimation::setEasingCurve(pQVar4);
      QEasingCurve::~QEasingCurve((QEasingCurve *)&local_28);
      pQVar5 = (QAbstractAnimation *)
               QWeakPointer<QObject>::data((QWeakPointer<QObject> *)(this + 8));
      if (pQVar5 != (QAbstractAnimation *)0x0) {
        QWeakPointer<QObject>::data(pQVar7);
        QAnimationGroup::addAnimation(pQVar5);
      }
    }
    pQVar6 = (QObject *)QWeakPointer<QObject>::data(pQVar7);
    QPropertyAnimation::setTargetObject(pQVar6);
  }
  if (param_1 != (QWidget *)0x0) {
    pQVar7 = (QWeakPointer<QObject> *)(this + 0x10);
    iVar1 = QWeakPointer<QObject>::isNull(pQVar7);
    if (iVar1 != 0) {
      pQVar2 = operator_new(8);
      QPropertyAnimation::QPropertyAnimation(pQVar2,(QObject *)this);
      local_28 = (MoveAnimationAction *)
                 QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)pQVar2);
      pQStack_24 = pQVar2;
      QWeakPointer<QObject>::internalSet(pQVar7,(ExternalRefCountData *)local_28,(QObject *)pQVar2);
      QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)&local_28);
      pQVar3 = (QByteArray *)QWeakPointer<QObject>::data(pQVar7);
      QByteArray::QByteArray((QByteArray *)&local_28,"pos",-1);
      QPropertyAnimation::setPropertyName(pQVar3);
      QByteArray::~QByteArray((QByteArray *)&local_28);
      pQVar4 = (QEasingCurve *)QWeakPointer<QObject>::data(pQVar7);
      QEasingCurve::QEasingCurve((QEasingCurve *)&local_28,0);
      QVariantAnimation::setEasingCurve(pQVar4);
      QEasingCurve::~QEasingCurve((QEasingCurve *)&local_28);
      pQVar5 = (QAbstractAnimation *)
               QWeakPointer<QObject>::data((QWeakPointer<QObject> *)(this + 8));
      if (pQVar5 != (QAbstractAnimation *)0x0) {
        QWeakPointer<QObject>::data(pQVar7);
        QAnimationGroup::addAnimation(pQVar5);
      }
    }
    pQVar6 = (QObject *)QWeakPointer<QObject>::data(pQVar7);
    QPropertyAnimation::setTargetObject(pQVar6);
  }
  return;
}
