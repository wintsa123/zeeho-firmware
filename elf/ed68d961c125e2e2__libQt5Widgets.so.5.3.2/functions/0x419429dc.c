// 功能：QTreeView：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x419429dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QTreeView::qt_metacall(QTreeView *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  iVar2 = QAbstractItemView::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0x13) {
      FUN_41941140(this,iVar2,param_4);
    }
LAB_419429fc:
    return iVar2 + -0x13;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0x13) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_419429fc;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      piVar4 = (int *)*param_4;
      switch(iVar2) {
      case 0:
        setAutoExpandDelay(this,*piVar4);
        break;
      case 1:
        setIndentation(this,*piVar4);
        break;
      case 2:
        setRootIsDecorated(this,SUB41(*piVar4,0));
        break;
      case 3:
        setUniformRowHeights(this,SUB41(*piVar4,0));
        break;
      case 4:
        setItemsExpandable(this,SUB41(*piVar4,0));
        break;
      case 5:
        setSortingEnabled(this,SUB41(*piVar4,0));
        break;
      case 6:
        setAnimated(this,SUB41(*piVar4,0));
        break;
      case 7:
        setAllColumnsShowFocus(this,SUB41(*piVar4,0));
        break;
      case 8:
        setWordWrap(this,SUB41(*piVar4,0));
        break;
      case 9:
        setHeaderHidden(SUB41(this,0));
        break;
      case 10:
        setExpandsOnDoubleClick(this,SUB41(*piVar4,0));
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0xb) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41942a1e_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    uVar3 = autoExpandDelay(this);
    goto LAB_41942a34;
  case 1:
    uVar3 = indentation(this);
LAB_41942a34:
    *param_4 = uVar3;
    goto switchD_41942a1e_default;
  case 2:
    uVar1 = rootIsDecorated(this);
    break;
  case 3:
    uVar1 = uniformRowHeights(this);
    break;
  case 4:
    uVar1 = itemsExpandable(this);
    break;
  case 5:
    uVar1 = isSortingEnabled(this);
    break;
  case 6:
    uVar1 = isAnimated(this);
    break;
  case 7:
    uVar1 = allColumnsShowFocus(this);
    break;
  case 8:
    uVar1 = wordWrap(this);
    break;
  case 9:
    uVar1 = isHeaderHidden(this);
    break;
  case 10:
    uVar1 = expandsOnDoubleClick(this);
    break;
  default:
    goto switchD_41942a1e_default;
  }
  *(undefined1 *)param_4 = uVar1;
switchD_41942a1e_default:
  return iVar2 + -0xb;
}
