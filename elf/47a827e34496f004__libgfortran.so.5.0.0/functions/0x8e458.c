// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0008db38、free、FUN_0008ce4c、FUN_0008dcac、FUN_0008cf34，使用字符串 "Bad complex value in item %d of list input"，并访问全局量 LAB_0008e6dc，按多分支选择处理路径。
// 名称：FUN_0008e458
// 地址：0x8e458
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008e458(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char acStack_7c [100];

  iVar2 = FUN_0008db38();
  if (iVar2 != 0) {
    return;
  }
  uVar3 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
  switch(uVar3) {
  case 0x21:
    uVar5 = *(byte *)(param_1 + 0xc9) & 2;
    if ((*(byte *)(param_1 + 0xc9) & 2) != 0) goto switchD_0008e486_caseD_ffffffff;
    if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
      free(*(void **)(param_1 + 0xe4));
      *(uint *)(param_1 + 0xe4) = uVar5;
      *(uint *)(param_1 + 0xdc) = uVar5;
    }
    goto LAB_0008e6dc;
  case 0x28:
    do {
      FUN_0008ce4c(param_1);
      iVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
    } while (iVar2 == 0xd || iVar2 == 10);
    *(int *)(*(int *)(param_1 + 0x9c) + 0x1d4) = iVar2;
    iVar2 = FUN_0008dcac(param_1,param_2,param_3);
    if (iVar2 != 0) {
      return;
    }
    do {
      FUN_0008ce4c(param_1);
      uVar3 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
    } while (uVar3 == 0xd || uVar3 == 10);
    iVar2 = *(int *)(param_1 + 0x9c);
    *(uint *)(iVar2 + 0x1d4) = uVar3;
    iVar2 = (**(code **)(iVar2 + 0x1b8))(param_1);
    if (*(int *)(*(int *)(param_1 + 0x9c) + 0x7c) == 0) {
      iVar4 = 0x2c;
    }
    else {
      iVar4 = 0x3b;
    }
    if (iVar2 == iVar4) {
      do {
        FUN_0008ce4c(param_1);
        iVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
      } while (iVar2 == 0xd || iVar2 == 10);
      *(int *)(*(int *)(param_1 + 0x9c) + 0x1d4) = iVar2;
      iVar2 = FUN_0008dcac(param_1,param_2 + (param_4 >> 1),param_3);
      if (iVar2 != 0) {
        return;
      }
      do {
        FUN_0008ce4c(param_1);
        uVar3 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
      } while (uVar3 == 0xd || uVar3 == 10);
      iVar2 = *(int *)(param_1 + 0x9c);
      *(uint *)(iVar2 + 0x1d4) = uVar3;
      iVar2 = (**(code **)(iVar2 + 0x1b8))(param_1);
      if (iVar2 == 0x29) {
        uVar3 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
        if (uVar3 - 0x2c < 0x10) {
          if ((int)((0x8009U >> (uVar3 - 0x2c & 0xff)) << 0x1f) < 0) goto LAB_0008e606;
        }
        else {
          if (uVar3 - 9 < 0x18) {
            if ((int)((0x800013U >> (uVar3 - 9 & 0xff)) << 0x1f) < 0) goto LAB_0008e606;
            break;
          }
          uVar5 = ((*(byte *)(param_1 + 0xc9) ^ 2) & 3) >> 1;
          if (uVar3 != 0x21) {
            uVar5 = 1;
          }
          if (uVar5 == 0) goto LAB_0008e606;
        }
        if (uVar3 == 0xffffffff) {
LAB_0008e606:
          *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar3;
          FUN_0008cf34(param_1);
          if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
            free(*(void **)(param_1 + 0xe4));
            *(undefined4 *)(param_1 + 0xe4) = 0;
            *(undefined4 *)(param_1 + 0xdc) = 0;
          }
          *(undefined4 *)(param_1 + 0xe0) = 4;
          return;
        }
      }
    }
    break;
  case 0xffffffff:
  case 9:
  case 10:
  case 0xd:
  case 0x20:
  case 0x2c:
  case 0x2f:
  case 0x3b:
switchD_0008e486_caseD_ffffffff:
    *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar3;
    FUN_0008cf34(param_1);
    return;
  }
  bVar1 = *(byte *)(param_1 + 0xc9);
  if ((bVar1 & 2) != 0) {
    *(byte *)(param_1 + 0xc9) = bVar1 | 4;
    *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar3 & 0xff;
    return;
  }
  if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
    free(*(void **)(param_1 + 0xe4));
    *(uint *)(param_1 + 0xe4) = bVar1 & 2;
    *(uint *)(param_1 + 0xdc) = bVar1 & 2;
  }
  if (uVar3 == 0xffffffff) {
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xef;
    if (*(void **)(param_1 + 0xec) != (void *)0x0) {
      free(*(void **)(param_1 + 0xec));
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
    FUN_00094850(param_1);
    return;
  }
  if (uVar3 != 10) {
LAB_0008e6dc:
    do {
      iVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
    } while (iVar2 != -1 && iVar2 != 10);
  }
  snprintf(acStack_7c,100,"Bad complex value in item %d of list input",*(int *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xef;
  if (*(void **)(param_1 + 0xec) != (void *)0x0) {
    free(*(void **)(param_1 + 0xec));
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  _gfortran_generate_error(param_1,0x1392,acStack_7c);
  return;
}
