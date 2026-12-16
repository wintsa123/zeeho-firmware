// 功能：platformtheme：设置 PlatformUiSheet。
// 名称：setPlatformUiSheet
// 地址：0xd1e9c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setPlatformUiSheet() */

void __thiscall platformtheme::setPlatformUiSheet(platformtheme *this)

{
  platformtheme pVar1;
  int iVar2;
  char *pcVar3;
  platformtheme *ppVar4;
  undefined4 uVar5;
  platformtheme *ppVar6;
  undefined *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  QSharedPointer<QGraphicsScene> aQStack_38 [8];
  QSharedPointer<MyQGraphicsPixmapItem> aQStack_30 [12];

  ppVar6 = this + 0x1e4;
  QString::operator=((QString *)(this + 0x608),"/usr/local/share/festival_egg");
  pVar1 = this[0x55d];
  if (pVar1 == (platformtheme)0x19) {
    iVar2 = ConfigWord::GetInstance();
    ppVar4 = this + 0x430;
    if (*(char *)(iVar2 + 0x1c) == '\0') {
      if (this[0x55e] == (platformtheme)0x0) {
        QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
        QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_30,ppVar4);
        local_44 = &DAT_0018d65c;
        local_40 = 0;
        local_3c = 0;
        setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,(QString *)&local_44,&local_40,0,1);
        QString::~QString((QString *)&local_44);
        QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_30);
        QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
        uVar5 = 0;
      }
      else {
        QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
        QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_30,ppVar4);
        local_40 = 0;
        local_44 = &DAT_0018d68c;
        local_3c = 0;
        setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,(QString *)&local_44,&local_40,0,1);
        QString::~QString((QString *)&local_44);
        QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_30);
        QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
        uVar5 = 0xffffffbf;
      }
      *(undefined4 *)(this + 0x560) = uVar5;
      QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
      QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_30,this + 0x438);
      local_44 = &DAT_0018d6c8;
      local_40 = 0;
      local_3c = 0;
      setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,(QString *)&local_44,&local_40,0,1);
      QString::~QString((QString *)&local_44);
      QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_30);
      QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
      MyQGraphicsPixmapItem::setTransformCenter(*(MyQGraphicsPixmapItem **)(this + 0x438));
      *(undefined4 *)(this + 0x564) = 0xb8;
      *(undefined4 *)(this + 0x568) = 0x9f;
      *(undefined4 *)(this + 0x56c) = 0x5e;
      *(undefined4 *)(this + 0x570) = 0xda;
      goto LAB_000d20ce;
    }
    QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_30,ppVar4);
    local_44 = &DAT_0018d858;
    local_40 = 0;
    local_3c = 0;
    setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,(QString *)&local_44,&local_40,0,1);
    QString::~QString((QString *)&local_44);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_30);
    QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
    *(undefined4 *)(this + 0x560) = 0;
    QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_30,this + 0x438);
    local_44 = &DAT_0018d5a8;
    local_40 = 0;
    local_3c = 0;
    setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,(QString *)&local_44,&local_40,0,1);
    QString::~QString((QString *)&local_44);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_30);
    QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
    MyQGraphicsPixmapItem::setTransformCenter(*(MyQGraphicsPixmapItem **)(this + 0x438));
    *(undefined4 *)(this + 0x564) = 0xde;
    pcVar3 = "_ae5i26";
    *(undefined4 *)(this + 0x568) = 0x60;
    *(undefined4 *)(this + 0x56c) = 0x3b;
    *(undefined4 *)(this + 0x570) = 0x102;
  }
  else if (pVar1 == (platformtheme)0x80) {
    QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_30,this + 0x430);
    local_44 = &DAT_0018d6fc;
    local_40 = 0;
    local_3c = 0;
    setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,(QString *)&local_44,&local_40,0,1);
    QString::~QString((QString *)&local_44);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_30);
    QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
    *(undefined4 *)(this + 0x560) = 0;
    QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_30,this + 0x438);
    local_44 = &DAT_0018d734;
    local_40 = 0;
    local_3c = 0;
    setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,(QString *)&local_44,&local_40,0,1);
    QString::~QString((QString *)&local_44);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_30);
    QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
    MyQGraphicsPixmapItem::setTransformCenter(*(MyQGraphicsPixmapItem **)(this + 0x438));
    *(undefined4 *)(this + 0x564) = 0xde;
    pcVar3 = "_ae4";
    *(undefined4 *)(this + 0x568) = 0xa7;
    *(undefined4 *)(this + 0x56c) = 0x37;
    *(undefined4 *)(this + 0x570) = 0xc2;
  }
  else if (pVar1 == (platformtheme)0x1b) {
    QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_30,this + 0x430);
    local_44 = &DAT_0018d770;
    local_40 = 0;
    local_3c = 0;
    setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,(QString *)&local_44,&local_40,0,1);
    QString::~QString((QString *)&local_44);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_30);
    QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
    QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_30,this + 0x438);
    local_44 = &DAT_0018d7a8;
    local_40 = 0;
    local_3c = 0;
    setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,(QString *)&local_44,&local_40,0,1);
    QString::~QString((QString *)&local_44);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_30);
    QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
    MyQGraphicsPixmapItem::setTransformCenter(*(MyQGraphicsPixmapItem **)(this + 0x438));
    *(undefined4 *)(this + 0x564) = 0xde;
    pcVar3 = "_fb70";
    *(undefined4 *)(this + 0x568) = 0x60;
    *(undefined4 *)(this + 0x56c) = 0x30;
    *(undefined4 *)(this + 0x570) = 0x105;
  }
  else {
    if (pVar1 != (platformtheme)0x81) goto LAB_000d20ce;
    QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_30,this + 0x430);
    local_44 = &DAT_0018d7e4;
    local_40 = 0;
    local_3c = 0;
    setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,(QString *)&local_44,&local_40,0,1);
    QString::~QString((QString *)&local_44);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_30);
    QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
    *(undefined4 *)(this + 0x564) = 0xde;
    pcVar3 = "_fe42";
    *(undefined4 *)(this + 0x568) = 0x60;
  }
  QString::append((QString *)(this + 0x608),pcVar3);
