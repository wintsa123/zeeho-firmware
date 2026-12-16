// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_001afe38，操作全局量 LAB_000e3750，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b07b4
// 地址：0x1b07b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001b07b4(uint *param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *unaff_r8;

  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar1 = uVar2 + param_3 & 0x1fffffff;
  *param_1 = uVar1;
  if (uVar1 < uVar2) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = uVar2 & 0x3f;
  if (uVar2 == 0) {
    unaff_r8 = param_1 + 6;
  }
  param_1[1] = uVar3 + (param_3 >> 0x1d);
  if (uVar2 != 0) {
    uVar1 = 0x40 - uVar2;
    unaff_r8 = (uint *)(uVar2 + 0x18 + (int)param_1);
    if (param_3 < uVar1) goto LAB_000e3750;
    param_3 = param_3 - uVar1;
    memcpy(unaff_r8,param_2,uVar1);
    param_2 = (void *)((int)param_2 + uVar1);
    FUN_001afe38(param_1,param_1 + 6,0x40);
    unaff_r8 = param_1 + 6;
  }
  if (0x3f < param_3) {
    uVar1 = param_3 & 0xffffffc0;
    param_3 = param_3 & 0x3f;
    param_2 = (void *)FUN_001afe38(param_1,param_2,uVar1);
  }
LAB_000e3750:
  memcpy(unaff_r8,param_2,param_3);
  return;
}
