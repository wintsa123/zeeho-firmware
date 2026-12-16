// 功能：AmbientLightSetting：处理重绘事件。
// 名称：paintEvent
// 地址：0x13b1f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLightSetting::paintEvent(QPaintEvent*) */

void AmbientLightSetting::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  QTextOption *pQVar2;
  MenuPicInfo *this;
  QString *this_00;
  int extraout_r1;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint in_fpscr;
  undefined4 uVar10;
  QPainter aQStack_78 [4];
  undefined4 *local_74;
  QString aQStack_70 [4];
  int local_6c;
  QFont aQStack_68 [8];
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint *local_48;
  uint local_44;
  uint local_40 [5];

  QPainter::QPainter(aQStack_78,(QPaintDevice *)(param_1 + 8));
  QFont::QFont(aQStack_68);
  QPainter::save();
  QColor::QColor((QColor *)&local_48,3);
  QPen::QPen((QPen *)&local_58,(QColor *)&local_48);
  QPainter::setPen((QPen *)aQStack_78);
  QPen::~QPen((QPen *)&local_58);
  QString::QString((QString *)&local_48,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_68);
  QString::~QString((QString *)&local_48);
  QFont::setPixelSize((int)aQStack_68);
  QFont::setWeight((int)aQStack_68);
  QPainter::setFont((QFont *)aQStack_78);
  local_58 = 0x10;
  local_54 = 0x3e;
  local_50 = 0x23f;
  local_4c = 0x75;
  QString::QString(aQStack_70,&DAT_0019ee9b);
  QString::toUtf8_helper((QString *)&local_6c);
  pcVar8 = (char *)(local_6c + *(int *)(local_6c + 0xc));
  local_60 = *(uint *)(local_6c + 4);
  local_48 = local_40;
  pcVar3 = pcVar8 + local_60;
  if ((pcVar8 == (char *)0x0) && (pcVar3 != (char *)0x0)) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    QByteArray::~QByteArray((QByteArray *)&local_6c);
    this_00 = aQStack_70;
    do {
      QString::~QString(this_00);
      QFont::~QFont(aQStack_68);
      QPainter::~QPainter(aQStack_78);
      __cxa_end_cleanup();
      this_00 = (QString *)&local_48;
    } while( true );
  }
  if (0xf < local_60) {
    local_48 = (uint *)std::__cxx11::string::_M_create((uint *)&local_48,(uint)&local_60);
    local_40[0] = local_60;
  }
  std::__cxx11::string::_S_copy_chars((char *)local_48,pcVar8,pcVar3);
  local_44 = local_60;
  *(undefined1 *)((int)local_48 + local_60) = 0;
  QByteArray::~QByteArray((QByteArray *)&local_6c);
  QCoreApplication::translate((char *)&local_60,"TrMenu",(char *)local_48,0);
  QPainter::drawText((QRect *)aQStack_78,(int)&local_58,(QString *)0x81,(QRect *)&local_60);
  QString::~QString((QString *)&local_60);
  std::__cxx11::string::_M_dispose();
  QString::~QString(aQStack_70);
  local_74 = &QListData::shared_null;
  QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b967,0);
  QList<QString>::append((QList<QString> *)&local_74,(QString *)&local_48);
  QString::~QString((QString *)&local_48);
  QCoreApplication::translate((char *)&local_48,"TrMenu",&DAT_0019b9ea,0);
  QList<QString>::append((QList<QString> *)&local_74,(QString *)&local_48);
  QString::~QString((QString *)&local_48);
  QFont::setPixelSize((int)aQStack_68);
  QFont::setWeight((int)aQStack_68);
  QPainter::setFont((QFont *)aQStack_78);
  QColor::QColor((QColor *)&local_48,3);
  QPen::QPen((QPen *)&local_58,(QColor *)&local_48);
  QPainter::setPen((QPen *)aQStack_78);
  QPen::~QPen((QPen *)&local_58);
  QFontMetrics::QFontMetrics((QFontMetrics *)aQStack_70,aQStack_68);
  iVar6 = 0;
  for (iVar9 = 0; iVar9 < (int)(local_74[3] - local_74[2]); iVar9 = iVar9 + 1) {
    iVar1 = QList<QString>::operator[]((int)&local_74);
    iVar1 = QFontMetrics::width(aQStack_70,iVar1);
    iVar7 = iVar6 + 0x10;
    iVar6 = iVar1 + 0x10;
    local_58 = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    local_4c = 0x41c00000;
    local_54 = 0x44030000;
    local_50 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    pQVar2 = (QTextOption *)QList<QString>::operator[]((int)&local_74);
    QTextOption::QTextOption((QTextOption *)&local_48,0x81);
    QPainter::drawText((QRectF *)aQStack_78,(QString *)&local_58,pQVar2);
    QTextOption::~QTextOption((QTextOption *)&local_48);
  }
  QPainter::setRenderHints(aQStack_78,5,1);
  uVar5 = 0;
  while( true ) {
    MenuPicInfo::GetInstance((QWidget *)0x0);
    uVar4 = uVar5 + 1;
    MenuPicInfo::GetIndextoQColor((int)&local_58);
    __aeabi_idivmod(uVar5,6);
    iVar6 = extraout_r1 * 0x4f;
    iVar9 = (uVar5 / 6) * 0x52;
    if (uVar4 == *(uint *)(param_1 + 0xac)) {
      QColor::QColor((QColor *)&local_48,3);
      QPainter::setPen((QColor *)aQStack_78);
      QColor::QColor((QColor *)&local_48,3);
      QBrush::QBrush((QBrush *)&local_60,&local_48,1);
      QPainter::setBrush((QBrush *)aQStack_78);
      QBrush::~QBrush((QBrush *)&local_60);
      QPainter::drawEllipse((int)aQStack_78,iVar6 + 0xb,iVar9 + 0x9a,0x52);
      QPainter::setPen((QColor *)aQStack_78);
      QBrush::QBrush((QBrush *)&local_48,&local_58,1);
      QPainter::setBrush((QBrush *)aQStack_78);
      QBrush::~QBrush((QBrush *)&local_48);
      uVar10 = 0x40;
      QPainter::drawEllipse((int)aQStack_78,iVar6 + 0x14,iVar9 + 0xa3,0x40);
      if (*(int *)(param_1 + 0xb4) == *(int *)(param_1 + 0xac)) {
        QString::QString((QString *)&local_6c,&DAT_0019f045);
        QPixmap::QPixmap((QPixmap *)&local_48,(QString *)&local_6c,0,0,uVar10);
        local_60 = VectorSignedToFloat(iVar6 + 0x1d,(byte)(in_fpscr >> 0x16) & 3);
        local_5c = VectorSignedToFloat(iVar9 + 0xac,(byte)(in_fpscr >> 0x16) & 3);
        QPainter::drawPixmap((QPointF *)aQStack_78,(QPixmap *)&local_60);
        QPixmap::~QPixmap((QPixmap *)&local_48);
        QString::~QString((QString *)&local_6c);
      }
    }
    else {
      QColor::setAlpha((int)&local_58);
      QPainter::setPen((QColor *)aQStack_78);
      QBrush::QBrush((QBrush *)&local_48,&local_58,1);
      QPainter::setBrush((QBrush *)aQStack_78);
      QBrush::~QBrush((QBrush *)&local_48);
      QPainter::drawEllipse((int)aQStack_78,iVar6 + 0x14,iVar9 + 0xa3,0x40);
    }
    if (uVar4 == 0x18) break;
    uVar5 = uVar4;
  }
  QPainter::restore();
  this = (MenuPicInfo *)MenuPicInfo::GetInstance((QWidget *)0x0);
  MenuPicInfo::DrawAmbientLightPixmap(this,*(int *)(param_1 + 0xac),aQStack_78);
  QFontMetrics::~QFontMetrics((QFontMetrics *)aQStack_70);
  QList<QString>::~QList((QList<QString> *)&local_74);
  QFont::~QFont(aQStack_68);
  QPainter::~QPainter(aQStack_78);
  return;
}
