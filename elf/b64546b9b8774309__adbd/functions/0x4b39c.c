// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00041f6a、FUN_000468ec、FUN_00045482、FUN_0004542c、FUN_00045530，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004b39c
// 地址：0x4b39c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0004b39c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_2c;
  undefined4 local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  if ((param_1[10] & 0x100) == 0) {
    uVar1 = FUN_00041f6a();
    FUN_000468ec(param_1,uVar1,param_1 + 0x14,0);
    uVar1 = FUN_00045482(param_1);
    uVar2 = FUN_0004542c(param_1);
    iVar3 = FUN_00045530(uVar1,uVar2);
    if (iVar3 == 0) {
      param_1[10] = param_1[10] | 0x20;
    }
    iVar3 = FUN_0002323e(*(undefined4 *)*param_1);
    if (iVar3 == 0) {
      param_1[10] = param_1[10] | 0x40;
    }
    local_14 = (int *)FUN_00045ee8(param_1,0x57,0,0);
    if (local_14 != (int *)0x0) {
      if (*local_14 != 0) {
        param_1[10] = param_1[10] | 0x10;
      }
      if (local_14[1] == 0) {
        param_1[8] = 0xffffffff;
      }
      else if ((*(int *)(local_14[1] + 4) == 0x102) || (*local_14 == 0)) {
        param_1[10] = param_1[10] | 0x80;
        param_1[8] = 0;
      }
      else {
        uVar1 = FUN_0002323e(local_14[1]);
        param_1[8] = uVar1;
      }
      FUN_00081294(local_14);
      param_1[10] = param_1[10] | 1;
    }
    local_18 = (int *)FUN_00045ee8(param_1,0x297,0,0);
    if (local_18 != (int *)0x0) {
      if ((((param_1[10] & 0x10) != 0) || (iVar3 = FUN_00045e02(param_1,0x55,0), -1 < iVar3)) ||
         (iVar3 = FUN_00045e02(param_1,0x56,0), -1 < iVar3)) {
        param_1[10] = param_1[10] | 0x80;
      }
      if (*local_18 == 0) {
        param_1[9] = 0xffffffff;
      }
      else {
        uVar1 = FUN_0002323e(*local_18);
        param_1[9] = uVar1;
      }
      FUN_0004d4ee(local_18);
      param_1[10] = param_1[10] | 0x400;
    }
    local_1c = (int *)FUN_00045ee8(param_1,0x53,0,0);
    if (local_1c != (int *)0x0) {
      if (*local_1c < 1) {
        param_1[0xb] = 0;
      }
      else {
        param_1[0xb] = (uint)*(byte *)local_1c[2];
        if (1 < *local_1c) {
          param_1[0xb] = (uint)*(byte *)(local_1c[2] + 1) << 8 | param_1[0xb];
        }
      }
      param_1[10] = param_1[10] | 2;
      FUN_00026912(local_1c);
    }
    param_1[0xc] = 0;
    local_20 = FUN_00045ee8(param_1,0x7e,0,0);
    if (local_20 != 0) {
      param_1[10] = param_1[10] | 4;
      local_2c = 0;
      while (iVar3 = FUN_00040112(local_20), local_2c < iVar3) {
        uVar1 = FUN_00040136(local_20,local_2c);
        iVar3 = FUN_0002c2a0(uVar1);
        if (iVar3 < 0xb5) {
          if (0x80 < iVar3) {
            switch(iVar3) {
            case 0x81:
              param_1[0xc] = param_1[0xc] | 1;
              break;
            case 0x82:
              param_1[0xc] = param_1[0xc] | 2;
              break;
            case 0x83:
              param_1[0xc] = param_1[0xc] | 8;
              break;
            case 0x84:
              param_1[0xc] = param_1[0xc] | 4;
              break;
            case 0x85:
              param_1[0xc] = param_1[0xc] | 0x40;
              break;
            case 0x89:
            case 0x8b:
              param_1[0xc] = param_1[0xc] | 0x10;
              break;
            case 0xb4:
              param_1[0xc] = param_1[0xc] | 0x20;
            }
          }
        }
        else if (iVar3 == 0x129) {
          param_1[0xc] = param_1[0xc] | 0x80;
        }
        local_2c = local_2c + 1;
      }
      FUN_0004008a(local_20,0x22b3b);
    }
    local_24 = (int *)FUN_00045ee8(param_1,0x47,0,0);
    if (local_24 != (int *)0x0) {
      if (*local_24 < 1) {
        param_1[0xd] = 0;
      }
      else {
        param_1[0xd] = (uint)*(byte *)local_24[2];
      }
      param_1[10] = param_1[10] | 8;
      FUN_00026912(local_24);
    }
    uVar1 = FUN_00045ee8(param_1,0x52,0,0);
    param_1[0xe] = uVar1;
    uVar1 = FUN_00045ee8(param_1,0x5a,0,0);
    param_1[0xf] = uVar1;
    uVar1 = FUN_00045ee8(param_1,0x55,0,0);
    param_1[0x12] = uVar1;
    uVar1 = FUN_00045ee8(param_1,0x29a,&local_2c,0);
    param_1[0x13] = uVar1;
    if ((param_1[0x13] == 0) && (local_2c != -1)) {
      param_1[10] = param_1[10] | 0x80;
    }
    FUN_0004b344(param_1);
    local_2c = 0;
    while (iVar3 = FUN_00045de4(param_1), local_2c < iVar3) {
      local_28 = FUN_00045e74(param_1,local_2c);
      iVar3 = FUN_0007ef86(local_28);
      if (iVar3 != 0) {
        uVar1 = FUN_0007ef42(local_28);
        iVar3 = FUN_0002c2a0(uVar1);
        if (iVar3 == 0x359) {
          param_1[10] = param_1[10] | 0x1000;
        }
        iVar3 = FUN_0004b220(local_28);
        if (iVar3 == 0) {
          param_1[10] = param_1[10] | 0x200;
          break;
        }
      }
      local_2c = local_2c + 1;
    }
    param_1[10] = param_1[10] | 0x100;
  }
  return;
}
