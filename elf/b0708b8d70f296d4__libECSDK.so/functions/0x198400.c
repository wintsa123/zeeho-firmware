// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ef0、FUN_001af598、FUN_0019b23c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00198400
// 地址：0x198400
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00198400(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;

  piVar3 = *(int **)(param_4 + 0xcb4);
  if (*(int **)(param_4 + 0xcb4) != (int *)0x0) {
    do {
      iVar2 = *piVar3;
      piVar4 = (int *)piVar3[2];
      uVar5 = FUN_001a1ef0(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),param_1,
                           param_2);
      if ((int)(uint)((int)uVar5 == 0) <= (int)((ulonglong)uVar5 >> 0x20)) break;
      FUN_001af598(param_4 + 0xcb4,piVar3,0);
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
    if (*(int *)(param_4 + 0xcb4) != 0) {
      uVar1 = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(param_4 + 0xc90) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(param_4 + 0xc94) = uVar1;
      uVar1 = FUN_0019b23c(*(undefined4 *)(param_4 + 0xc90),*(undefined4 *)(param_4 + 0xc94),
                           *param_3,param_4 + 0xc98);
      *param_3 = uVar1;
      return 0;
    }
  }
  *(undefined4 *)(param_4 + 0xc90) = 0;
  *(undefined4 *)(param_4 + 0xc94) = 0;
  return 0;
}
