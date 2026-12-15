// 功能：QLabel：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418e0348
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall QLabel::qt_metacall(QLabel *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  QPixmap *pQVar4;
  int iVar5;
  int *piVar6;
  int local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QFrame::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0xb) {
      FUN_418dfcdc(this,iVar2,param_4);
    }
LAB_418e0368:
    return iVar2 + -0xb;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0xb) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_418e0368;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QPixmap *)*param_4;
      switch(iVar2) {
      case 0:
        setText((QString *)this);
        break;
      case 1:
        setTextFormat(this,*(undefined4 *)pQVar4);
        break;
      case 2:
        setPixmap(this,pQVar4);
        break;
      case 3:
        setScaledContents(this,(bool)*pQVar4);
        break;
      case 4:
        setAlignment(this,*(undefined4 *)pQVar4);
        break;
      case 5:
        setWordWrap(this,(bool)*pQVar4);
        break;
      case 6:
        setMargin(this,*(int *)pQVar4);
        break;
      case 7:
        setIndent(this,*(int *)pQVar4);
        break;
      case 8:
        setOpenExternalLinks(this,(bool)*pQVar4);
        break;
      case 9:
        setTextInteractionFlags(this,*(undefined4 *)pQVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0xc) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_418e038c_default;
  }
  piVar6 = (int *)*param_4;
  switch(iVar2) {
  case 0:
    text();
    goto LAB_418e03a6;
  case 1:
    iVar5 = textFormat(this);
    break;
  case 2:
    uVar3 = pixmap(this);
    *param_4 = uVar3;
    goto switchD_418e038c_default;
  case 3:
    uVar1 = hasScaledContents(this);
    goto LAB_418e03d2;
  case 4:
    iVar5 = alignment(this);
    break;
  case 5:
    uVar1 = wordWrap(this);
    goto LAB_418e03d2;
  case 6:
    iVar5 = margin(this);
    break;
  case 7:
    iVar5 = indent(this);
    break;
  case 8:
    uVar1 = openExternalLinks(this);
    goto LAB_418e03d2;
  case 9:
    iVar5 = textInteractionFlags(this);
    break;
  case 10:
    uVar1 = hasSelectedText();
LAB_418e03d2:
    *(undefined1 *)piVar6 = uVar1;
    goto switchD_418e038c_default;
  case 0xb:
    selectedText();
LAB_418e03a6:
    iVar5 = *piVar6;
    *piVar6 = local_1c;
    local_1c = iVar5;
    FUN_4186e0ca(&local_1c);
  default:
    goto switchD_418e038c_default;
  }
  *piVar6 = iVar5;
switchD_418e038c_default:
  return iVar2 + -0xc;
}
