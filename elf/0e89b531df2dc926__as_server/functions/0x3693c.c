// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a7c0、FUN_000368d0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0003693c
// 地址：0x3693c
// 组件：as_server
// 反编译器：Ghidra 12.2

bool FUN_0003693c(undefined4 *param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (*param_3 != param_1[0x49]) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateServer",0x6b,
                 "Buffer be reInit or reset,getPush agin curCount:%d mInitCount:%d bufsize:%d\n",
                 *param_3,param_1[0x49],param_2);
    *param_3 = param_1[0x49];
    return (bool)3;
  }
  if ((param_1[0x41] == -1) || (param_1[0x49] == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateServer",0x72,
                 "Buffer has been Destory\n");
    return (bool)4;
  }
  if (((uint)(param_1[0x41] - param_1[0x42]) < param_2) || ((uint)param_1[0x46] < param_2)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateServer",0x78,
                 "update server size over flow bufsize:%d\n",param_2);
    FUN_000368d0(param_1);
    return (bool)2;
  }
  uVar1 = param_1[0x43];
  uVar4 = param_1[0x42];
  param_1[0x43] = param_1[0x43] + param_2;
  iVar2 = param_1[0x43];
  iVar3 = param_1[0x41];
  if (iVar2 == iVar3) {
    param_1[0x43] = 0;
  }
  param_1[0x42] = param_1[0x42] + param_2;
  if ((int)param_1[0x44] < (int)param_1[0x43]) {
    param_1[0x46] = param_1[0x41] - param_1[0x43];
    param_1[0x45] = param_1[0x43] - param_1[0x44];
  }
  else {
    param_1[0x46] = param_1[0x44] - param_1[0x43];
    param_1[0x45] = param_1[0x41] - param_1[0x44];
  }
  if ((((param_1[0x46] == 0) && (param_1[0x41] != param_1[0x42])) ||
      ((param_1[0x45] == 0 && (param_1[0x42] != 0)))) ||
     (((uint)param_1[0x42] < (uint)param_1[0x45] ||
      ((uint)(param_1[0x41] - param_1[0x42]) < (uint)param_1[0x46])))) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateServer",0x94,
                 "Id:%d name:%s mUser=%d mServer=%d mTotalSize=%d mUsedSize =%d mAvailFreeSize=%d mAvailUsedSize=%d bufsize=%d oldServer=%d oldUsedSize=%d\n"
                 ,*param_1,param_1 + 1,param_1[0x44],param_1[0x43],param_1[0x41],param_1[0x42],
                 param_1[0x46],param_1[0x45],param_2,uVar1,uVar4);
  }
  return iVar2 == iVar3;
}
