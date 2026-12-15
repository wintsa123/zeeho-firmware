// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afde8、FUN_001a2380、FUN_001a9198、FUN_001afe10、FUN_001b0a0c，使用字符串 "Hostname %s was found in DNS cache "，并访问全局量 LAB_001a2ace，根据条件分支处理。
// 名称：FUN_001a2a70
// 地址：0x1a2a70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001a2a70(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_30;
  int local_2c [2];

  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 0x80);
  local_30 = 0;
  *param_5 = 0;
  iVar1 = iVar3;
  if (iVar2 != 0) {
    FUN_001afde8(iVar3,3,2);
    iVar1 = *param_1;
  }
  local_30 = FUN_001a2380(iVar1,param_2,param_3);
  if (local_30 == 0) {
    uVar4 = 0xffffffff;
    if (*(int *)(iVar3 + 0x80) != 0) goto LAB_001a2ace;
  }
  else {
    FUN_001a9198(iVar3,"Hostname %s was found in DNS cache\n",param_2);
    iVar1 = *(int *)(iVar3 + 0x80);
    *(int *)(local_30 + 8) = *(int *)(local_30 + 8) + 1;
    uVar4 = 0;
    if (iVar1 == 0) goto LAB_001a2ac2;
    uVar4 = 0;
LAB_001a2ace:
    FUN_001afe10(iVar3,3);
    if (local_30 != 0) goto LAB_001a2ac2;
  }
  local_2c[0] = 0;
  iVar1 = FUN_001b0a0c(param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(iVar3 + 0xa4c) != 0) {
    FUN_0019a704(iVar3,1);
    iVar1 = (**(code **)(iVar3 + 0xa4c))
                      (*(undefined4 *)(iVar3 + 0xc8c),0,*(undefined4 *)(iVar3 + 0xa50));
    FUN_0019a704(iVar3,0);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  if ((param_4 == 0) || (-1 < (int)((uint)*(byte *)(iVar3 + 0xa72) << 0x1d))) {
    iVar1 = thunk_FUN_0019d240(param_1,param_2,param_3,local_2c);
  }
  else {
    iVar1 = FUN_001b236c(param_1,param_2,param_3,local_2c);
  }
  if (iVar1 == 0) {
    if (local_2c[0] != 0) {
      iVar1 = FUN_001a2a5c(param_1,&local_30);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      uVar4 = (uint)(local_30 == 0);
    }
  }
  else {
    if (*(int *)(iVar3 + 0x80) != 0) {
      FUN_001afde8(iVar3,3,2);
    }
    local_30 = FUN_001a24f4(iVar3,iVar1,param_2,param_3);
    if (*(int *)(iVar3 + 0x80) != 0) {
      FUN_001afe10(iVar3,3);
    }
    if (local_30 == 0) {
      FUN_001b0f90(iVar1);
    }
    else {
      uVar4 = 0;
    }
  }
LAB_001a2ac2:
  *param_5 = local_30;
  return uVar4;
}
