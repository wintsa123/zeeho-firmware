// 功能：QScreen：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41bc0604
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QScreen::qt_metacall(QScreen *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  QArrayData *pQVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  QArrayData *local_1c;

  iVar2 = QObject::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 9) {
      FUN_41bc0474(this,0,iVar2,param_4);
    }
LAB_41bc0628:
    return iVar2 + -9;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 9) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41bc0628;
  }
  if (param_2 != 1) {
    if ((((param_2 != 2) && (param_2 != 3)) && (param_2 != 4)) &&
       (((param_2 != 5 && (param_2 != 6)) && ((param_2 != 7 && (param_2 != 8)))))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0x15) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41bc064e_default;
  }
  puVar5 = (undefined8 *)*param_4;
  switch(iVar2) {
  case 0:
    name();
    pQVar4 = *(QArrayData **)puVar5;
    *(QArrayData **)puVar5 = local_1c;
    if (*(int *)pQVar4 != 0) {
      if (*(int *)pQVar4 == -1) goto switchD_41bc064e_default;
      do {
        ExclusiveAccess(pQVar4);
        iVar3 = *(int *)pQVar4;
        bVar1 = (bool)hasExclusiveAccess(pQVar4);
      } while (!bVar1);
      *(int *)pQVar4 = iVar3 + -1;
      if (iVar3 + -1 != 0) goto switchD_41bc064e_default;
    }
    local_1c = pQVar4;
    QArrayData::deallocate(pQVar4,2,4);
    goto switchD_41bc064e_default;
  case 1:
    uVar6 = depth(this);
    goto LAB_41bc06ac;
  case 2:
    size();
    goto LAB_41bc06ba;
  case 3:
    availableSize();
    goto LAB_41bc06ba;
  case 4:
    virtualSize((QScreen *)&local_28);
    goto LAB_41bc06ba;
  case 5:
    availableVirtualSize((QScreen *)&local_28);
LAB_41bc06ba:
    *(undefined4 *)puVar5 = local_28;
    *(undefined4 *)((int)puVar5 + 4) = uStack_24;
    goto switchD_41bc064e_default;
  case 6:
    geometry();
    goto LAB_41bc06f2;
  case 7:
    availableGeometry();
    goto LAB_41bc06f2;
  case 8:
    virtualGeometry((QScreen *)&local_38);
    goto LAB_41bc06f2;
  case 9:
    availableVirtualGeometry((QScreen *)&local_38);
LAB_41bc06f2:
    *(undefined4 *)puVar5 = local_38;
    *(undefined4 *)((int)puVar5 + 4) = uStack_34;
    *(undefined4 *)(puVar5 + 1) = uStack_30;
    *(undefined4 *)((int)puVar5 + 0xc) = uStack_2c;
    goto switchD_41bc064e_default;
  case 10:
    uVar7 = physicalSize(this);
    *puVar5 = uVar7;
    goto switchD_41bc064e_default;
  case 0xb:
    uVar6 = physicalDotsPerInchX(this);
    break;
  case 0xc:
    uVar6 = physicalDotsPerInchY(this);
    break;
  case 0xd:
    uVar6 = physicalDotsPerInch();
    break;
  case 0xe:
    uVar6 = logicalDotsPerInchX(this);
    break;
  case 0xf:
    uVar6 = logicalDotsPerInchY(this);
    break;
  case 0x10:
    uVar6 = logicalDotsPerInch(this);
    break;
  case 0x11:
    uVar6 = primaryOrientation(this);
    goto LAB_41bc06ac;
  case 0x12:
    uVar6 = orientation(this);
    goto LAB_41bc06ac;
  case 0x13:
    uVar6 = nativeOrientation(this);
LAB_41bc06ac:
    *(undefined4 *)puVar5 = uVar6;
    goto switchD_41bc064e_default;
  case 0x14:
    uVar6 = refreshRate(this);
    break;
  default:
    goto switchD_41bc064e_default;
  }
  *(undefined4 *)puVar5 = uVar6;
switchD_41bc064e_default:
  return iVar2 + -0x15;
}
