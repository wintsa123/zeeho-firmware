// 功能：构造 SetupUSBTest 对象。
// 名称：SetupUSBTest
// 地址：0x74ea8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUSBTest::SetupUSBTest() */

SetupUSBTest * __thiscall SetupUSBTest::SetupUSBTest(SetupUSBTest *this)

{
  QList *pQVar1;
  SetupU0BCMode *this_00;
  SetupU1BCMode *this_01;
  SetupTestMode *this_02;
  undefined4 in_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  QList<QSharedPointer<SetupItem>> *pQVar4;
  RefCount *local_20;
  undefined4 local_1c;

  local_20 = SetupStrIdConst::setupUSBTest;
  local_1c = in_r1;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupUSBTest);
  SetupItem::SetupItem((SetupItem *)this,(QString *)&local_20,1);
  QString::~QString((QString *)&local_20);
  *(undefined ***)this = &PTR__SetupUSBTest_00187c98;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::clear
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)(this + 4));
  pQVar1 = operator_new(4);
  *(undefined4 **)pQVar1 = &QListData::shared_null;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::QSharedPointer
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_20,pQVar1);
  uVar2 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = local_1c;
  uVar3 = *(undefined4 *)(this + 4);
  *(RefCount **)(this + 4) = local_20;
  local_20 = (RefCount *)uVar3;
  local_1c = uVar2;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::~QSharedPointer
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_20);
  pQVar4 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_00 = operator_new(0x14);
  SetupU0BCMode::SetupU0BCMode(this_00);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_00);
  QList<QSharedPointer<SetupItem>>::append(pQVar4,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar4 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_01 = operator_new(0x14);
  SetupU1BCMode::SetupU1BCMode(this_01);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_01);
  QList<QSharedPointer<SetupItem>>::append(pQVar4,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  pQVar4 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
  this_02 = operator_new(0x14);
  SetupTestMode::SetupTestMode(this_02);
  QSharedPointer<SetupItem>::QSharedPointer
            ((QSharedPointer<SetupItem> *)&local_20,(SetupItem *)this_02);
  QList<QSharedPointer<SetupItem>>::append(pQVar4,(QSharedPointer *)&local_20);
  QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_20);
  return this;
}
