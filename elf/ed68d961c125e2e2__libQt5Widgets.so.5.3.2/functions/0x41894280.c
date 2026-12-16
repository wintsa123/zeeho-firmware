// 功能：实现 metric：处理相关业务逻辑；调用 QWidget::metric、window、windowHandle、QGuiApplication::primaryScreen、QPlatformScreen::platformScreenForWindow，操作全局量 LAB_418942a0、LAB_41894420，根据条件分支处理，返回处理结果。
// 名称：metric
// 地址：0x41894280
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::metric(QPaintDevice::PaintDeviceMetric) const */

uint __thiscall QWidget::metric(QWidget *this,int param_2)

{
  QWidget *this_00;
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  QWindow *pQVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float extraout_s1;
  float fVar8;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar6 = *(int *)(this + 4);
  this_00 = (QWidget *)window(this);
  if ((this_00 == (QWidget *)0x0) ||
     (pQVar5 = (QWindow *)windowHandle(this_00), pQVar5 == (QWindow *)0x0)) {
    pQVar5 = (QWindow *)0x0;
LAB_418942a0:
    iVar1 = QGuiApplication::primaryScreen();
    if ((iVar1 == 0) || (iVar1 = QGuiApplication::primaryScreen(), iVar1 == 0)) {
      if (param_2 - 7U < 2) {
        return 0x48;
      }
      goto LAB_41894420;
    }
  }
  else {
    iVar1 = QPlatformScreen::platformScreenForWindow(pQVar5);
    if ((iVar1 == 0) || (iVar1 = QPlatformScreen::screen(), iVar1 == 0)) goto LAB_418942a0;
  }
  if (param_2 == 1) {
    iVar6 = *(int *)(*(int *)(this + 0x14) + 0x18);
    iVar1 = *(int *)(*(int *)(this + 0x14) + 0x10);
LAB_418942d8:
    uVar2 = (iVar6 - iVar1) + 1;
  }
  else {
    if (param_2 == 3) {
      fVar8 = (float)VectorSignedToFloat((*(int *)(*(int *)(this + 0x14) + 0x18) -
                                         *(int *)(*(int *)(this + 0x14) + 0x10)) + 1,
                                         (byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)QScreen::physicalSize();
      fVar8 = fVar8 * fVar7;
      QScreen::geometry();
LAB_4189431e:
      fVar7 = (float)VectorSignedToFloat((local_30 - local_38) + 1,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = fVar8 / fVar7;
    }
    else {
      if (param_2 == 2) {
        iVar6 = *(int *)(*(int *)(this + 0x14) + 0x1c);
        iVar1 = *(int *)(*(int *)(this + 0x14) + 0x14);
        goto LAB_418942d8;
      }
      if (param_2 == 4) {
        fVar8 = (float)VectorSignedToFloat((*(int *)(*(int *)(this + 0x14) + 0x1c) -
                                           *(int *)(*(int *)(this + 0x14) + 0x14)) + 1,
                                           (byte)(in_fpscr >> 0x16) & 3);
        QScreen::physicalSize();
        fVar8 = fVar8 * extraout_s1;
        QScreen::geometry();
        local_38 = local_34;
        local_30 = local_2c;
        goto LAB_4189431e;
      }
      if (param_2 == 6) {
        uVar2 = QScreen::depth();
        return uVar2;
      }
      if (param_2 == 7) {
        if ((*(int *)(iVar6 + 0x40) != 0) &&
           (uVar2 = (uint)*(ushort *)(*(int *)(iVar6 + 0x40) + 0x38), uVar2 != 0)) {
          return uVar2;
        }
        piVar3 = *(int **)(iVar6 + 8);
        if (piVar3 != (int *)0x0) {
          uVar4 = 7;
          UNRECOVERED_JUMPTABLE = *(code **)(*piVar3 + 0xac);
LAB_418943a4:
                    /* WARNING: Could not recover jumptable at 0x418943ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*UNRECOVERED_JUMPTABLE)(piVar3,uVar4);
          return uVar2;
        }
        QScreen::logicalDotsPerInchX();
LAB_418943b6:
        uVar2 = FUN_4187385a();
        return uVar2;
      }
      if (param_2 == 8) {
        if ((*(int *)(iVar6 + 0x40) != 0) &&
           (uVar2 = (uint)*(ushort *)(*(int *)(iVar6 + 0x40) + 0x3a), uVar2 != 0)) {
          return uVar2;
        }
        piVar3 = *(int **)(iVar6 + 8);
        if (piVar3 != (int *)0x0) {
          uVar4 = 8;
          UNRECOVERED_JUMPTABLE = *(code **)(*piVar3 + 0xac);
          goto LAB_418943a4;
        }
        QScreen::logicalDotsPerInchY();
        goto LAB_418943b6;
      }
      if (param_2 == 9) {
        QScreen::physicalDotsPerInchX();
        goto LAB_418943b6;
      }
      if (param_2 == 10) {
        QScreen::physicalDotsPerInchY();
        goto LAB_418943b6;
      }
      if (param_2 != 0xb) {
LAB_41894420:
        uVar2 = QPaintDevice::metric(this + 8,param_2);
        return uVar2;
      }
      if (pQVar5 == (QWindow *)0x0) {
        fVar8 = (float)QGuiApplication::devicePixelRatio();
      }
      else {
        fVar8 = (float)QWindow::devicePixelRatio();
      }
    }
    uVar2 = (uint)fVar8;
  }
  return uVar2;
}
