// 功能：QWidgetLineControl：判断是否为 ValidInput。
// 名称：isValidInput
// 地址：0x4190ecc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* QWidgetLineControl::isValidInput(QChar, QChar) const */

uint QWidgetLineControl::isValidInput(int param_1,uint param_2,ushort param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;

  uVar2 = (uint)param_3;
  uVar3 = param_2 & 0xffff;
  if (uVar2 < 0x4f) {
    if (0x40 < uVar2) {
      if (0xd < uVar2 - 0x41) {
        return 0;
      }
      switch(uVar2) {
      case 0x41:
        uVar2 = FUN_41910cec(uVar3,param_2,(&switchD_4190ed3e::switchdataD_4190ed40)[uVar2 - 0x41],
                             param_4);
        return uVar2;
      case 0x42:
        return (uint)(uVar3 - 0x30 < 2);
      default:
        return 0;
      case 0x44:
        iVar1 = FUN_41910d0c(uVar3);
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = QChar::digitValue(uVar3);
        return (uint)(0 < iVar1);
      case 0x48:
        goto switchD_4190ed3e_caseD_48;
      case 0x4e:
        uVar2 = FUN_41910d24(uVar3,param_2,(&switchD_4190ed3e::switchdataD_4190ed40)[uVar2 - 0x41],
                             param_4);
        return uVar2;
      }
    }
    if (uVar2 == 0x30) {
      iVar1 = FUN_41910d0c(uVar3);
      goto LAB_4190edaa;
    }
    if (uVar2 == 0x39) {
      uVar2 = FUN_41910d0c(uVar3,param_2,0x39,param_4);
      return uVar2;
    }
    if (uVar2 != 0x23) {
      return 0;
    }
    iVar1 = FUN_41910d0c(uVar3);
    if (iVar1 != 0) {
      return 1;
    }
    if (uVar3 == 0x2b) {
      return 1;
    }
    if (uVar3 == 0x2d) {
      return 1;
    }
    goto LAB_4190edac;
  }
  if (0x6e < uVar2) {
    if (uVar2 != 0x78) {
      return 0;
    }
    iVar1 = QChar::isPrint(uVar3);
    goto LAB_4190edaa;
  }
  if (uVar2 < 0x61) {
    if (uVar2 == 0x58) {
      uVar2 = QChar::isPrint(uVar3);
      return uVar2;
    }
    return 0;
  }
  switch(uVar2) {
  case 0x61:
    iVar1 = FUN_41910cec(uVar3);
    break;
  case 0x62:
    bVar5 = uVar3 != 0x30;
    bVar4 = uVar3 == 0x31;
    goto LAB_4190ee3e;
  default:
    goto LAB_4190edb6;
  case 100:
    iVar1 = FUN_41910d0c(uVar3);
    if ((iVar1 == 0) || (iVar1 = QChar::digitValue(uVar3), iVar1 < 1)) {
      return (uint)(*(ushort *)(param_1 + 0x68) == uVar3);
    }
    return 1;
  case 0x68:
    iVar1 = FUN_41910d0c(uVar3);
    if (iVar1 != 0) {
      return 1;
    }
    if (uVar3 < 0x61) {
      bVar5 = 4 < uVar3 - 0x41;
      bVar4 = uVar3 - 0x41 == 5;
    }
    else {
      bVar5 = 0x65 < uVar3;
      bVar4 = uVar3 == 0x66;
    }
LAB_4190ee3e:
    if (!bVar5 || bVar4) {
      return 1;
    }
    goto LAB_4190edac;
  case 0x6e:
    iVar1 = FUN_41910d24(uVar3);
  }
LAB_4190edaa:
  if (iVar1 == 0) {
LAB_4190edac:
    if (*(ushort *)(param_1 + 0x68) != uVar3) {
LAB_4190edb6:
      return 0;
    }
  }
  return 1;
switchD_4190ed3e_caseD_48:
  iVar1 = FUN_41910d0c(uVar3);
  if (iVar1 != 0) {
    return 1;
  }
  if (uVar3 < 0x61) {
    bVar5 = 4 < uVar3 - 0x41;
    bVar4 = uVar3 - 0x41 == 5;
  }
  else {
    bVar5 = 0x65 < uVar3;
    bVar4 = uVar3 == 0x66;
  }
  if (!bVar5 || bVar4) {
    return 1;
  }
  return 0;
}