LAB_000d20ce:
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30,this + 0x2c);
  setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30,this + 0x34);
  setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30,this + 0x44);
  setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30,this + 0x11c);
  setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30,this + 0x3c);
  setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30,this + 0x6c);
  setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30,this + 0x5c);
  local_3c = 0;
  local_40 = 0x44564000;
  setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,&local_40,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30,this + 100);
  local_3c = 0;
  local_40 = 0x44644000;
  setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,&local_40,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30,this + 0x54);
  setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30,this + 0x4c);
  setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30,this + 0x114);
  setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_30);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_30,this + 0x440);
  local_44 = &DAT_0018d81c;
  local_3c = 0;
  local_40 = 0x43540000;
  setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,(QString *)&local_44,&local_40,0,0);
  QString::~QString((QString *)&local_44);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_30);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_30,this + 0x124);
  local_44 = &DAT_0018d5e8;
  local_3c = 0;
  local_40 = 0x43c40000;
  setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,(QString *)&local_44,&local_40,0,0);
  QString::~QString((QString *)&local_44);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_30);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
  QSharedPointer<QGraphicsScene>::QSharedPointer(aQStack_38,ppVar6);
  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_30,this + 0x448);
  local_44 = &DAT_0018d624;
  local_40 = 0x43a88000;
  local_3c = 0x43520000;
  setQGraphicsPixmapItem(this,aQStack_38,aQStack_30,(QString *)&local_44,&local_40,0,0);
  QString::~QString((QString *)&local_44);
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_30);
  QSharedPointer<QGraphicsScene>::~QSharedPointer(aQStack_38);
  return;
}
