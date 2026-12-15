// 功能：构造 SetupGnUserUpdate 对象。
// 名称：SetupGnUserUpdate
// 地址：0x6eedc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdate::SetupGnUserUpdate() */

SetupGnUserUpdate * __thiscall SetupGnUserUpdate::SetupGnUserUpdate(SetupGnUserUpdate *this)

{
  QList *pQVar1;
  SetupItem *pSVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  undefined4 uVar4;
  QList<QSharedPointer<SetupItem>> *pQVar5;
  SetupGnUserUpdate *pSVar6;
  RefCount *local_20;
  undefined4 local_1c;

  local_20 = SetupStrIdConst::setupGnUserUpdate;
  pSVar6 = this;
  local_1c = in_r3;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupGnUserUpdate);
  SetupItem::SetupItem((SetupItem *)this,(QString *)&local_20,1);
  QString::~QString((QString *)&local_20);
  *(undefined ***)this = &PTR__SetupGnUserUpdate_001870dc;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::clear
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)(this + 4));
  pQVar1 = operator_new(4);
  *(undefined4 **)pQVar1 = &QListData::shared_null;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::QSharedPointer
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_20,pQVar1);
  uVar3 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = local_1c;
  uVar4 = *(undefined4 *)(this + 4);
  *(RefCount **)(this + 4) = local_20;
  local_20 = (RefCount *)uVar4;
  local_1c = uVar3;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::~QSharedPointer
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupGnUUUSB0;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupGnUUUSB0);
  SetupExtendItem::SetupExtendItem
            ((SetupExtendItem *)pSVar2,(QString *)&local_20,createUSB0ConfirmationDialog,
             createUSB0ConfirmationDialog,pSVar6,createUSB0ConfirmationDialog);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupGnUserUpdateUSB0_00187064;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupGnUUUSB1;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupGnUUUSB1);
  SetupExtendItem::SetupExtendItem
            ((SetupExtendItem *)pSVar2,(QString *)&local_20,createUSB1ConfirmationDialog,
             createUSB1ConfirmationDialog,pSVar6,createUSB1ConfirmationDialog);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupGnUserUpdateUSB1_00187078;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupGnUUSD0;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupGnUUSD0);
  SetupExtendItem::SetupExtendItem
            ((SetupExtendItem *)pSVar2,(QString *)&local_20,createSDConfirmationDialog,
             createSDConfirmationDialog,pSVar6,createSDConfirmationDialog);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupGnUserUpdateSD0_0018708c;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupGnUUSD1;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupGnUUSD1);
  SetupExtendItem::SetupExtendItem
            ((SetupExtendItem *)pSVar2,(QString *)&local_20,createSD1ConfirmationDialog,
             createSD1ConfirmationDialog,pSVar6,createSD1ConfirmationDialog);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupGnUserUpdateSD1_001870a0;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupGnUUAutoDetect;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupGnUUAutoDetect);
  SetupExtendItem::SetupExtendItem
            ((SetupExtendItem *)pSVar2,(QString *)&local_20,createAutoConfirmationDialog,
             createAutoConfirmationDialog,pSVar6,createAutoConfirmationDialog);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupGnUserUpdateAuto_001870b4;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupGnUUNvm;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupGnUUNvm);
  SetupExtendItem::SetupExtendItem
            ((SetupExtendItem *)pSVar2,(QString *)&local_20,createNvmConfirmationDialog,
             createNvmConfirmationDialog,pSVar6,createNvmConfirmationDialog);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupGnUserUpdateNvm_001870c8;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  return this;
}
