// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_003624dc、DAT_003624e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b1b78
// 地址：0x1b1b78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b1b78(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = param_1[1];
  iVar2 = param_3 + 1;
  if (iVar1 == 0) {
    param_1[2] = iVar2;
    iVar1 = (*DAT_003624dc)(iVar2);
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      return 5;
    }
  }
  else {
    uVar3 = iVar2 + param_1[2];
    if ((uint)param_1[2] < uVar3) {
      param_1[2] = uVar3;
      iVar1 = (*DAT_003624e4)();
      if (iVar1 == 0) {
        (*DAT_003624e0)(param_1[1]);
        return 5;
      }
      param_1[1] = iVar1;
    }
  }
  memcpy((void *)(iVar1 + *param_1),param_2,param_3);
  iVar1 = *param_1;
  *param_1 = param_3 + iVar1;
  *(undefined1 *)(param_1[1] + param_3 + iVar1) = 0;
  return 0;
}
