// 功能：内部函数：初始化全局对象并登记析构回调；调用 QStyleOptionMenuItem::QStyleOptionMenuItem、QApplication::palette、QPalette::resolve、QPalette::~QPalette、FUN_418cd8be，使用字符串 "QMenu"，并访问全局量 DAT_41a3a5fc，根据条件分支处理。
// 名称：FUN_418caf20
// 地址：0x418caf20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOptionMenuItem *
FUN_418caf20(QStyleOptionMenuItem *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  QWidget *pQVar2;
  QString *pQVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  QFont *this;
  QByteArray aQStack_7c [4];
  QPalette aQStack_78 [8];
  QVariant aQStack_70 [16];
  QVariant aQStack_60 [16];
  undefined4 local_50;
  undefined *local_4c;
  undefined4 uStack_48;
  undefined2 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;

  QStyleOptionMenuItem::QStyleOptionMenuItem(param_1);
  QApplication::palette((QApplication *)&local_40,"QMenu");
  QPalette::resolve(aQStack_78);
  QPalette::~QPalette((QPalette *)&local_40);
  FUN_418cd8be(aQStack_70,param_4,9);
  iVar1 = QVariant::canConvert((int)aQStack_70);
  if (iVar1 != 0) {
    FUN_418cdbc2((QApplication *)&local_40,aQStack_70);
    QPalette::setBrush(aQStack_78,5,0,(QApplication *)&local_40);
    QBrush::~QBrush((QBrush *)&local_40);
    FUN_418cdbc2((QApplication *)&local_40,aQStack_70);
    QPalette::setBrush(aQStack_78,5,8,(QApplication *)&local_40);
    QBrush::~QBrush((QBrush *)&local_40);
    FUN_418cdbc2((QApplication *)&local_40,aQStack_70);
    QPalette::setBrush(aQStack_78,5,6,(QApplication *)&local_40);
    QBrush::~QBrush((QBrush *)&local_40);
  }
  QPalette::operator=((QPalette *)(param_1 + 0x24),aQStack_78);
  pQVar2 = *(QWidget **)(param_2 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  pQVar2 = (QWidget *)QWidget::window(pQVar2);
  iVar1 = QWidget::isActiveWindow(pQVar2);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 8) = 0x10000;
  }
  if ((*(int *)(param_3 + 8) << 0x1f < 0) &&
     (iVar1 = (**(code **)(*(int *)param_4[3] + 0x98))((int *)param_4[3],param_4), iVar1 << 0x1a < 0
     )) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  }
  else {
    param_1[0x28] = (QStyleOptionMenuItem)((byte)param_1[0x28] & 0xf0 | 1);
  }
  if (*(int *)(param_3 + 8) << 0x10 < 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x8000;
  }
  *(undefined4 *)(param_1 + 0x34) = 2;
  iVar1 = QComboBox::currentIndex();
  param_1[0x38] = (QStyleOptionMenuItem)(*param_4 == iVar1);
  iVar1 = FUN_418cd944(param_4);
  piVar5 = (int *)param_4[3];
  if (iVar1 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 2;
  }
  *(undefined4 *)(param_1 + 0x30) = uVar7;
  (**(code **)(*piVar5 + 0x48))(aQStack_60,piVar5,param_4,1);
  iVar1 = QVariant::type();
  if (iVar1 == 0x43) {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_41a3a5fc << 0x1f)) &&
       (iVar1 = __cxa_guard_acquire(&DAT_41a3a5fc), iVar1 != 0)) {
      QPixmap::QPixmap((QPixmap *)&DAT_41a3a600,(QSize *)(param_3 + 0x40));
      __cxa_guard_release(&DAT_41a3a5fc);
      __aeabi_atexit(&DAT_41a3a600,QPixmap::~QPixmap,&DAT_41a3a3e0);
    }
    iVar1 = QVariant::userType();
    if (iVar1 == 0x43) {
      puVar4 = (undefined4 *)QVariant::constData();
      local_50 = *puVar4;
      local_3c = puVar4[1];
      uStack_38 = puVar4[2];
      uStack_34 = (undefined2)puVar4[3];
LAB_418cb266:
      local_4c = (undefined *)local_3c;
      uStack_48 = uStack_38;
      local_44 = uStack_34;
    }
    else {
      QColor::invalidate();
      iVar1 = QVariant::convert((int)aQStack_60,(void *)0x43);
      if (iVar1 != 0) {
        local_50 = local_40;
        goto LAB_418cb266;
      }
      QColor::invalidate();
    }
    QPixmap::fill((QColor *)&DAT_41a3a600);
    QIcon::QIcon((QIcon *)&local_40,(QPixmap *)&DAT_41a3a600);
