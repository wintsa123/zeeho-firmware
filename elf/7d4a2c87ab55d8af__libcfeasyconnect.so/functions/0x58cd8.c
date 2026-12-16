// 功能：BaseDialog：初始化 WarnView。
// 名称：initWarnView
// 地址：0x58cd8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseDialog::initWarnView() */

void __thiscall BaseDialog::initWarnView(BaseDialog *this)

{
  QGraphicsScene *this_00;
  MyQGraphicsPixmapItem *pMVar1;
  QDebug *this_01;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  QObject *pQVar6;
  QSharedPointer *pQVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  QSharedPointer<QGraphicsScene> aQStack_54 [8];
  QGraphicsScene *local_4c;
  QObject *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;

  pQVar7 = (QSharedPointer *)(this + 0x40);
  pQVar6 = *(QObject **)(*(int *)(this + 4) + 8);
  this_00 = operator_new(8);
  QGraphicsScene::QGraphicsScene(this_00,pQVar6);
  local_4c = this_00;
  local_48 = operator_new(0x10);
  uVar4 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(QGraphicsScene **)(local_48 + 0xc) = this_00;
  *(code **)(local_48 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<QGraphicsScene,QtSharedPointer::NormalDeleter>::deleter;
  *(undefined4 *)local_48 = 1;
  *(undefined4 *)(local_48 + 4) = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(local_48,SUB41(this_00,0));
  uVar2 = *(undefined4 *)(this + 0x44);
  *(QObject **)(this + 0x44) = local_48;
  uVar3 = *(undefined4 *)(this + 0x40);
  *(QGraphicsScene **)(this + 0x40) = local_4c;
  local_4c = (QGraphicsScene *)uVar3;
  local_48 = (QObject *)uVar2;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)&local_4c);
  QGraphicsScene::setItemIndexMethod(*(undefined4 *)(this + 0x40),0xffffffff);
  pMVar1 = operator_new(0x14);
  *(undefined4 *)pMVar1 = uVar4;
  *(undefined4 *)(pMVar1 + 4) = uVar5;
  *(undefined4 *)(pMVar1 + 8) = uVar8;
  *(undefined4 *)(pMVar1 + 0xc) = uVar9;
  *(undefined4 *)(pMVar1 + 0xc) = uVar4;
  *(undefined4 *)(pMVar1 + 0x10) = uVar5;
  MyQGraphicsPixmapItem::MyQGraphicsPixmapItem(pMVar1);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c,pMVar1);
  uVar2 = *(undefined4 *)(this + 0x4c);
  *(QObject **)(this + 0x4c) = local_48;
  uVar3 = *(undefined4 *)(this + 0x48);
  *(QGraphicsScene **)(this + 0x48) = local_4c;
  local_4c = (QGraphicsScene *)uVar3;
  local_48 = (QObject *)uVar2;
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c);
  pMVar1 = operator_new(0x14);
  *(undefined4 *)pMVar1 = uVar4;
  *(undefined4 *)(pMVar1 + 4) = uVar5;
  *(undefined4 *)(pMVar1 + 8) = uVar8;
  *(undefined4 *)(pMVar1 + 0xc) = uVar9;
  *(undefined4 *)(pMVar1 + 0xc) = uVar4;
  *(undefined4 *)(pMVar1 + 0x10) = uVar5;
  MyQGraphicsPixmapItem::MyQGraphicsPixmapItem(pMVar1);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c,pMVar1);
  uVar2 = *(undefined4 *)(this + 0x54);
  *(QObject **)(this + 0x54) = local_48;
  uVar3 = *(undefined4 *)(this + 0x50);
  *(QGraphicsScene **)(this + 0x50) = local_4c;
  local_4c = (QGraphicsScene *)uVar3;
  local_48 = (QObject *)uVar2;
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c);
  pMVar1 = operator_new(0x14);
  *(undefined4 *)pMVar1 = uVar4;
  *(undefined4 *)(pMVar1 + 4) = uVar5;
  *(undefined4 *)(pMVar1 + 8) = uVar8;
  *(undefined4 *)(pMVar1 + 0xc) = uVar9;
  *(undefined4 *)(pMVar1 + 0xc) = uVar4;
  *(undefined4 *)(pMVar1 + 0x10) = uVar5;
  MyQGraphicsPixmapItem::MyQGraphicsPixmapItem(pMVar1);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c,pMVar1);
  uVar2 = *(undefined4 *)(this + 0x5c);
  *(QObject **)(this + 0x5c) = local_48;
  uVar3 = *(undefined4 *)(this + 0x58);
  *(QGraphicsScene **)(this + 0x58) = local_4c;
  local_4c = (QGraphicsScene *)uVar3;
  local_48 = (QObject *)uVar2;
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c);
  pMVar1 = operator_new(0x14);
  *(undefined4 *)pMVar1 = uVar4;
  *(undefined4 *)(pMVar1 + 4) = uVar5;
  *(undefined4 *)(pMVar1 + 8) = uVar8;
  *(undefined4 *)(pMVar1 + 0xc) = uVar9;
  *(undefined4 *)(pMVar1 + 0xc) = uVar4;
  *(undefined4 *)(pMVar1 + 0x10) = uVar5;
  MyQGraphicsPixmapItem::MyQGraphicsPixmapItem(pMVar1);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c,pMVar1);
  uVar4 = *(undefined4 *)(this + 100);
  *(QObject **)(this + 100) = local_48;
  uVar5 = *(undefined4 *)(this + 0x60);
  *(QGraphicsScene **)(this + 0x60) = local_4c;
  local_4c = (QGraphicsScene *)uVar5;
  local_48 = (QObject *)uVar4;
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_54,pQVar7);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c,(QSharedPointer *)(this + 0x48));
  local_60 = &DAT_00087418;
  local_5c = 0x430f0000;
  local_58 = 0;
  uVar4 = 0x430f0000;
  uVar5 = 0;
  addSenceItem(this,aQStack_54,(QSharedPointer<QGraphicsScene> *)&local_4c,(QString *)&local_60,
               &local_5c,0,0x430f0000,0);
  QString::~QString((QString *)&local_60);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_54);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_54,pQVar7);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c,(QSharedPointer *)(this + 0x58));
  local_60 = &DAT_000873dc;
  local_58 = 0x43480000;
  local_5c = uVar5;
  addSenceItem(this,aQStack_54,(QSharedPointer<QGraphicsScene> *)&local_4c,(QString *)&local_60,
               &local_5c,0);
  QString::~QString((QString *)&local_60);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_54);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_54,pQVar7);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c,(QSharedPointer *)(this + 0x60));
  local_60 = &DAT_000873f0;
  local_58 = 0x43480000;
  local_5c = 0x441d0000;
  addSenceItem(this,aQStack_54,(QSharedPointer<QGraphicsScene> *)&local_4c,(QString *)&local_60,
               &local_5c,0);
  QString::~QString((QString *)&local_60);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_54);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_54,pQVar7);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c,(QSharedPointer *)(this + 0x50));
  local_60 = &DAT_00087404;
  local_58 = 0x43e28000;
  local_5c = uVar4;
  addSenceItem(this,aQStack_54,(QSharedPointer<QGraphicsScene> *)&local_4c,(QString *)&local_60,
               &local_5c,0);
  QString::~QString((QString *)&local_60);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<MyQGraphicsPixmapItem> *)&local_4c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_54);
  local_4c = (QGraphicsScene *)0x1;
  local_48 = (QObject *)0x493;
  local_44 = "../../../baseview/basedialog.cpp";
  local_40 = "void BaseDialog::initWarnView()";
  local_3c = "default";
  QMessageLogger::debug();
  this_01 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_54,"BaseDialog::initWarnView");
  QDebug::operator<<(this_01,0x493);
  QDebug::~QDebug((QDebug *)aQStack_54);
  return;
}
