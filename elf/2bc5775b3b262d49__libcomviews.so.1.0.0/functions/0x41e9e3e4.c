// 功能：IconGrid：初始化 AllWidgets。
// 名称：initAllWidgets
// 地址：0x41e9e3e4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::initAllWidgets(QSharedPointer<QList<EntranceInfo_t> >) */

void __thiscall IconGrid::initAllWidgets(IconGrid *this,int *param_2)

{
  QDebug *pQVar1;
  SpHomeIcon *this_00;
  uint uVar2;
  QMapData *pQVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_8c;
  int local_88;
  int local_80;
  undefined4 local_70;
  QFontMetricsF aQStack_6c [4];
  QFont aQStack_68 [8];
  QFont aQStack_60 [8];
  RefCount *local_58;
  undefined1 auStack_54 [12];
  undefined4 local_48;
  undefined4 uStack_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  if (*param_2 == 0) {
    local_48 = 1;
    uStack_44 = 0xe2;
    local_40 = "base/gridwidget.cpp";
    local_3c = "void IconGrid::initAllWidgets(QSharedPointer<QList<EntranceInfo_t> >)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[IconGrid]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe2);
    QDebug::operator<<(pQVar1,"list is null");
    QDebug::~QDebug((QDebug *)&local_58);
  }
  else {
    local_70 = 0x70000;
    QSizePolicy::setControlType(&local_70,1);
    local_70 = local_70 & 0xffff0000;
    QFont::QFont(aQStack_68);
    QFont::setPointSize((int)aQStack_68);
    QFont::QFont(aQStack_60);
    QFont::setPointSize((int)aQStack_60);
    QFontMetricsF::QFontMetricsF(aQStack_6c,aQStack_60);
    iVar5 = *(int *)(*(int *)(this + 0x34) + 0xc) - *(int *)(*(int *)(this + 0x34) + 8);
    iVar6 = *(int *)(*(int *)*param_2 + 0xc) - *(int *)(*(int *)*param_2 + 8);
    if (iVar6 <= iVar5) {
      iVar5 = iVar6;
    }
    for (local_8c = 0; local_8c < iVar5; local_8c = local_8c + 1) {
      EntranceInfo_t::EntranceInfo_t
                ((EntranceInfo_t *)&local_58,
                 *(EntranceInfo_t **)
                  (*(int *)*param_2 + (*(int *)(*(int *)*param_2 + 8) + local_8c) * 4 + 0x10));
      this_00 = operator_new(0x7c);
      SpHomeIcon::SpHomeIcon(this_00,(QWidget *)this);
      uVar2 = QWidget::sizePolicy();
      local_70 = CONCAT13(local_70._3_1_ & 0xdf | (byte)(((uVar2 & 0x3fffffff) >> 0x1d) << 5),
                          (undefined3)local_70);
      QWidget::setSizePolicy(this_00,local_70);
      QPixmap::QPixmap((QPixmap *)&local_48,auStack_54,0);
      SpHomeIcon::setNormalImage((QPixmap *)this_00);
      QPixmap::~QPixmap((QPixmap *)&local_48);
      SpHomeIcon::setIconText((QString *)this_00);
      SpHomeIcon::setIconName((QString *)this_00);
      QObject::connect((QPixmap *)&local_48,this_00,"2itemClick(QString)",this,
                       "1itemClickSlot(QString)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_48);
      QFontMetricsF::width((QString *)aQStack_6c);
      QWidget::setFont((QFont *)this_00);
      if (1 < **(uint **)(this + 0x3c)) {
        pQVar3 = (QMapData *)QMapDataBase::createData();
        if (*(QMapNode<QString,SpHomeIcon*> **)(*(int *)(this + 0x3c) + 0xc) !=
            (QMapNode<QString,SpHomeIcon*> *)0x0) {
          puVar4 = (uint *)QMapNode<QString,SpHomeIcon*>::copy
                                     (*(QMapNode<QString,SpHomeIcon*> **)
                                       (*(int *)(this + 0x3c) + 0xc),pQVar3);
          uVar2 = *puVar4;
          *(uint **)(pQVar3 + 0xc) = puVar4;
          *puVar4 = uVar2 & 3 | (uint)(pQVar3 + 8);
        }
        iVar6 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x3c));
        if (iVar6 == 0) {
          QMapData<QString,SpHomeIcon*>::destroy(*(QMapData<QString,SpHomeIcon*> **)(this + 0x3c));
        }
        *(QMapData **)(this + 0x3c) = pQVar3;
        QMapDataBase::recalcMostLeftNode();
      }
      local_88 = 0;
      iVar6 = *(int *)(*(int *)(this + 0x3c) + 0xc);
      local_80 = *(int *)(this + 0x3c) + 8;
      while (iVar7 = iVar6, iVar7 != 0) {
        iVar6 = operator<((QString *)(iVar7 + 0xc),(QString *)&local_58);
        if (iVar6 == 0) {
          iVar6 = *(int *)(iVar7 + 4);
          local_88 = iVar7;
        }
        else {
          iVar6 = *(int *)(iVar7 + 8);
        }
        local_80 = iVar7;
      }
      if ((local_88 == 0) ||
         (iVar6 = operator<((QString *)&local_58,(QString *)(local_88 + 0xc)), iVar6 != 0)) {
        iVar6 = QMapDataBase::createNode
                          (*(int *)(this + 0x3c),0x14,(QMapNodeBase *)0x4,SUB41(local_80,0));
        *(RefCount **)(iVar6 + 0xc) = local_58;
        QtPrivate::RefCount::ref(local_58);
        *(SpHomeIcon **)(iVar6 + 0x10) = this_00;
      }
      else {
        *(SpHomeIcon **)(local_88 + 0x10) = this_00;
      }
      QList<QString>::append((QList<QString> *)(this + 0x38),(QString *)&local_58);
      EntranceInfo_t::~EntranceInfo_t((EntranceInfo_t *)&local_58);
    }
    reposWidgets(this,(QList *)(this + 0x38));
    QFontMetricsF::~QFontMetricsF(aQStack_6c);
    QFont::~QFont(aQStack_60);
    QFont::~QFont(aQStack_68);
  }
  return;
}
