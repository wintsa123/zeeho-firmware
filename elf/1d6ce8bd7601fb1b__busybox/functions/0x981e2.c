// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009811a、FUN_0009817c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000981e2
// 地址：0x981e2
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000981e2(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  while( true ) {
    while( true ) {
      if (param_3 == 0) {
        return 1;
      }
      uVar3 = *(uint *)(iVar2 + 0x30);
      if (uVar3 == 0) break;
      if (param_3 <= uVar3) {
        uVar3 = param_3;
      }
      iVar1 = FUN_0009811a(iVar2,param_2,uVar3);
      if (iVar1 == 0) {
        return 0;
      }
      param_2 = param_2 + uVar3;
      param_3 = param_3 - uVar3;
      *(uint *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) - uVar3;
    }
    if (*(int *)(iVar2 + 0x34) != 0) {
      return 0;
    }
    if (*(int *)(iVar2 + 0x40) != 0) break;
    iVar1 = FUN_0009817c(iVar2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}
