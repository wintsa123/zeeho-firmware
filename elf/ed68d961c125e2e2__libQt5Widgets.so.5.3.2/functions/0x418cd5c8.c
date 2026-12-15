// 功能：QComboBox：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418cd5c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QComboBox::qt_metacall(QComboBox *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  QSize *pQVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;

  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0x19) {
      FUN_418cbef4(this,0,iVar2,param_4);
    }
LAB_418cd5ec:
    return iVar2 + -0x19;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0x19) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_418cd5ec;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QSize *)*param_4;
      switch(iVar2) {
      case 0:
        setEditable(this,(bool)*pQVar4);
        break;
      case 2:
        setCurrentText((QString *)this);
        break;
      case 3:
        setCurrentIndex(this,*(int *)pQVar4);
        break;
      case 5:
        setMaxVisibleItems(this,*(int *)pQVar4);
        break;
      case 6:
        setMaxCount(this,*(int *)pQVar4);
        break;
      case 7:
        setInsertPolicy(this,*(undefined4 *)pQVar4);
        break;
      case 8:
        setSizeAdjustPolicy(this,*(undefined4 *)pQVar4);
        break;
      case 9:
        setMinimumContentsLength(this,*(int *)pQVar4);
        break;
      case 10:
        setIconSize(this,pQVar4);
        break;
      case 0xb:
        setDuplicatesEnabled(this,(bool)*pQVar4);
        break;
      case 0xc:
        setFrame(this,(bool)*pQVar4);
        break;
      case 0xd:
        setModelColumn(this,*(int *)pQVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0xe) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_418cd610_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    uVar1 = isEditable(this);
    goto LAB_418cd628;
  case 1:
    uVar3 = count(this);
    break;
  case 2:
    currentText();
    uVar3 = *param_4;
    *param_4 = local_28;
    local_28 = uVar3;
    FUN_4186e0ca(&local_28);
    goto switchD_418cd610_default;
  case 3:
    uVar3 = currentIndex();
    break;
  case 4:
    currentData((int)&local_38);
    local_28 = *param_4;
    uStack_24 = param_4[1];
    local_20 = param_4[2];
    *param_4 = local_38;
    param_4[1] = uStack_34;
    param_4[2] = local_30;
    local_38 = local_28;
    uStack_34 = uStack_24;
    local_30 = local_20;
    ::QVariant::~QVariant((QVariant *)&local_38);
    goto switchD_418cd610_default;
  case 5:
    uVar3 = maxVisibleItems(this);
    break;
  case 6:
    uVar3 = maxCount(this);
    break;
  case 7:
    uVar3 = insertPolicy(this);
    break;
  case 8:
    uVar3 = sizeAdjustPolicy(this);
    break;
  case 9:
    uVar3 = minimumContentsLength(this);
    break;
  case 10:
    iconSize();
    *param_4 = local_40;
    param_4[1] = uStack_3c;
    goto switchD_418cd610_default;
  case 0xb:
    uVar1 = duplicatesEnabled(this);
    goto LAB_418cd628;
  case 0xc:
    uVar1 = hasFrame(this);
LAB_418cd628:
    *(undefined1 *)param_4 = uVar1;
    goto switchD_418cd610_default;
  case 0xd:
    uVar3 = modelColumn(this);
    break;
  default:
    goto switchD_418cd610_default;
  }
  *param_4 = uVar3;
switchD_418cd610_default:
  return iVar2 + -0xe;
}
