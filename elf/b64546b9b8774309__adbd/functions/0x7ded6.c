// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00080c10、FUN_00020326、FUN_00080c5e、FUN_0008118a、FUN_000534d0，使用字符串 "x509_vfy.c"，并访问全局量 LAB_000803fe_1，根据条件分支处理。
// 名称：FUN_0007ded6
// 地址：0x7ded6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ded6(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;

  local_14 = 1;
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[4] = 0;
  param_1[0x14] = 0;
  param_1[6] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x19] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x16] = 0;
  param_1[0x1f] = 0;
  iVar1 = FUN_00080c10();
  param_1[5] = iVar1;
  if (param_1[5] == 0) {
    FUN_00020326(0xb,0x8f,0x41,"x509_vfy.c",0x7ed);
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      *(uint *)(param_1[5] + 8) = *(uint *)(param_1[5] + 8) | 0x11;
      param_1[0x12] = 0;
    }
    else {
      local_14 = FUN_00080c5e(param_1[5],*(undefined4 *)(param_2 + 0xc));
      param_1[8] = *(int *)(param_2 + 0x14);
      param_1[0x12] = *(int *)(param_2 + 0x38);
    }
    if (local_14 != 0) {
      iVar1 = param_1[5];
      uVar2 = FUN_0008118a("default");
      local_14 = FUN_00080c5e(iVar1,uVar2);
    }
    if (local_14 == 0) {
      FUN_00020326(0xb,0x8f,0x41,"x509_vfy.c",0x809);
      uVar2 = 0;
    }
    else {
      if ((param_2 == 0) || (*(int *)(param_2 + 0x1c) == 0)) {
        param_1[10] = 0x7bf21;
      }
      else {
        param_1[10] = *(int *)(param_2 + 0x1c);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x18) == 0)) {
        param_1[9] = (int)&LAB_000803fe_1;
      }
      else {
        param_1[9] = *(int *)(param_2 + 0x18);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x14) == 0)) {
        param_1[8] = (int)&LAB_0007ba0e_1;
      }
      else {
        param_1[8] = *(int *)(param_2 + 0x14);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x10) == 0)) {
        param_1[7] = 0x7d5ab;
      }
      else {
        param_1[7] = *(int *)(param_2 + 0x10);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x20) == 0)) {
        param_1[0xb] = 0x7c3ed;
      }
      else {
        param_1[0xb] = *(int *)(param_2 + 0x20);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x24) == 0)) {
        param_1[0xc] = 0;
      }
      else {
        param_1[0xc] = *(int *)(param_2 + 0x24);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x28) == 0)) {
        param_1[0xd] = 0x7d12b;
      }
      else {
        param_1[0xd] = *(int *)(param_2 + 0x28);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x2c) == 0)) {
        param_1[0xe] = 0x7d317;
      }
      else {
        param_1[0xe] = *(int *)(param_2 + 0x2c);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x30) == 0)) {
        param_1[0x10] = 0x80063;
      }
      else {
        param_1[0x10] = *(int *)(param_2 + 0x30);
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x34) == 0)) {
        param_1[0x11] = 0x801cd;
      }
      else {
        param_1[0x11] = *(int *)(param_2 + 0x34);
      }
      param_1[0xf] = 0x7d3a3;
      iVar1 = FUN_000534d0(5,param_1,param_1 + 0x20);
      if (iVar1 == 0) {
        FUN_0002a054(param_1);
        FUN_00020326(0xb,0x8f,0x41,"x509_vfy.c",0x84a);
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
