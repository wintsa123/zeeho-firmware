// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006e52c、FUN_000342d6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006e552
// 地址：0x6e552
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e552(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (((param_1 != 0) && (*(int **)(param_1 + 0xa8) != (int *)0x0)) &&
     (**(int **)(param_1 + 0xa8) != 0)) {
    uVar3 = param_2;
    uVar4 = param_3;
    FUN_0006e52c(*(undefined4 *)(param_1 + 0xd8));
    *(undefined4 *)(param_1 + 0xd8) = 0;
    iVar1 = FUN_000342d6(0x6c);
    if (iVar1 != 0) {
      iVar2 = (*(code *)**(undefined4 **)(param_1 + 0xa8))
                        (*(undefined4 *)(param_1 + 0xa4),param_2,param_3,param_4,iVar1,uVar3,uVar4);
      if (iVar2 == 0) {
        *(int *)(param_1 + 0xd8) = iVar1;
        *(undefined4 *)(param_1 + 0xdc) = 0;
        return 0;
      }
      FUN_0006e52c(iVar1);
    }
  }
  return 0xffffffff;
}
