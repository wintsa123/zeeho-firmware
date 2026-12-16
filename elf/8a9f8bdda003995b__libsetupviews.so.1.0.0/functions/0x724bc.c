// 功能：构造 SetupDiParental 对象。
// 名称：SetupDiParental
// 地址：0x724bc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDiParental::SetupDiParental() */

SetupDiParental * __thiscall SetupDiParental::SetupDiParental(SetupDiParental *this)

{
  QList *pQVar1;
  SetupItem *pSVar2;
  undefined4 in_r1;
  undefined4 uVar3;
  RefCount *pRVar4;
  QList<QSharedPointer<SetupItem>> *pQVar5;
  RefCount *local_20;
  undefined4 local_1c;

  local_20 = SetupStrIdConst::setupDiParentalCtrl;
  local_1c = in_r1;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupDiParentalCtrl);
  SetupItem::SetupItem((SetupItem *)this,&local_20,3);
  QString::~QString((QString *)&local_20);
  *(undefined ***)this = &PTR__SetupDiParental_0018782c;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::clear
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)(this + 4));
  pQVar1 = operator_new(4);
  *(undefined4 **)pQVar1 = &QListData::shared_null;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::QSharedPointer
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_20,pQVar1);
  uVar3 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = local_1c;
  pRVar4 = *(RefCount **)(this + 4);
  *(RefCount **)(this + 4) = local_20;
  local_20 = pRVar4;
  local_1c = uVar3;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::~QSharedPointer
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x14);
  local_20 = SetupStrIdConst::setupDi8;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupDi8);
  SetupItem::SetupItem(pSVar2,&local_20,9);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__DiParental8Ault_0018773c;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x14);
  local_20 = SetupStrIdConst::setupDi7;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupDi7);
  SetupItem::SetupItem(pSVar2,&local_20,9);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__DiParental7Nc17_00187750;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x14);
  local_20 = SetupStrIdConst::setupDi6;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupDi6);
  SetupItem::SetupItem(pSVar2,&local_20,9);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__DiParental6R_00187764;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x14);
  local_20 = SetupStrIdConst::setupDi5;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupDi5);
  SetupItem::SetupItem(pSVar2,&local_20,9);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__DiParental5_00187778;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x14);
  local_20 = SetupStrIdConst::setupDi4;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupDi4);
  SetupItem::SetupItem(pSVar2,&local_20,9);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__DiParental4PG13_0018778c;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x14);
  local_20 = SetupStrIdConst::setupDi3;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupDi3);
  SetupItem::SetupItem(pSVar2,&local_20,9);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__DiParental3PG_001877a0;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x14);
  local_20 = SetupStrIdConst::setupDi2;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupDi2);
  SetupItem::SetupItem(pSVar2,&local_20,9);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__DiParental2_001877b4;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x14);
  local_20 = SetupStrIdConst::setupDi1;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupDi1);
  SetupItem::SetupItem(pSVar2,&local_20,9);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__DiParental1G_001877c8;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  return this;
}
