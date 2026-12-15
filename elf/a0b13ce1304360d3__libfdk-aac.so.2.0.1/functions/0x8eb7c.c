// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c、FUN_0008eaac、FUN_0008eb14，操作全局量 LAB_0008ebf0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008eb7c
// 地址：0x8eb7c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0008eb7c(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  undefined4 local_2c [2];

  uVar4 = *(uint *)(param_1 + 0x14);
  local_2c[0] = 0;
  if (param_2 != (uint *)0x0) {
    uVar6 = param_2[1];
    if (0x1f < uVar6 + 1) {
      FUN_00099f5c(param_2 + 2,
                   (uVar4 & 1) >> (uVar6 - 0x1f & 0xff) | *param_2 << (0x20 - uVar6 & 0xff),0x20);
      iVar5 = *(int *)(param_1 + 0x14);
      *param_2 = uVar4 & 1;
      param_2[1] = uVar6 - 0x1f;
      if (iVar5 != 1) {
        return 0;
      }
      goto LAB_0008ebf0;
    }
    param_2[1] = uVar6 + 1;
    *param_2 = uVar4 & 1 | *param_2 << 1;
  }
  if (uVar4 != 1) {
    return 0;
  }
LAB_0008ebf0:
  iVar5 = 1;
  if (0 < *(int *)(param_1 + 0x1c)) {
    iVar9 = 0;
    iVar5 = 0;
    iVar7 = param_1 + 0x520;
    puVar8 = (uint *)(param_1 + 0x370);
    do {
      uVar4 = *puVar8;
      if (param_2 == (uint *)0x0) {
        if ((*(int *)(param_1 + 8) == 1) || (*(int *)(param_1 + 8) == 4)) {
          uVar2 = 0x14;
        }
        else {
          uVar2 = 10;
        }
        iVar1 = FUN_0008eaac(0,iVar7 + -0x1a0,param_1 + 0x4c0,uVar2,uVar4,local_2c);
        uVar4 = puVar8[0x68];
        iVar1 = iVar5 + 1 + iVar1;
      }
      else {
        uVar6 = param_2[1];
        if (uVar6 + 1 < 0x20) {
          param_2[1] = uVar6 + 1;
          *param_2 = uVar4 & 1 | *param_2 << 1;
        }
        else {
          FUN_00099f5c(param_2 + 2,
                       *param_2 << (0x20 - uVar6 & 0xff) | (uVar4 & 1) >> (uVar6 - 0x1f & 0xff),0x20
                      );
          *param_2 = uVar4 & 1;
          param_2[1] = uVar6 - 0x1f;
          uVar4 = *puVar8;
        }
        if ((*(int *)(param_1 + 8) == 1) || (*(int *)(param_1 + 8) == 4)) {
          uVar2 = 0x14;
        }
        else {
          uVar2 = 10;
        }
        iVar1 = FUN_0008eaac(param_2,iVar7 + -0x1a0,param_1 + 0x4c0,uVar2,uVar4,local_2c);
        uVar3 = param_2[1];
        uVar6 = puVar8[0x68];
        iVar1 = iVar5 + 1 + iVar1;
        if (uVar3 + 1 < 0x20) {
          param_2[1] = uVar3 + 1;
          uVar4 = puVar8[0x68];
          *param_2 = uVar6 & 1 | *param_2 << 1;
        }
        else {
          uVar6 = uVar6 & 1;
          FUN_00099f5c(param_2 + 2,
                       *param_2 << (0x20 - uVar3 & 0xff) | uVar6 >> (uVar3 - 0x1f & 0xff),0x20);
          uVar4 = puVar8[0x68];
          *param_2 = uVar6;
          param_2[1] = uVar3 - 0x1f;
        }
      }
      if (*(int *)(param_1 + 8) == 1) {
        uVar2 = 0x14;
      }
      else if (*(int *)(param_1 + 8) == 4) {
        uVar2 = 0x14;
      }
      else {
        uVar2 = 10;
      }
      iVar9 = iVar9 + 1;
      iVar5 = FUN_0008eb14(param_2,iVar7,param_1 + 0x660,uVar2,uVar4,local_2c);
      iVar5 = iVar1 + 1 + iVar5;
      iVar7 = iVar7 + 0x50;
      puVar8 = puVar8 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x1c));
    iVar5 = iVar5 + 1;
  }
  if (param_2 != (uint *)0x0) {
    uVar4 = param_2[1];
    if (uVar4 + 1 < 0x20) {
      param_2[1] = uVar4 + 1;
      *param_2 = *param_2 << 1;
    }
    else {
      FUN_00099f5c(param_2 + 2,*param_2 << (0x20 - uVar4 & 0xff),0x20);
      *param_2 = 0;
      param_2[1] = uVar4 - 0x1f;
    }
  }
  return iVar5;
}
