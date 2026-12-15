// 功能：构造 SetupSubtitleLanguage 对象。
// 名称：SetupSubtitleLanguage
// 地址：0x720d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSubtitleLanguage::SetupSubtitleLanguage() */

SetupSubtitleLanguage * __thiscall
SetupSubtitleLanguage::SetupSubtitleLanguage(SetupSubtitleLanguage *this)

{
  QList *pQVar1;
  SetupItem *pSVar2;
  undefined4 in_r1;
  undefined4 uVar3;
  RefCount *pRVar4;
  QList<QSharedPointer<SetupItem>> *pQVar5;
  RefCount *local_20;
  undefined4 local_1c;

  local_20 = SetupStrIdConst::setupSubtitleLanguage;
  local_1c = in_r1;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupSubtitleLanguage);
  SetupItem::SetupItem((SetupItem *)this,&local_20,3);
  QString::~QString((QString *)&local_20);
  *(undefined ***)this = &PTR__SetupSubtitleLanguage_001877dc;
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
  local_20 = SetupStrIdConst::setupSubtitleLanguageEn;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupSubtitleLanguageEn);
  SetupItem::SetupItem(pSVar2,&local_20,9);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SubtitleLanguageEn_001876c4;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x14);
  local_20 = SetupStrIdConst::setupSubtitleLanguageCh;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupSubtitleLanguageCh);
  SetupItem::SetupItem(pSVar2,&local_20,9);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SubtitleLanguageCh_001876d8;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  return this;
}
