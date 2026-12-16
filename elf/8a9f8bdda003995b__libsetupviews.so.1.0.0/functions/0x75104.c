// 功能：构造 SetupFactory 对象。
// 名称：SetupFactory
// 地址：0x75104
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFactory::SetupFactory() */

SetupFactory * __thiscall SetupFactory::SetupFactory(SetupFactory *this)

{
  QList *pQVar1;
  SetupUSBTest *this_00;
  SetupItem *pSVar2;
  SetupServo *this_01;
  SetupSystemDetection *this_02;
  SetupAECQuality *this_03;
  undefined4 uVar3;
  undefined4 uVar4;
  QList<QSharedPointer<SetupItem>> *pQVar5;
  RefCount *local_24;
  RefCount *local_20;
  undefined4 local_1c;

  local_24 = SetupStrIdConst::setupFactory;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupFactory);
  local_20 = (RefCount *)QString::fromAscii_helper("factory image path",0x12);
  SetupItemWithIcon::SetupItemWithIcon
            ((SetupItemWithIcon *)this,(QString *)&local_24,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  QString::~QString((QString *)&local_24);
  *(undefined ***)this = &PTR__SetupFactory_00187d60;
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
  this_00 = operator_new(0x14);
  SetupUSBTest::SetupUSBTest(this_00);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_00);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupUsbEyeTest;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupUsbEyeTest);
  SetupExtendItem::SetupExtendItem((SetupExtendItem *)pSVar2,(QString *)&local_20,creatUsbTest);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupUsbEyeTest_00187ce8;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupSpeakerTest;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupSpeakerTest);
  SetupExtendItem::SetupExtendItem((SetupExtendItem *)pSVar2,(QString *)&local_20,creatSpeakerTest);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupSpeakerTest_00187d10;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupNcmTest;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupNcmTest);
  SetupExtendItem::SetupExtendItem((SetupExtendItem *)pSVar2,(QString *)&local_20,creatNcmTest);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupNCMTest_00187cfc;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  pSVar2 = operator_new(0x18);
  local_20 = SetupStrIdConst::setupMicrophoneTest;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupMicrophoneTest);
  SetupExtendItem::SetupExtendItem
            ((SetupExtendItem *)pSVar2,(QString *)&local_20,creatMicrophoneTest);
  QString::~QString((QString *)&local_20);
  *(undefined ***)pSVar2 = &PTR__SetupMpTest_00187d24;
  QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_20,pSVar2);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_01 = operator_new(0x14);
  SetupServo::SetupServo(this_01);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_01);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_02 = operator_new(0x14);
  SetupSystemDetection::SetupSystemDetection(this_02);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_02);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar5 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_03 = operator_new(0x14);
  SetupAECQuality::SetupAECQuality(this_03);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_03);
  QList<QSharedPointer<SetupItem>>::append(pQVar5,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  return this;
}
