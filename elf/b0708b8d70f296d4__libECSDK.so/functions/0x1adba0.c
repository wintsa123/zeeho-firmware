// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019ec80、FUN_001a9238、fseek、FUN_0019a704、FUN_001a9198，使用字符串 "Cannot rewind mime/post data"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001adba0
// 地址：0x1adba0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001adba0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *param_1;
  *(byte *)((int)param_1 + 0x256) = *(byte *)((int)param_1 + 0x256) & 0xfd;
  uVar2 = *(uint *)(param_1[0x9c] + 0x40);
  *(uint *)(iVar3 + 0x114) = *(uint *)(iVar3 + 0x114) & 0xfffffffd;
  iVar1 = iVar3 + 0x668;
  if (((uVar2 & 3) != 0) && (**(int **)(iVar3 + 0x128) != 0)) {
    iVar1 = **(int **)(iVar3 + 0x128);
  }
  if (*(int *)(iVar3 + 0x5a4) == 0) {
    if (*(int *)(iVar3 + 0x7fc) - 3U < 2) {
      iVar1 = FUN_0019ec80(iVar1);
      if (iVar1 != 0) {
        FUN_001a9238(iVar3,"Cannot rewind mime/post data");
        return 0x41;
      }
    }
    else if (*(int *)(iVar3 + 0x5a8) == 0) {
      if (*(int *)(iVar3 + 0x5dc) == 0) {
        if ((*(code **)(iVar3 + 0xe24) != fread) ||
           (iVar1 = fseek(*(FILE **)(iVar3 + 0xe28),0,0), iVar1 == -1)) {
          FUN_001a9238(iVar3,"necessary data rewind wasn\'t possible");
          return 0x41;
        }
      }
      else {
        FUN_0019a704(iVar3,1);
        iVar1 = (**(code **)(iVar3 + 0x5dc))(iVar3,1,*(undefined4 *)(iVar3 + 0x60c));
        FUN_0019a704(iVar3,0);
        FUN_001a9198(iVar3,"the ioctl callback returned %d\n",iVar1);
        if (iVar1 != 0) {
          FUN_001a9238(iVar3,"ioctl callback returned error %d",iVar1);
          return 0x41;
        }
      }
    }
    else {
      FUN_0019a704(iVar3,1);
      iVar1 = (**(code **)(iVar3 + 0x5a8))
                        (*(undefined4 *)(iVar3 + 0x5f8),*(code **)(iVar3 + 0x5a8),0,0,0);
      FUN_0019a704(iVar3,0);
      if (iVar1 != 0) {
        FUN_001a9238(iVar3,"seek callback returned error %d",iVar1);
        return 0x41;
      }
    }
  }
  return 0;
}
