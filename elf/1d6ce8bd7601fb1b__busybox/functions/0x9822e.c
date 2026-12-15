// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009950c、FUN_000981e2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009822e
// 地址：0x9822e
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009822e(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *local_14;
  undefined4 uStack_10;

  iVar3 = *(int *)(param_1 + 0xc);
  uVar2 = *(uint *)(iVar3 + 0x30);
  local_14 = param_2;
  uStack_10 = param_3;
  if (3 < uVar2) {
    uVar2 = *(int *)(iVar3 + 0x2c) - (int)*(undefined4 **)(iVar3 + 0x28);
    if (3 < uVar2) {
      uVar1 = FUN_0009950c(**(undefined4 **)(iVar3 + 0x28));
      *param_2 = uVar1;
      *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + -4;
      *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + 4;
      return 1;
    }
  }
  iVar3 = FUN_000981e2(param_1,&local_14,4,uVar2,param_1);
  if (iVar3 == 0) {
    return 0;
  }
  uVar1 = FUN_0009950c(local_14);
  *param_2 = uVar1;
  return 1;
}
