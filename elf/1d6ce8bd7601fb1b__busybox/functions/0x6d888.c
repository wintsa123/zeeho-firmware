// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096376，使用字符串 "iface"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006d888
// 地址：0x6d888
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d888(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = FUN_00096376(param_1,"iface",param_2,param_4,param_4);
  if ((iVar1 == 0) || (iVar1 = FUN_00096376(param_1,"label",param_2), iVar1 == 0)) {
    uVar2 = *(undefined4 *)(param_3 + 8);
  }
  else {
    iVar5 = *(int *)(param_3 + 0xc);
    for (iVar1 = 0; iVar1 < iVar5; iVar1 = iVar1 + 1) {
      iVar4 = *(int *)(param_3 + 0x10);
      iVar3 = FUN_00096376(param_1,*(undefined4 *)(iVar4 + iVar1 * 8),param_2,iVar4,param_4);
      if (iVar3 == 0) {
        return *(undefined4 *)(iVar4 + iVar1 * 8 + 4);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}