LAB_418cb072:
    uVar7 = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x50) = local_40;
    local_40 = uVar7;
    QIcon::~QIcon((QIcon *)&local_40);
  }
  else {
    if (iVar1 == 0x45) {
      FUN_418b6f48();
      goto LAB_418cb072;
    }
    FUN_418cdc12((QApplication *)&local_40,aQStack_60);
    QIcon::QIcon((QIcon *)&local_50,(QPixmap *)&local_40);
    uVar7 = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x50) = local_50;
    local_50 = uVar7;
    QIcon::~QIcon((QIcon *)&local_50);
    QPixmap::~QPixmap((QPixmap *)&local_40);
  }
  FUN_418cd8be((QApplication *)&local_40,param_4,8);
  iVar1 = QVariant::canConvert((int)&local_40);
  QVariant::~QVariant((QVariant *)&local_40);
  if (iVar1 != 0) {
    FUN_418cd8be((QApplication *)&local_40,param_4,8);
    FUN_418cdbc2((QBrush *)&local_50,(QApplication *)&local_40);
    QPalette::setBrush((QPalette *)(param_1 + 0x24),5,10,(QBrush *)&local_50);
    QBrush::~QBrush((QBrush *)&local_50);
    QVariant::~QVariant((QVariant *)&local_40);
  }
  (**(code **)(*(int *)param_4[3] + 0x48))((QApplication *)&local_40,(int *)param_4[3],param_4,0);
  QVariant::toString();
  local_50 = 2;
  local_4c = &DAT_419983dc;
  pQVar3 = (QString *)QString::replace(aQStack_7c,0x26,2,&DAT_419983dc,1);
  QString::operator=((QString *)(param_1 + 0x4c),pQVar3);
  FUN_4186e0ca(aQStack_7c);
  QVariant::~QVariant((QVariant *)&local_40);
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(int *)(param_1 + 0x54) = *(int *)(param_3 + 0x40) + 4;
  uVar7 = *(undefined4 *)(param_3 + 0x14);
  uVar6 = *(undefined4 *)(param_3 + 0x18);
  uVar8 = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)(param_1 + 0x40) = uVar7;
  *(undefined4 *)(param_1 + 0x44) = uVar6;
  *(undefined4 *)(param_1 + 0x48) = uVar8;
  uVar7 = *(undefined4 *)(param_3 + 0x14);
  uVar6 = *(undefined4 *)(param_3 + 0x18);
  uVar8 = *(undefined4 *)(param_3 + 0x1c);
  this = (QFont *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = uVar7;
  *(undefined4 *)(param_1 + 0x18) = uVar6;
  *(undefined4 *)(param_1 + 0x1c) = uVar8;
  iVar1 = FUN_418739be(*(undefined4 *)(param_2 + 8),0x25);
  if (((iVar1 == 0) && (iVar1 = FUN_418739be(*(undefined4 *)(param_2 + 8),0x5a), iVar1 == 0)) &&
     (iVar1 = FUN_418739be(*(undefined4 *)(param_2 + 8),0x5b), iVar1 == 0)) {
    iVar1 = *(int *)(*(int *)(param_2 + 8) + 0x14);
    uVar7 = thunk_FUN_4186ec18();
    QByteArray::QByteArray(aQStack_7c,"QComboBox",-1);
    QFont::QFont((QFont *)&local_50);
    FUN_418cda5e((QApplication *)&local_40,uVar7,aQStack_7c,(QFont *)&local_50);
    iVar1 = QFont::operator!=((QFont *)(iVar1 + 0x28),(QFont *)&local_40);
    QFont::~QFont((QFont *)&local_40);
    QFont::~QFont((QFont *)&local_50);
    FUN_41873c34(aQStack_7c);
    if (iVar1 == 0) {
      uVar7 = thunk_FUN_4186ec18();
      QByteArray::QByteArray((QByteArray *)&local_50,"QComboMenuItem",-1);
      FUN_418cda5e((QApplication *)&local_40,uVar7,(QFont *)&local_50,
                   *(int *)(*(int *)(param_2 + 8) + 0x14) + 0x28);
      QFont::operator=(this,(QFont *)&local_40);
      QFont::~QFont((QFont *)&local_40);
      FUN_41873c34((QFont *)&local_50);
      goto LAB_418cb1c4;
    }
  }
  QFont::operator=(this,(QFont *)(*(int *)(*(int *)(param_2 + 8) + 0x14) + 0x28));
LAB_418cb1c4:
  QFontMetrics::QFontMetrics((QFontMetrics *)&local_40,this);
  uVar7 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = local_40;
  local_40 = uVar7;
  QFontMetrics::~QFontMetrics((QFontMetrics *)&local_40);
  QVariant::~QVariant(aQStack_60);
  QVariant::~QVariant(aQStack_70);
  QPalette::~QPalette(aQStack_78);
  return param_1;
}
