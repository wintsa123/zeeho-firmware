// 功能：构造 SetupSmartPhone 对象。
// 名称：SetupSmartPhone
// 地址：0x8f540
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSmartPhone::SetupSmartPhone() */

SetupSmartPhone * __thiscall SetupSmartPhone::SetupSmartPhone(SetupSmartPhone *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  SetupExtendItem *pSVar4;
  QList<QSharedPointer<SetupItem>> *this_00;
  RefCount *local_2c;
  RefCount *local_28;
  undefined4 *local_24;

  local_2c = SetupStrIdConst::setupSmartPhone;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupSmartPhone);
  local_28 = (RefCount *)QString::fromAscii_helper("smart phone image path",0x16);
  SetupItemWithIcon::SetupItemWithIcon
            ((SetupItemWithIcon *)this,(QString *)&local_2c,(QString *)&local_28);
  QString::~QString((QString *)&local_28);
  QString::~QString((QString *)&local_2c);
  iVar1 = *(int *)(this + 8);
  *(undefined ***)this = &PTR__SetupSmartPhone_00187eb4;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  if (iVar1 != 0) {
    FUN_0008f4d0();
  }
  puVar2 = operator_new(4);
  *puVar2 = &QListData::shared_null;
  puVar3 = operator_new(0x10);
  puVar3[3] = puVar2;
  puVar3[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<QList<QSharedPointer<SetupItem>>,QtSharedPointer::NormalDeleter>
              ::deleter;
  *puVar3 = 1;
  puVar3[1] = 1;
  iVar1 = *(int *)(this + 8);
  *(undefined4 **)(this + 4) = puVar2;
  *(undefined4 **)(this + 8) = puVar3;
  if (iVar1 != 0) {
    FUN_0008f4d0();
  }
  this_00 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar4 = operator_new(0x18);
  local_28 = SetupStrIdConst::setupSmartPhone;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupSmartPhone);
  SetupExtendItem::SetupExtendItem(pSVar4,(QString *)&local_28,creatSPManagerListView);
  QString::~QString((QString *)&local_28);
  *(undefined ***)pSVar4 = &PTR__SetupManager_00187ea0;
  local_28 = (RefCount *)pSVar4;
  local_24 = operator_new(0x10);
  local_24[3] = pSVar4;
  local_24[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SetupItem,QtSharedPointer::NormalDeleter>::deleter
  ;
  *local_24 = 1;
  local_24[1] = 1;
  QList<QSharedPointer<SetupItem>>::append(this_00,(QSharedPointer *)&local_28);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_28);
  return this;
}
