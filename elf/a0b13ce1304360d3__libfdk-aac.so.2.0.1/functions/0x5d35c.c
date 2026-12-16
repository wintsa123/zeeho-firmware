// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005d288、FUN_0009a400、FUN_00099d74、FUN_0009a184、FUN_00099f5c，操作全局量 LAB_0005d3fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005d35c
// 地址：0x5d35c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005d35c(int param_1,uint *param_2,uint param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_2c;

  uVar2 = FUN_0005d288();
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  if (*(char *)(param_1 + 0xb) == '\0') {
    FUN_0009a400(param_1 + 0x28);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_00099d74(param_2 + 2);
    param_2[9] = 1;
  }
  else if (param_2[9] == 0) {
    FUN_0009a184(param_2 + 2,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  puVar4 = param_2 + 2;
  *param_2 = 0;
  param_2[1] = 0;
  uVar2 = FUN_0009a1c8(puVar4);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  if (*(int *)(param_1 + 0x20) != 0) {
    return 0;
  }
  FUN_00099d74(puVar4);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[9] = 1;
  if (*(char *)(param_1 + 0x16) == '\0') {
    local_2c = FUN_0005d26c(param_1,param_2,0);
    uVar6 = param_2[1];
    uVar7 = uVar6 + 0xc;
    if (0x1f < uVar7) {
      uVar8 = 0xfff;
      uVar7 = uVar6 - 0x14;
      FUN_00099f5c(puVar4,*param_2 << (0x20 - uVar6 & 0xff) | 0xfffU >> (uVar7 & 0xff),0x20);
      *param_2 = 0xfff;
      param_2[1] = uVar7;
      goto LAB_0005d3fc;
    }
    uVar8 = *param_2 << 0xc;
  }
  else {
    uVar7 = 0xc;
    uVar8 = 0;
    local_2c = 0;
  }
  param_2[1] = uVar7;
  uVar8 = uVar8 | 0xfff;
  *param_2 = uVar8;
LAB_0005d3fc:
  uVar6 = uVar7 + 1;
  bVar1 = *(byte *)(param_1 + 9);
  if (uVar6 < 0x20) {
    param_2[1] = uVar6;
    uVar3 = bVar1 & 1 | uVar8 << 1;
    *param_2 = uVar3;
  }
  else {
    uVar6 = uVar7 - 0x1f;
    uVar3 = bVar1 & 1;
    FUN_00099f5c(puVar4,uVar8 << (0x20 - uVar7 & 0xff) | uVar3 >> (uVar6 & 0xff),0x20);
    *param_2 = uVar3;
    param_2[1] = uVar6;
  }
  uVar7 = uVar6 + 2;
  bVar1 = *(byte *)(param_1 + 10);
  if (uVar7 < 0x20) {
    param_2[1] = uVar7;
    uVar8 = bVar1 & 3 | uVar3 << 2;
    *param_2 = uVar8;
  }
  else {
    uVar7 = uVar6 - 0x1e;
    uVar8 = bVar1 & 3;
    FUN_00099f5c(puVar4,uVar8 >> (uVar7 & 0xff) | uVar3 << (0x20 - uVar6 & 0xff),0x20);
    *param_2 = uVar8;
    param_2[1] = uVar7;
  }
  uVar6 = uVar7 + 1;
  bVar1 = *(byte *)(param_1 + 0xb);
  if (uVar6 < 0x20) {
    param_2[1] = uVar6;
    uVar3 = bVar1 & 1 | uVar8 << 1;
    *param_2 = uVar3;
  }
  else {
    uVar6 = uVar7 - 0x1f;
    uVar3 = bVar1 & 1;
    FUN_00099f5c(puVar4,uVar8 << (0x20 - uVar7 & 0xff) | uVar3 >> (uVar6 & 0xff),0x20);
    *param_2 = uVar3;
    param_2[1] = uVar6;
  }
  uVar7 = uVar6 + 2;
  bVar1 = *(byte *)(param_1 + 0xc);
  if (uVar7 < 0x20) {
    param_2[1] = uVar7;
    uVar8 = bVar1 & 3 | uVar3 << 2;
    *param_2 = uVar8;
  }
  else {
    uVar7 = uVar6 - 0x1e;
    uVar8 = bVar1 & 3;
    FUN_00099f5c(puVar4,uVar8 >> (uVar7 & 0xff) | uVar3 << (0x20 - uVar6 & 0xff),0x20);
    *param_2 = uVar8;
    param_2[1] = uVar7;
  }
  uVar6 = uVar7 + 4;
  bVar1 = *(byte *)(param_1 + 0xd);
  if (uVar6 < 0x20) {
    param_2[1] = uVar6;
    uVar3 = bVar1 & 0xf | uVar8 << 4;
    *param_2 = uVar3;
  }
  else {
    uVar6 = uVar7 - 0x1c;
    uVar3 = bVar1 & 0xf;
    FUN_00099f5c(puVar4,uVar8 << (0x20 - uVar7 & 0xff) | uVar3 >> (uVar6 & 0xff),0x20);
    *param_2 = uVar3;
    param_2[1] = uVar6;
  }
  bVar1 = *(byte *)(param_1 + 0xe);
  if (uVar6 + 1 < 0x20) {
    param_2[1] = uVar6 + 1;
    *param_2 = bVar1 & 1 | uVar3 << 1;
  }
  else {
    uVar7 = bVar1 & 1;
    FUN_00099f5c(puVar4,uVar7 >> (uVar6 - 0x1f & 0xff) | uVar3 << (0x20 - uVar6 & 0xff),0x20);
    *param_2 = uVar7;
    param_2[1] = uVar6 - 0x1f;
  }
  uVar6 = FUN_0005deec(*(undefined4 *)(param_1 + 4),*(undefined1 *)(param_1 + 0x18));
  uVar7 = param_2[1];
  uVar8 = uVar7 + 3;
  if (uVar8 < 0x20) {
    param_2[1] = uVar8;
    uVar6 = uVar6 & 7 | *param_2 << 3;
    *param_2 = uVar6;
  }
  else {
    uVar8 = uVar7 - 0x1d;
    uVar6 = uVar6 & 7;
    FUN_00099f5c(puVar4,*param_2 << (0x20 - uVar7 & 0xff) | uVar6 >> (uVar8 & 0xff),0x20);
    *param_2 = uVar6;
    param_2[1] = uVar8;
  }
  uVar7 = uVar8 + 1;
  bVar1 = *(byte *)(param_1 + 0xf);
  if (uVar7 < 0x20) {
    param_2[1] = uVar7;
    uVar3 = bVar1 & 1 | uVar6 << 1;
    *param_2 = uVar3;
  }
  else {
    uVar7 = uVar8 - 0x1f;
    uVar3 = bVar1 & 1;
    FUN_00099f5c(puVar4,uVar6 << (0x20 - uVar8 & 0xff) | uVar3 >> (uVar7 & 0xff),0x20);
    *param_2 = uVar3;
    param_2[1] = uVar7;
  }
  uVar6 = uVar7 + 1;
  bVar1 = *(byte *)(param_1 + 0x10);
  if (uVar6 < 0x20) {
    param_2[1] = uVar6;
    uVar8 = bVar1 & 1 | uVar3 << 1;
    *param_2 = uVar8;
  }
  else {
    uVar6 = uVar7 - 0x1f;
    uVar8 = bVar1 & 1;
    FUN_00099f5c(puVar4,uVar8 >> (uVar6 & 0xff) | uVar3 << (0x20 - uVar7 & 0xff),0x20);
    *param_2 = uVar8;
    param_2[1] = uVar6;
  }
  uVar7 = uVar6 + 1;
  bVar1 = *(byte *)(param_1 + 0x11);
  if (uVar7 < 0x20) {
    param_2[1] = uVar7;
    uVar3 = bVar1 & 1 | uVar8 << 1;
    *param_2 = uVar3;
  }
  else {
    uVar7 = uVar6 - 0x1f;
    uVar3 = bVar1 & 1;
    FUN_00099f5c(puVar4,uVar8 << (0x20 - uVar6 & 0xff) | uVar3 >> (uVar7 & 0xff),0x20);
    *param_2 = uVar3;
    param_2[1] = uVar7;
  }
  uVar6 = uVar7 + 1;
  bVar1 = *(byte *)(param_1 + 0x12);
  if (uVar6 < 0x20) {
    param_2[1] = uVar6;
    uVar8 = bVar1 & 1 | uVar3 << 1;
    *param_2 = uVar8;
  }
  else {
    uVar6 = uVar7 - 0x1f;
    uVar8 = bVar1 & 1;
    FUN_00099f5c(puVar4,uVar8 >> (uVar6 & 0xff) | uVar3 << (0x20 - uVar7 & 0xff),0x20);
    *param_2 = uVar8;
    param_2[1] = uVar6;
  }
  uVar3 = uVar6 + 0xd;
  uVar7 = param_4 + *(int *)(param_1 + 0x1c) >> 3;
  if (uVar3 < 0x20) {
    param_2[1] = uVar3;
    uVar7 = uVar7 & 0x1fff | uVar8 << 0xd;
    *param_2 = uVar7;
  }
  else {
    uVar3 = uVar6 - 0x13;
    uVar7 = uVar7 & 0x1fff;
    FUN_00099f5c(puVar4,uVar8 << (0x20 - uVar6 & 0xff) | uVar7 >> (uVar3 & 0xff),0x20);
    *param_2 = uVar7;
    param_2[1] = uVar3;
  }
  uVar6 = uVar3 + 0xb;
  if (uVar6 < 0x20) {
    param_2[1] = uVar6;
    param_3 = param_3 & 0x7ff | uVar7 << 0xb;
    *param_2 = param_3;
  }
  else {
    uVar6 = uVar3 - 0x15;
    param_3 = param_3 & 0x7ff;
    FUN_00099f5c(puVar4,param_3 >> (uVar6 & 0xff) | uVar7 << (0x20 - uVar3 & 0xff),0x20);
    *param_2 = param_3;
    param_2[1] = uVar6;
  }
  bVar1 = *(byte *)(param_1 + 0x16);
  if (uVar6 + 2 < 0x20) {
    param_2[1] = uVar6 + 2;
    *param_2 = bVar1 & 3 | param_3 << 2;
  }
  else {
    uVar7 = bVar1 & 3;
    FUN_00099f5c(puVar4,param_3 << (0x20 - uVar6 & 0xff) | uVar7 >> (uVar6 - 0x1e & 0xff),0x20);
    *param_2 = uVar7;
    param_2[1] = uVar6 - 0x1e;
  }
  if (*(char *)(param_1 + 0xb) == '\0') {
    if (*(char *)(param_1 + 0x16) == '\0') {
      FUN_0005d27c(param_1,param_2,local_2c);
      uVar8 = *param_2;
      uVar6 = param_2[1];
      uVar7 = uVar6 + 0x10;
    }
    else {
      uVar8 = *param_2;
      iVar5 = 0;
      uVar6 = param_2[1];
      do {
        uVar7 = uVar6;
        uVar6 = uVar7 + 0x10;
        if (uVar6 < 0x20) {
          uVar7 = uVar7 + 0x20;
          uVar8 = uVar8 << 0x10;
          param_2[1] = uVar6;
          *param_2 = uVar8;
        }
        else {
          FUN_00099f5c(puVar4,uVar8 << (0x20 - uVar7 & 0xff));
          uVar8 = 0;
          *param_2 = 0;
          param_2[1] = uVar7 - 0x10;
          uVar6 = uVar7 - 0x10;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(byte *)(param_1 + 0x16));
    }
    if (uVar7 < 0x20) {
      *param_2 = uVar8 << 0x10;
      param_2[1] = uVar7;
    }
    else {
      FUN_00099f5c(puVar4,uVar8 << (0x20 - uVar6 & 0xff),0x20);
      *param_2 = 0;
      param_2[1] = uVar6 - 0x10;
    }
  }
  return 0;
}
