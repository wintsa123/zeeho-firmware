// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、FUN_001af80c、FUN_001af8f4、FUN_001af900、FUN_00198c54，操作全局量 LAB_0019a3e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0019a304
// 地址：0x19a304
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019a304(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c [3];

  FUN_001a1ea8(&local_34);
  if (param_2 == 0) {
    if (param_3 == -1) {
      *(undefined4 *)(param_1 + 0xbc) = 0;
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
    else {
      local_38 = param_3;
      iVar1 = FUN_001af80c(param_1 + 0x60,&local_38,4);
      if (iVar1 != 0) {
        FUN_001af8f4(iVar1,local_2c);
        uVar6 = FUN_001af900(local_2c);
        iVar1 = (int)uVar6;
        while (iVar1 != 0) {
          iVar3 = (int)((ulonglong)uVar6 >> 0x20);
          iVar1 = *(int *)((int)uVar6 + 0xc);
          iVar5 = *(int *)(iVar1 + 8);
          if ((iVar5 != 0) && (iVar3 = *(int *)(*(int *)(iVar5 + 0x270) + 0x44) << 0x1c, -1 < iVar3)
             ) {
            *(undefined4 *)(iVar5 + 0x388) = param_4;
          }
          FUN_00198c54(iVar1,iVar3,0,0,7);
          uVar6 = FUN_001af900(local_2c);
          iVar1 = (int)uVar6;
        }
        FUN_001a1ea8(&local_34);
      }
    }
    iVar1 = 0;
    do {
      uVar2 = FUN_0019b2c4(local_34,uStack_30,*(undefined4 *)(param_1 + 0x5c),local_2c);
      *(undefined4 *)(param_1 + 0x5c) = uVar2;
      if (local_2c[0] == 0) {
LAB_0019a3e4:
        *param_5 = *(undefined4 *)(param_1 + 0x10);
        return iVar1;
      }
      iVar3 = *(int *)(local_2c[0] + 0x18);
      FUN_00198400(local_34,uStack_30,param_1 + 0x5c,iVar3);
      if (local_2c[0] == 0) goto LAB_0019a3e4;
    } while (((iVar3 == 0) || (iVar1 = FUN_001991d8(param_1,local_34,uStack_30,iVar3), 0 < iVar1))
            || (iVar1 = FUN_00198054(param_1,iVar3), iVar1 == 0));
  }
  else {
    iVar1 = FUN_0019a270(param_1,param_5);
    if ((iVar1 != 1) && (piVar4 = *(int **)(param_1 + 4), piVar4 != (int *)0x0 && iVar1 == 0)) {
      do {
        iVar1 = FUN_00198054(param_1,piVar4);
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0 && iVar1 == 0);
    }
  }
  return iVar1;
}
