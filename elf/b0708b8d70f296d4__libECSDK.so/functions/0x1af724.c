// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_001af54c、FUN_001af598，操作全局量 LAB_001af774、DAT_003624dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_001af724
// 地址：0x1af724
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001af724(int *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *param_1;
  iVar1 = (*(code *)param_1[1])(param_2,param_3,param_1[4],param_4,param_4);
  piVar3 = *(int **)(iVar4 + iVar1 * 0x10);
  iVar4 = iVar4 + iVar1 * 0x10;
  do {
    if (piVar3 == (int *)0x0) {
LAB_001af774:
      iVar1 = (*DAT_003624dc)(param_3 + 0x18);
      uVar2 = 0;
      if (iVar1 != 0) {
        memcpy((void *)(iVar1 + 0x14),param_2,param_3);
        *(size_t *)(iVar1 + 0x10) = param_3;
        *(undefined4 *)(iVar1 + 0xc) = param_4;
        FUN_001af54c(iVar4,*(undefined4 *)(iVar4 + 4),iVar1,iVar1);
        param_1[5] = param_1[5] + 1;
        uVar2 = param_4;
      }
      return uVar2;
    }
    iVar1 = (*(code *)param_1[2])(*piVar3 + 0x14,*(undefined4 *)(*piVar3 + 0x10),param_2,param_3);
    if (iVar1 != 0) {
      FUN_001af598(iVar4,piVar3,param_1);
      param_1[5] = param_1[5] + -1;
      goto LAB_001af774;
    }
    piVar3 = (int *)piVar3[2];
  } while( true );
}
