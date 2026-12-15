// 功能：BaseBar：设置 BtSignal。
// 名称：setBtSignal
// 地址：0x41e95f84
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::setBtSignal(int) */

void __thiscall BaseBar::setBtSignal(BaseBar *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QPixmap *pQVar3;
  undefined4 *local_48;
  QString aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_48 = &QListData::shared_null;
  QList<SpDisLabel*>::append
            ((QList<SpDisLabel*> *)&local_48,(SpDisLabel **)(*(int *)(this + 0x18) + 0x40));
  QList<SpDisLabel*>::append
            ((QList<SpDisLabel*> *)&local_48,(SpDisLabel **)(*(int *)(this + 0x18) + 0x44));
  QList<SpDisLabel*>::append
            ((QList<SpDisLabel*> *)&local_48,(SpDisLabel **)(*(int *)(this + 0x18) + 0x48));
  QList<SpDisLabel*>::append
            ((QList<SpDisLabel*> *)&local_48,(SpDisLabel **)(*(int *)(this + 0x18) + 0x4c));
  QList<SpDisLabel*>::append
            ((QList<SpDisLabel*> *)&local_48,(SpDisLabel **)(*(int *)(this + 0x18) + 0x50));
  if ((uint)param_1 < 6) {
    iVar2 = 0;
    while( true ) {
      if (iVar2 == param_1) break;
      pQVar3 = (QPixmap *)local_48[local_48[2] + iVar2 + 4];
      QString::QString(aQStack_44,":/images/01_gsmpage_on.png");
      QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
      SpDisLabel::setIcon(pQVar3);
      iVar2 = iVar2 + 1;
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::~QString(aQStack_44);
    }
    iVar2 = param_1;
    while( true ) {
      if ((int)(local_48[3] - local_48[2]) <= iVar2) break;
      pQVar3 = (QPixmap *)local_48[local_48[2] + iVar2 + 4];
      QString::QString(aQStack_44,":/images/01_gsm_off.png");
      QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
      SpDisLabel::setIcon(pQVar3);
      iVar2 = iVar2 + 1;
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::~QString(aQStack_44);
    }
    *(int *)(this + 0x24) = param_1;
  }
  local_40 = 1;
  uStack_3c = 0x156;
  local_38 = "base/basebar.cpp";
  local_34 = "void BaseBar::setBtSignal(int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"bt signal value:");
  QTextStream::operator<<(*(QTextStream **)pQVar1,param_1);
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug((QDebug *)aQStack_44);
  QList<SpDisLabel*>::~QList((QList<SpDisLabel*> *)&local_48);
  return;
}
