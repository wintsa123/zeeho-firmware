// 功能：QSplitter：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41995404
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QSplitter::qt_metacall(QSplitter *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  iVar2 = QFrame::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 == 0) {
      splitterMoved(this,*(int *)param_4[1],*(int *)param_4[2]);
    }
LAB_41995426:
    return iVar2 + -1;
  }
  if (param_2 == 0xc) {
    if (iVar2 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41995426;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      piVar4 = (int *)*param_4;
      switch(iVar2) {
      case 0:
        setOrientation(this,*piVar4);
        break;
      case 1:
        setOpaqueResize(this,SUB41(*piVar4,0));
        break;
      case 2:
        setHandleWidth(this,*piVar4);
        break;
      case 3:
        setChildrenCollapsible(this,SUB41(*piVar4,0));
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41995448_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    uVar3 = orientation(this);
    break;
  case 1:
    uVar1 = opaqueResize();
    goto LAB_41995462;
  case 2:
    uVar3 = handleWidth(this);
    break;
  case 3:
    uVar1 = childrenCollapsible(this);
LAB_41995462:
    *(undefined1 *)param_4 = uVar1;
  default:
    goto switchD_41995448_default;
  }
  *param_4 = uVar3;
switchD_41995448_default:
  return iVar2 + -4;
}
