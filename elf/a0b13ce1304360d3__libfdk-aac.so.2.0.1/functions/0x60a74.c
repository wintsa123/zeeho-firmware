// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099d74、FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_0005fdbc，操作全局量 LAB_000607b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00060a74
// 地址：0x60a74
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00060a74(int param_1,uint *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;

  if (*(char *)(param_1 + 0x40) == '\0') {
    FUN_00099d74(param_2 + 2);
    param_2[9] = 1;
  }
  else if (param_2[9] == 0) {
    FUN_0009a184(param_2 + 2,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  puVar5 = param_2 + 2;
  *param_2 = 0;
  param_2[1] = 0;
  uVar2 = FUN_0009a1c8(puVar5);
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  if ((*(int *)(param_1 + 0x24) == 10) && (*(char *)(param_1 + 0x40) == '\0')) {
    uVar4 = param_2[1];
    if (uVar4 + 0xb < 0x20) {
      param_2[1] = uVar4 + 0xb;
      *param_2 = *param_2 << 0xb | 0x2b7;
    }
    else {
      FUN_00099f5c(puVar5,0x2b7U >> (uVar4 - 0x15 & 0xff) | *param_2 << (0x20 - uVar4 & 0xff),0x20);
      *param_2 = 0x2b7;
      param_2[1] = uVar4 - 0x15;
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (param_2[9] == 0) {
      FUN_0009a184(puVar5,param_2[1]);
    }
    else if (param_2[1] != 0) {
      FUN_00099f5c(puVar5,*param_2);
    }
    *param_2 = 0;
    param_2[1] = 0;
    uVar2 = FUN_0009a1c8(puVar5);
    uVar3 = *(uint *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    uVar4 = param_2[1];
    if (uVar4 + 0xd < 0x20) {
      param_2[1] = uVar4 + 0xd;
      *param_2 = uVar3 & 0x1fff | *param_2 << 0xd;
    }
    else {
      uVar3 = uVar3 & 0x1fff;
      FUN_00099f5c(puVar5,uVar3 >> (uVar4 - 0x13 & 0xff) | *param_2 << (0x20 - uVar4 & 0xff),0x20);
      *param_2 = uVar3;
      param_2[1] = uVar4 - 0x13;
    }
  }
  if (*(char *)(param_1 + 0x40) != '\0') goto LAB_000607b8;
  if (*(char *)(param_1 + 0x39) == '\0') {
    if (*(int *)(param_1 + 0x24) == 7) goto LAB_000607b8;
  }
  else {
    if (*(int *)(param_1 + 0x24) == 7) goto LAB_000607b8;
    if (*(char *)(param_1 + 0x38) == '\0') {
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
      iVar1 = FUN_0005fdbc(param_1,param_2,param_4,param_5);
      if (iVar1 != 0) {
        return iVar1;
      }
      goto LAB_000607b8;
    }
  }
  if (param_2 != (uint *)0x0) {
    uVar4 = param_2[1];
    if (uVar4 + 1 < 0x20) {
      param_2[1] = uVar4 + 1;
      *param_2 = *param_2 << 1 | 1;
    }
    else {
      FUN_00099f5c(param_2 + 2,1U >> (uVar4 - 0x1f & 0xff) | *param_2 << (0x20 - uVar4 & 0xff),0x20)
      ;
      *param_2 = 1;
      param_2[1] = uVar4 - 0x1f;
    }
  }
LAB_000607b8:
  if ((*(char *)(param_1 + 0x3c) != '\0') && (*(char *)(param_1 + 0x3d) != '\0')) {
    if ((param_3 & 7) != 0) {
      return 0xd;
    }
    iVar1 = 0;
    uVar4 = param_3;
joined_r0x000607e6:
    do {
      if (0x7f7 < (int)uVar4) {
        if (param_2 != (uint *)0x0) {
          uVar3 = param_2[1];
          if (0x1f < uVar3 + 8) {
            FUN_00099f5c(param_2 + 2,
                         *param_2 << (0x20 - uVar3 & 0xff) | 0xffU >> (uVar3 - 0x18 & 0xff));
            *param_2 = 0xff;
            param_2[1] = uVar3 - 0x18;
            uVar4 = uVar4 - 0x7f8;
            goto joined_r0x000607e6;
          }
          param_2[1] = uVar3 + 8;
          *param_2 = *param_2 << 8 | 0xff;
        }
        uVar4 = uVar4 - 0x7f8;
        goto joined_r0x000607e6;
      }
      if (param_2 != (uint *)0x0) {
        uVar3 = param_2[1];
        if (uVar3 + 8 < 0x20) {
          param_2[1] = uVar3 + 8;
          *param_2 = (int)uVar4 >> 3 & 0xffU | *param_2 << 8;
        }
        else {
          uVar4 = (int)uVar4 >> 3 & 0xff;
          FUN_00099f5c(param_2 + 2,
                       *param_2 << (0x20 - uVar3 & 0xff) | uVar4 >> (uVar3 - 0x18 & 0xff),0x20);
          *param_2 = uVar4;
          param_2[1] = uVar3 - 0x18;
        }
      }
      iVar1 = iVar1 + 1;
      uVar4 = param_3;
    } while (iVar1 < (int)(uint)*(byte *)(param_1 + 0x3d));
  }
  return 0;
}
