// 功能：QWidgetResizeHandler：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x419076a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetResizeHandler::eventFilter(QObject*, QEvent*) */

uint __thiscall
QWidgetResizeHandler::eventFilter(QWidgetResizeHandler *this,QObject *param_1,QEvent *param_2)

{
  ushort uVar1;
  QWidgetResizeHandler QVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  QWidget *this_00;
  bool bVar10;
  bool bVar11;
  int local_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  QPoint aQStack_40 [8];
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  uVar4 = isActive(this,3);
  if ((uVar4 != 0) &&
     (((uVar7 = (uint)*(ushort *)(param_2 + 8), uVar7 - 2 < 2 || (uVar7 - 5 < 2)) || (uVar7 == 0x33)
      ))) {
    this_00 = *(QWidget **)(this + 8);
    iVar5 = QApplication::activePopupWidget();
    if (iVar5 == 0) {
      uVar1 = *(ushort *)(param_2 + 8);
      if (uVar1 < 7) {
        if (1 < uVar1) {
          switch(uVar1) {
          case 2:
            local_38 = QWidget::isMaximized(this_00);
            if (local_38 == 0) {
              iVar5 = *(int *)(*(int *)(this + 8) + 0x14);
              local_30 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
              iStack_2c = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14);
              iStack_34 = local_38;
              FUN_4187399e(auStack_48,param_2 + 0x24);
              QWidget::mapFromGlobal(aQStack_40);
              iVar5 = QRect::contains((QPoint *)&local_38,SUB41(aQStack_40,0));
              if ((iVar5 != 0) && (*(int *)(param_2 + 0x2c) == 1)) {
                this[0x30] = (QWidgetResizeHandler)((byte)this[0x30] & 0xfe);
                activate(this);
                bVar10 = ((byte)this[0x30] & 0x10) != 0;
                if (bVar10) {
                  bVar11 = *(QObject **)(this + 8) == param_1;
                }
                else {
                  bVar11 = false;
                }
                this[0x30] = (QWidgetResizeHandler)((byte)this[0x30] & 0xef | bVar11 << 4);
                mouseMoveEvent(this,(QMouseEvent *)param_2);
                this[0x30] = (QWidgetResizeHandler)(bVar10 << 4 | 1U | (byte)this[0x30] & 0xee);
                FUN_4187399e((QPoint *)&local_38,param_2 + 0x24);
                QWidget::mapFromGlobal((QPoint *)&local_50);
                *(int *)(this + 0x10) = local_50;
                *(undefined4 *)(this + 0x14) = uStack_4c;
                iVar5 = *(int *)(*(int *)(this + 8) + 0x14);
                iVar6 = *(int *)(iVar5 + 0x14);
                iVar8 = *(int *)(iVar5 + 0x1c);
                *(int *)(this + 0x18) = (*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)) - local_50
                ;
                *(int *)(this + 0x1c) = (iVar8 - iVar6) - *(int *)(this + 0x14);
                goto LAB_4190782e;
              }
            }
            break;
          case 3:
            iVar5 = QWidget::isMaximized(this_00);
            if ((iVar5 == 0) && (*(int *)(param_2 + 0x2c) == 1)) {
              this[0x30] = (QWidgetResizeHandler)((byte)this[0x30] & 0xfc);
              QWidget::releaseMouse(*(QWidget **)(this + 8));
              QWidget::releaseKeyboard(*(QWidget **)(this + 8));
LAB_4190782e:
              if (*(int *)(this + 0x20) == 9) {
                return ((byte)this[0x30] & 0x1f) >> 4;
              }
              return uVar4;
            }
            break;
          case 5:
            iVar5 = QWidget::isMaximized(this_00);
            if (iVar5 == 0) {
              QVar2 = this[0x30];
              if ((int)((uint)(byte)this[0x30] << 0x1f) < 0) {
                uVar7 = *(uint *)(param_2 + 0x30) & 1;
              }
              else {
                uVar7 = 0;
              }
              this[0x30] = (QWidgetResizeHandler)((byte)QVar2 & 0xfe | (byte)uVar7);
              cVar3 = '\0';
              if (((byte)QVar2 & 0x10) == 0) {
                cVar9 = '\0';
              }
              else {
                cVar9 = '\x01';
                if ((*(QObject **)(this + 8) == param_1) &&
                   (cVar3 = '\0', ((byte)QVar2 & 2) != 0 || uVar7 != 0)) {
                  cVar3 = '\x01';
                }
              }
              this[0x30] = (QWidgetResizeHandler)((byte)this[0x30] & 0xef | cVar3 << 4);
              mouseMoveEvent(this,(QMouseEvent *)param_2);
              this[0x30] = (QWidgetResizeHandler)((byte)this[0x30] & 0xef | cVar9 << 4);
              goto LAB_4190782e;
            }
            break;
          case 6:
            keyPressEvent((QKeyEvent *)this);
          }
        }
      }
      else if ((uVar1 == 0x33) && ((int)((uint)(byte)this[0x30] << 0x1f) < 0)) {
        param_2[10] = (QEvent)((byte)param_2[10] | 4);
        return uVar4;
      }
    }
    else if (((int)((uint)(byte)this[0x30] << 0x1f) < 0) && (*(short *)(param_2 + 8) == 3)) {
      this[0x30] = (QWidgetResizeHandler)((byte)this[0x30] & 0xfe);
    }
  }
  return 0;
}
