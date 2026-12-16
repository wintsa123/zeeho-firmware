// 功能：构造 Frequency 对象。
// 名称：Frequency
// 地址：0x7657c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Frequency::Frequency() */

Frequency * __thiscall Frequency::Frequency(Frequency *this)

{
  QList *pQVar1;
  int iVar2;
  SetupItem *pSVar3;
  undefined4 in_r1;
  RefCount *pRVar4;
  QList<QSharedPointer<SetupItem>> *pQVar5;
  RefCount *local_20;
  int local_1c;

  local_20 = SetupStrIdConst::Frequency;
  local_1c = in_r1;
  QtPrivate::RefCount::ref(SetupStrIdConst::Frequency);
  SetupItem::SetupItem((SetupItem *)this,&local_20,3);
  QString::~QString((QString *)&local_20);
  *(undefined ***)this = &PTR__Frequency_00187e14;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::clear
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)(this + 4));
  pQVar1 = operator_new(4);
  *(undefined4 **)pQVar1 = &QListData::shared_null;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::QSharedPointer
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_20,pQVar1);
  iVar2 = *(int *)(this + 8);
  *(int *)(this + 8) = local_1c;
  pRVar4 = *(RefCount **)(this + 4);
  *(RefCount **)(this + 4) = local_20;
  local_20 = pRVar4;
  local_1c = iVar2;
  if (iVar2 != 0) {
    FUN_00076510();
  }
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar3 = operator_new(0x14);
  local_20 = SetupStrIdConst::Frequency5GHz;
  QtPrivate::RefCount::ref(SetupStrIdConst::Frequency5GHz);
  SetupItem::SetupItem(pSVar3,&local_20,9);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar3 = &PTR__Frequency5GHz_00187dec;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar3);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar3 = operator_new(0x14);
  local_20 = SetupStrIdConst::Frequency2_4GHz;
  QtPrivate::RefCount::ref(SetupStrIdConst::Frequency2_4GHz);
  SetupItem::SetupItem(pSVar3,&local_20,9);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar3 = &PTR__Frequency2_4GHz_00187e00;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar3);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  return this;
}
