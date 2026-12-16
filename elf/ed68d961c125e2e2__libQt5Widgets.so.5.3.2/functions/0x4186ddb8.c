// 功能：QAction：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4186ddb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QAction::qt_metacall(QAction *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  QFont *pQVar4;
  undefined4 uVar5;
  QAction *local_20;
  int local_1c;
  undefined4 uStack_18;

  local_20 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QObject::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0xc) {
      FUN_4186dc14(this,0,iVar2,param_4);
    }
LAB_4186ddda:
    return iVar2 + -0xc;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0xc) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4186ddda;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QFont *)*param_4;
      switch(iVar2) {
      case 0:
        setCheckable(this,(bool)*pQVar4);
        break;
      case 1:
        setChecked(this,(bool)*pQVar4);
        break;
      case 2:
        setEnabled(this,(bool)*pQVar4);
        break;
      case 3:
        setIcon(this,(QIcon *)pQVar4);
        break;
      case 4:
        setText(this,(QString *)pQVar4);
        break;
      case 5:
        setIconText(this,(QString *)pQVar4);
        break;
      case 6:
        setToolTip(this,(QString *)pQVar4);
        break;
      case 7:
        setStatusTip(this,(QString *)pQVar4);
        break;
      case 8:
        setWhatsThis(this,(QString *)pQVar4);
        break;
      case 9:
        setFont(this,pQVar4);
        break;
      case 10:
        setVisible(this,(bool)*pQVar4);
        break;
      case 0xb:
        setMenuRole(this,*(undefined4 *)pQVar4);
        break;
      case 0xc:
        setIconVisibleInMenu(this,(bool)*pQVar4);
        break;
      case 0xd:
        setPriority(this,*(undefined4 *)pQVar4);
      }
      goto switchD_4186ddfe_default;
    }
    if (param_2 == 3) goto switchD_4186ddfe_default;
    if (param_2 != 4) {
      if ((((param_2 != 5) && (param_2 != 6)) && (param_2 != 7)) && (param_2 != 8)) {
        if (param_2 != 0xb) {
          return iVar2;
        }
        if (iVar2 < 0xe) {
          *(undefined4 *)*param_4 = 0xffffffff;
        }
      }
      goto switchD_4186ddfe_default;
    }
    if (iVar2 != 1) goto switchD_4186ddfe_default;
    param_4 = (undefined4 *)*param_4;
switchD_4186ddfe_caseD_0:
    uVar1 = isCheckable(this);
    goto LAB_4186de16;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    goto switchD_4186ddfe_caseD_0;
  case 1:
    uVar1 = isChecked(this);
    goto LAB_4186de16;
  case 2:
    uVar1 = isEnabled(this);
    goto LAB_4186de16;
  case 3:
    icon();
    uVar3 = *param_4;
    *param_4 = local_20;
    local_20 = (QAction *)uVar3;
    QIcon::~QIcon((QIcon *)&local_20);
    goto switchD_4186ddfe_default;
  case 4:
    text();
    break;
  case 5:
    iconText();
    break;
  case 6:
    toolTip();
    break;
  case 7:
    statusTip();
    break;
  case 8:
    whatsThis();
    break;
  case 9:
    font();
    uVar3 = *param_4;
    *param_4 = local_20;
    uVar5 = param_4[1];
    param_4[1] = local_1c;
    local_20 = (QAction *)uVar3;
    local_1c = uVar5;
    QFont::~QFont((QFont *)&local_20);
    goto switchD_4186ddfe_default;
  case 10:
    uVar1 = isVisible(this);
    goto LAB_4186de16;
  case 0xb:
    uVar3 = menuRole(this);
    goto LAB_4186deb8;
  case 0xc:
    uVar1 = isIconVisibleInMenu(this);
LAB_4186de16:
    *(undefined1 *)param_4 = uVar1;
    goto switchD_4186ddfe_default;
  case 0xd:
    uVar3 = priority(this);
LAB_4186deb8:
    *param_4 = uVar3;
  default:
    goto switchD_4186ddfe_default;
  }
  uVar3 = *param_4;
  *param_4 = local_20;
  local_20 = (QAction *)uVar3;
  FUN_4186e0ca((QIcon *)&local_20);
switchD_4186ddfe_default:
  return iVar2 + -0xe;
}
