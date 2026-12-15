// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00091efc、LAB_00091eee，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00091e80
// 地址：0x91e80
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00091e80(int *param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
LAB_00091efc:
    return -1;
  }
  uVar2 = *(ushort *)((int)param_1 + 0x32);
  if (*param_1 == 4) {
    if ((uVar2 & 0xc0) == 0) {
      iVar1 = -1;
      for (iVar3 = param_1[6]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x20)) {
        iVar1 = FUN_00091e80(iVar3);
        if (iVar1 != 1) {
          if (iVar1 != 0) goto LAB_00091eee;
          uVar2 = *(ushort *)((int)param_1 + 0x32) & 0xffbf | 0x80;
          goto LAB_00091f78;
        }
        iVar1 = 1;
      }
      if (iVar1 == 1) {
        if ((*(ushort *)((int)param_1 + 0x32) & 0x80) == 0) {
          uVar2 = 0x40;
LAB_00091f78:
          *(ushort *)((int)param_1 + 0x32) = uVar2;
        }
        else {
          *(ushort *)((int)param_1 + 0x32) = *(ushort *)((int)param_1 + 0x32) & 0x80;
        }
      }
    }
LAB_00091eee:
    if (param_1[10] != 0) {
      return 0;
    }
    if (param_1[2] == 0) {
      return 0;
    }
    return 1;
  }
  if ((int)((uint)uVar2 << 0x19) < 0) {
    return 1;
  }
  if ((int)((uint)uVar2 << 0x18) < 0) {
    return 0;
  }
  switch(*param_1) {
  case 0:
  case 3:
    goto switchD_00091ea2_caseD_0;
  case 1:
  case 2:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x13:
    goto switchD_00091ea2_caseD_1;
  default:
    goto LAB_00091efc;
  case 10:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
    iVar1 = -1;
    for (iVar3 = param_1[6]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x20)) {
      iVar1 = FUN_00091e80(iVar3);
      if (iVar1 != 1) goto LAB_00091f64;
      iVar1 = 1;
    }
    break;
  case 0xb:
  case 0xc:
  case 0xd:
    if ((short)param_1[0xc] == -0x14) {
      return 1;
    }
    iVar3 = param_1[6];
    *(undefined2 *)(param_1 + 0xc) = 0xffec;
    iVar1 = -1;
    for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x20)) {
      iVar1 = FUN_00091e80(iVar3);
      if (iVar1 != 1) goto LAB_00091f64;
      iVar1 = 1;
    }
    break;
  case -1:
    iVar1 = FUN_00091e80(param_1[6]);
  }
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return iVar1;
    }
switchD_00091ea2_caseD_0:
    *(ushort *)((int)param_1 + 0x32) = *(ushort *)((int)param_1 + 0x32) | 0x40;
    return 1;
  }
  goto switchD_00091ea2_caseD_1;
LAB_00091f64:
  if (iVar1 != 0) {
    return iVar1;
  }
switchD_00091ea2_caseD_1:
  *(ushort *)((int)param_1 + 0x32) = *(ushort *)((int)param_1 + 0x32) | 0x80;
  return 0;
}
