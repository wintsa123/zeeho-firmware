// 功能：QWindow：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41ae63c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QWindow::qt_metacall(QWindow *this,QWindow *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  QString *pQVar3;
  QWindow *pQVar4;
  undefined4 uVar5;
  QWindow *local_20;
  QWindow *local_1c;
  undefined4 uStack_18;

  local_20 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QObject::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == (QWindow *)0x0) {
    if (iVar2 < 0x29) {
      FUN_41ae5d00(this,0,iVar2,param_4);
    }
LAB_41ae63e2:
    return iVar2 + -0x29;
  }
  if (param_2 == (QWindow *)&DAT_0000000c) {
    if (iVar2 < 0x29) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41ae63e2;
  }
  if (param_2 != (QWindow *)0x1) {
    if (param_2 == (QWindow *)0x2) {
      pQVar3 = (QString *)*param_4;
      switch(iVar2) {
      case 0:
        setTitle(this,pQVar3);
        break;
      case 1:
        setModality(this,*(undefined4 *)pQVar3);
        break;
      case 2:
        setFlags(this,*(undefined4 *)pQVar3);
        break;
      case 3:
        setX(this,*(int *)pQVar3);
        break;
      case 4:
        setY(this,*(int *)pQVar3);
        break;
      case 5:
        setWidth(this,*(int *)pQVar3);
        break;
      case 6:
        setHeight(this,*(int *)pQVar3);
        break;
      case 7:
        setMinimumWidth(this,*(int *)pQVar3);
        break;
      case 8:
        setMinimumHeight(this,*(int *)pQVar3);
        break;
      case 9:
        setMaximumWidth(this,*(int *)pQVar3);
        break;
      case 10:
        setMaximumHeight(this,*(int *)pQVar3);
        break;
      case 0xb:
        setVisible(this,(bool)*pQVar3);
        break;
      case 0xd:
        setVisibility(this,*(undefined4 *)pQVar3);
        break;
      case 0xe:
        reportContentOrientationChange(this,*(undefined4 *)pQVar3);
        break;
      case 0xf:
        setOpacity(this,*(float *)pQVar3);
      }
    }
    else if ((((param_2 != (QWindow *)0x3) && (param_2 != (QWindow *)0x4)) &&
             (param_2 != (QWindow *)0x5)) &&
            (((param_2 != (QWindow *)0x6 && (param_2 != (QWindow *)0x7)) &&
             (param_2 != (QWindow *)0x8)))) {
      if (param_2 != (QWindow *)0xb) {
        return iVar2;
      }
      if (iVar2 < 0x10) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41ae6406_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    title();
    pQVar4 = (QWindow *)*param_4;
    *param_4 = local_20;
    local_20 = pQVar4;
    FUN_41ad6ade(&local_20);
    goto switchD_41ae6406_default;
  case 1:
    uVar5 = modality(this);
    break;
  case 2:
    uVar5 = flags(this);
    break;
  case 3:
    uVar5 = FUN_41ae66b8(this);
    break;
  case 4:
    uVar5 = FUN_41ae66ca(this);
    break;
  case 5:
    uVar5 = FUN_41ae66dc(this);
    break;
  case 6:
    uVar5 = FUN_41ae66f4(this);
    break;
  case 7:
    minimumSize();
    goto LAB_41ae6470;
  case 8:
    minimumSize();
    goto LAB_41ae6472;
  case 9:
    maximumSize();
LAB_41ae6470:
    local_1c = local_20;
    goto LAB_41ae6472;
  case 10:
    maximumSize();
LAB_41ae6472:
    *param_4 = local_1c;
    goto switchD_41ae6406_default;
  case 0xb:
    uVar1 = isVisible(this);
    goto LAB_41ae649c;
  case 0xc:
    uVar1 = isActive(this);
LAB_41ae649c:
    *(undefined1 *)param_4 = uVar1;
    goto switchD_41ae6406_default;
  case 0xd:
    uVar5 = visibility(this);
    break;
  case 0xe:
    uVar5 = contentOrientation(this);
    break;
  case 0xf:
    uVar5 = opacity(this);
    *param_4 = uVar5;
  default:
    goto switchD_41ae6406_default;
  }
  *param_4 = uVar5;
switchD_41ae6406_default:
  return iVar2 + -0x10;
}
