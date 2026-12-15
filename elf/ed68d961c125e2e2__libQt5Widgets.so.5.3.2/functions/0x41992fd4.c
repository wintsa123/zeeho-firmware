// 功能：QAbstractButton：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41992fd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QAbstractButton::qt_metacall
          (QAbstractButton *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  QSize *pQVar5;
  int iVar6;
  QArrayData *pQVar7;
  undefined4 local_28;
  undefined4 uStack_24;
  QArrayData *local_1c [2];

  iVar3 = QWidget::qt_metacall();
  if (iVar3 < 0) {
    return iVar3;
  }
  if (param_2 == 0) {
    if (iVar3 < 0xb) {
      FUN_41992ebc(this,0,iVar3,param_4);
    }
LAB_41992ff8:
    return iVar3 + -0xb;
  }
  if (param_2 == 0xc) {
    if (iVar3 < 0xb) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41992ff8;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar5 = (QSize *)*param_4;
      switch(iVar3) {
      case 0:
        setText((QString *)this);
        break;
      case 1:
        setIcon(this,(QIcon *)pQVar5);
        break;
      case 2:
        setIconSize(this,pQVar5);
        break;
      case 3:
        setCheckable(this,(bool)*pQVar5);
        break;
      case 4:
        setChecked(this,(bool)*pQVar5);
        break;
      case 5:
        setAutoRepeat(this,(bool)*pQVar5);
        break;
      case 6:
        setAutoExclusive(this,(bool)*pQVar5);
        break;
      case 7:
        setAutoRepeatDelay(this,*(int *)pQVar5);
        break;
      case 8:
        setAutoRepeatInterval(this,*(int *)pQVar5);
        break;
      case 9:
        setDown(this,(bool)*pQVar5);
      }
      goto switchD_4199301c_default;
    }
    if (param_2 == 3) goto switchD_4199301c_default;
    if (param_2 != 4) {
      if ((((param_2 != 5) && (param_2 != 6)) && (param_2 != 7)) && (param_2 != 8)) {
        if (param_2 != 0xb) {
          return iVar3;
        }
        if (iVar3 < 10) {
          *(undefined4 *)*param_4 = 0xffffffff;
        }
      }
      goto switchD_4199301c_default;
    }
    if (iVar3 != 4) goto switchD_4199301c_default;
    param_4 = (undefined4 *)*param_4;
switchD_4199301c_caseD_3:
    uVar2 = isCheckable(this);
    goto LAB_4199309c;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar3) {
  case 0:
    text();
    pQVar7 = (QArrayData *)*param_4;
    *param_4 = local_1c[0];
    if (*(int *)pQVar7 != 0) {
      if (*(int *)pQVar7 == -1) break;
      do {
        ExclusiveAccess(pQVar7);
        iVar6 = *(int *)pQVar7;
        bVar1 = (bool)hasExclusiveAccess(pQVar7);
      } while (!bVar1);
      *(int *)pQVar7 = iVar6 + -1;
      if (iVar6 + -1 != 0) break;
    }
    local_1c[0] = pQVar7;
    QArrayData::deallocate(pQVar7,2,4);
    break;
  case 1:
    icon();
    uVar4 = *param_4;
    *param_4 = local_1c[0];
    local_1c[0] = (QArrayData *)uVar4;
    QIcon::~QIcon((QIcon *)local_1c);
    break;
  case 2:
    iconSize();
    *param_4 = local_28;
    param_4[1] = uStack_24;
    break;
  case 3:
    goto switchD_4199301c_caseD_3;
  case 4:
    uVar2 = isChecked(this);
    goto LAB_4199309c;
  case 5:
    uVar2 = autoRepeat(this);
    goto LAB_4199309c;
  case 6:
    uVar2 = autoExclusive(this);
    goto LAB_4199309c;
  case 7:
    uVar4 = autoRepeatDelay(this);
    goto LAB_419930b6;
  case 8:
    uVar4 = autoRepeatInterval(this);
LAB_419930b6:
    *param_4 = uVar4;
    break;
  case 9:
    uVar2 = isDown(this);
LAB_4199309c:
    *(undefined1 *)param_4 = uVar2;
  }
switchD_4199301c_default:
  return iVar3 + -10;
}
