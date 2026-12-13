// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x38 处的操作。
// 名称：FUN_00048484
// 地址：0x48484
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00048484(int param_1,int param_2,uint *param_3,int *param_4,int *param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar2 = *(uint *)(param_1 + 0x38);
  if (uVar2 == 0x800) {
    *(undefined4 *)(param_2 + 0x38) = 0;
    *(undefined4 *)(param_2 + 0x54) = 0;
    *(undefined4 *)(param_2 + 0x58) = 0;
    return;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x58);
  iVar3 = *(int *)(param_1 + 0x34);
  uVar1 = *param_3;
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_2 + 0x58) = uVar4;
  *(uint *)(param_2 + 0x38) = uVar2;
  if ((iVar3 << 0x1f < 0) && (*(char *)(param_1 + 0x4c) != -1)) {
    uVar1 = uVar1 | 2;
  }
  if (iVar3 << 0x1e < 0) {
    uVar1 = uVar1 | 0x10;
  }
  if (iVar3 << 0x1a < 0) {
    uVar1 = uVar1 | 0x400;
  }
  if ((uVar1 & 3) == 0) goto LAB_00048500;
  if ((*param_5 << 0xf < 0) && (*param_6 << 0x13 < 0)) {
    if (*param_4 << 0x13 < 0) {
LAB_00048538:
      if ((int)(uVar1 << 0x1e) < 0) {
        uVar1 = uVar1 | 0x200;
      }
    }
    else {
      uVar1 = uVar1 | 0x20;
    }
    if (*(int *)(param_1 + 0x54) != 2) {
      *(undefined4 *)(param_1 + 0x54) = 2;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x10;
    }
  }
  else {
    if (*param_4 << 0x13 < 0) goto LAB_00048538;
    if (*(int *)(param_1 + 0x54) != 5) {
      *(undefined4 *)(param_1 + 0x54) = 5;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x10;
    }
  }
  if (*(int *)(param_1 + 0x58) != 6) {
    *(undefined4 *)(param_1 + 0x58) = 6;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x20;
  }
LAB_00048500:
  if (uVar2 != uVar1) {
    *(uint *)(param_1 + 0x38) = uVar1;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 2;
  }
  return;
}
