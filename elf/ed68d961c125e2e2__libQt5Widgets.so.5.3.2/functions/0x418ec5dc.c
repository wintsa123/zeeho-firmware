// 功能：QMenu：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418ec5dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall QMenu::qt_metacall(QMenu *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  QIcon *pQVar3;
  int iVar4;
  int *piVar5;
  QMenu *pQVar6;
  int local_1c;
  undefined4 uStack_18;

  pQVar6 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((param_2 == 0) || (param_2 == 0xc)) {
    if (iVar2 < 10) {
      FUN_418eb258(this,param_2,iVar2,param_4,pQVar6);
    }
    return iVar2 + -10;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar3 = (QIcon *)*param_4;
      switch(iVar2) {
      case 0:
        setTearOffEnabled(this,(bool)*pQVar3);
        break;
      case 1:
        setTitle(this,(QString *)pQVar3);
        break;
      case 2:
        setIcon(this,pQVar3);
        break;
      case 3:
        setSeparatorsCollapsible(this,(bool)*pQVar3);
        break;
      case 4:
        setToolTipsVisible(this,(bool)*pQVar3);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 5) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_418ec614_default;
  }
  piVar5 = (int *)*param_4;
  switch(iVar2) {
  case 0:
    uVar1 = isTearOffEnabled(this);
    break;
  case 1:
    title((QMenu *)&local_1c);
    iVar4 = *piVar5;
    *piVar5 = local_1c;
    local_1c = iVar4;
    FUN_4186e0ca((QMenu *)&local_1c);
    goto switchD_418ec614_default;
  case 2:
    icon((QMenu *)&local_1c);
    iVar4 = *piVar5;
    *piVar5 = local_1c;
    local_1c = iVar4;
    QIcon::~QIcon((QIcon *)&local_1c);
    goto switchD_418ec614_default;
  case 3:
    uVar1 = separatorsCollapsible(this);
    break;
  case 4:
    uVar1 = toolTipsVisible(this);
    break;
  default:
    goto switchD_418ec614_default;
  }
  *(undefined1 *)piVar5 = uVar1;
switchD_418ec614_default:
  return iVar2 + -5;
}
