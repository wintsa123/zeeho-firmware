// 功能：实现 moveRect：复制、移动或整理数据；调用 QWidgetPrivate::moveRect、QWidget::isVisible、QWidget::window、createTLExtra、qgetenv，操作全局量 DAT_41a3a3f0、LAB_4187626c，根据条件分支处理，读写参数对象字段。
// 名称：moveRect
// 地址：0x418760bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::moveRect(QRect const&, int, int) */

void __thiscall
QWidgetPrivate::moveRect(QWidgetPrivate *this,QRect *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  QWidget *this_00;
  int iVar4;
  QPoint *pQVar5;
  QWidgetPrivate *pQVar6;
  QRegion *this_01;
  undefined4 uVar7;
  QRegion aQStack_b4 [4];
  QRegion aQStack_b0 [4];
  QRegion aQStack_ac [4];
  QWidget aQStack_a8 [8];
  int local_a0;
  int iStack_9c;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  QRect aQStack_58 [16];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  this_00 = *(QWidget **)(this + 4);
  iVar2 = QWidget::isVisible(this_00);
  if (iVar2 == 0) {
    return;
  }
  if (param_2 == 0 && param_3 == 0) {
    return;
  }
  iVar2 = QWidget::window(this_00);
  pQVar6 = *(QWidgetPrivate **)(iVar2 + 4);
  createTLExtra(pQVar6);
  iVar4 = *(int *)(*(int *)(pQVar6 + 0x40) + 4);
  bVar1 = *(byte *)(iVar4 + 0x51);
  if ((bVar1 & 4) != 0) {
    return;
  }
  if (DAT_41a3a3f0 == 0xffffffff) {
    qgetenv((char *)&local_38);
    iVar3 = QByteArray::toInt((bool *)&local_38,bVar1 & 4);
    DAT_41a3a3f0 = (uint)(iVar3 == 0);
    FUN_41873c34(&local_38);
  }
  pQVar5 = *(QPoint **)(*(int *)(this_00 + 4) + 8);
  local_38 = 0;
  iStack_34 = 0;
  QWidget::mapTo(aQStack_a8,pQVar5);
  pQVar6 = *(QWidgetPrivate **)(pQVar5 + 4);
  clipRect();
  local_80 = param_2 + *(int *)(param_1 + 8);
  local_88 = *(int *)param_1 + param_2;
  iStack_84 = *(int *)(param_1 + 4) + param_3;
  iStack_7c = *(int *)(param_1 + 0xc) + param_3;
  QRect::operator&((QRect *)&local_78,param_1);
  if ((local_78 <= local_70) && (local_74 <= local_6c)) {
    local_48 = local_78 + param_2;
    local_44 = local_74 + param_3;
    local_40 = local_70 + param_2;
    local_3c = local_6c + param_3;
    QRect::operator&((QRect *)&local_38,(QRect *)&local_48);
    local_78 = local_38;
    local_74 = iStack_34;
    local_70 = iStack_30;
    local_6c = iStack_2c;
  }
  local_64 = local_74 - param_3;
  local_68 = local_78 - param_2;
  local_60 = local_70 - param_2;
  local_5c = local_6c - param_3;
  QRect::operator&(aQStack_58,param_1);
  if (((DAT_41a3a3f0 != 0) && ((int)((uint)(byte)this[0xfe] << 0x1e) < 0)) &&
     (*(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x40) + 8) == 0)) {
    iVar2 = isOverlapped(this,(QRect *)&local_68);
    if (iVar2 == 0) {
      iVar2 = isOverlapped(this,(QRect *)&local_78);
      if (iVar2 == 0) {
        uVar7 = *(undefined4 *)(iVar4 + 4);
        QRect::operator&((QRect *)&local_38,(QRect *)&local_88);
        QRegion::QRegion(aQStack_b4,(QRegion *)&local_38,0);
        if (((local_68 <= local_60) && (local_64 <= local_5c)) &&
           (iVar2 = FUN_41874c1c(uVar7,(QRect *)&local_68,param_2,param_3,pQVar5), iVar2 != 0)) {
          QRegion::QRegion((QRegion *)&local_38,(QRect *)&local_78,0);
          QRegion::operator-=(aQStack_b4,(QRegion *)&local_38);
          QRegion::~QRegion((QRegion *)&local_38);
        }
        this_01 = aQStack_b4;
        iVar2 = FUN_41876afe(pQVar5);
        if (iVar2 != 0) {
          iVar2 = FUN_41876afe(this_00);
          if ((iVar2 != 0) && (iVar4 = QRegion::isEmpty(), iVar4 == 0)) {
            QRegion::translate((int)this_01,-*(int *)(this + 0xa4));
            FUN_41875c54(uVar7,this_01,this_00,1,0);
            this[0xfe] = (QWidgetPrivate)((byte)this[0xfe] | 0x20);
          }
          QRegion::QRegion(aQStack_b0,aQStack_58,0);
          QRegion::QRegion((QRegion *)&local_38,(QRect *)&local_88,0);
          QRegion::operator-=(aQStack_b0,(QRegion *)&local_38);
          QRegion::~QRegion((QRegion *)&local_38);
          if ((*(int *)(this + 0x40) != 0) && (*(char *)(*(int *)(this + 0x40) + 0x44) < '\0')) {
            QRegion::QRegion(aQStack_ac,(QRect *)&local_88,0);
            local_38 = *(int *)(this + 0xa4);
            iStack_34 = *(int *)(this + 0xa8);
            FUN_41876aee((QRegion *)&local_a0,*(int *)(this + 0x40) + 0x20,(QRegion *)&local_38);
            QRegion::operator-((QRegion *)&local_48,aQStack_ac);
            QRegion::operator+=(aQStack_b0,(QRegion *)&local_48);
            QRegion::~QRegion((QRegion *)&local_48);
            QRegion::~QRegion((QRegion *)&local_a0);
            QRegion::~QRegion(aQStack_ac);
          }
          iVar4 = QRegion::isEmpty();
          if (iVar4 == 0) {
            FUN_41875c54(uVar7,aQStack_b0,pQVar5,1,0);
            pQVar6[0xfe] = (QWidgetPrivate)((byte)pQVar6[0xfe] | 0x20);
          }
          if (iVar2 != 0) {
            QRegion::QRegion((QRegion *)&local_38,&local_68,0);
            QRegion::operator+=((QRegion *)&local_38,(QRect *)&local_78);
            FUN_41875398(uVar7,(QRegion *)&local_38,pQVar5,aQStack_a8);
            QRegion::~QRegion((QRegion *)&local_38);
          }
          QRegion::~QRegion(aQStack_b0);
        }
        goto LAB_4187626c;
      }
    }
  }
  this_01 = aQStack_ac;
  FUN_41876b0e((QRegion *)&local_38,this,aQStack_58);
  QRegion::QRegion(this_01,(QRegion *)&local_38,0);
  if ((*(int *)(this + 0x40) == 0) || (-1 < *(char *)(*(int *)(this + 0x40) + 0x44))) {
    QRegion::QRegion((QRegion *)&local_38,(QRect *)&local_88,0);
    QRegion::operator-=(this_01,(QRegion *)&local_38);
    QRegion::~QRegion((QRegion *)&local_38);
  }
  else {
    QRect::operator&((QRect *)&local_38,(QRect *)&local_88);
    QRegion::operator+=(this_01,(QRect *)&local_38);
  }
  invalidateBuffer(pQVar6,this_01);
  QRect::operator&((QRect *)&local_48,(QRect *)&local_88);
  local_a0 = -*(int *)(this + 0xa4);
  iStack_9c = -*(int *)(this + 0xa8);
  FUN_41876a6a((QRegion *)&local_38,(QRect *)&local_48,&local_a0);
  invalidateBuffer(this,(QRect *)&local_38);
LAB_4187626c:
  QRegion::~QRegion(this_01);
  return;
}
