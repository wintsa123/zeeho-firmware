// 功能：构造 DashClustorActivity 对象。
// 名称：DashClustorActivity
// 地址：0xb979c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashClustorActivity::DashClustorActivity() */

DashClustorActivity * __thiscall DashClustorActivity::DashClustorActivity(DashClustorActivity *this)

{
  ActivityProperty *pAVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c [2];

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_021274ac;
  *(undefined ***)(this + 8) = &PTR__DashClustorActivity_021274f8;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  local_40 = 0;
  local_3c = 0;
  local_4c = QString::fromAscii_helper("dashclustor",0xb);
  local_38 = local_40;
  local_34 = local_3c;
  if (local_3c != 0) {
    FUN_000b9550(&local_34);
  }
  local_44 = QString::fromAscii_helper(":/dmimages/01_demo",0x12);
  local_48 = &QListData::shared_null;
  QList<QString>::append((QList<QString> *)&local_48,(QString *)&local_44);
  pAVar1 = operator_new(0x28);
  local_30 = local_38;
  local_2c[0] = local_34;
  if (local_34 != 0) {
    FUN_000b9550(local_2c);
  }
  spappframework::ActivityProperty::ActivityProperty
            (pAVar1,(QString *)&local_4c,1,
             (QSharedPointer<spappframework::ActivityEventCbk> *)&local_30,
             (QList<QString> *)&local_48,4,0,0);
  QSharedPointer<spappframework::ActivityEventCbk>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityEventCbk> *)&local_30);
  *(undefined ***)pAVar1 = &PTR__DashClustorProperty_02126d44;
  puVar2 = operator_new(0x10);
  puVar2[3] = pAVar1;
  puVar2[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<DashClustorProperty,QtSharedPointer::NormalDeleter>
              ::deleter;
  *puVar2 = 1;
  puVar2[1] = 1;
  iVar3 = *(int *)(this + 0x10);
  *(ActivityProperty **)(this + 0xc) = pAVar1;
  *(undefined4 **)(this + 0x10) = puVar2;
  if (iVar3 != 0) {
    FUN_000b9678();
  }
  QList<QString>::~QList((QList<QString> *)&local_48);
  QString::~QString((QString *)&local_44);
  QSharedPointer<spappframework::ActivityEventCbk>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityEventCbk> *)&local_38);
  QString::~QString((QString *)&local_4c);
  QSharedPointer<spappframework::ActivityEventCbk>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityEventCbk> *)&local_40);
  return this;
}
