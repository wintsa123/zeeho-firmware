// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_00096e28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00095a8c
// 地址：0x95a8c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00095a8c(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;

  if ((*param_1 == 0) || (iVar1 = FUN_0008b8ec(*param_1,param_3), iVar1 != 0)) {
    uVar4 = 0;
    piVar5 = param_1 + 2;
    do {
      iVar1 = *piVar5;
      if ((iVar1 != 0) && (iVar2 = FUN_0008b8ec(iVar1,param_3), iVar2 == 0)) {
        *param_1 = iVar1;
        param_1[1] = uVar4;
        *param_2 = uVar4;
        return 0;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 != 0x400);
    uVar4 = FUN_00096e28(param_3,0,param_4);
    if (uVar4 < 0x400) {
      *param_2 = uVar4;
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else {
    *param_2 = param_1[1];
    uVar3 = 0;
  }
  return uVar3;
}
