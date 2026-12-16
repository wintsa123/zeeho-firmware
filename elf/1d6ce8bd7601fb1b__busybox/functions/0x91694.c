// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b248、FUN_0008b2c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00091694
// 地址：0x91694
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00091694(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_4 + 0xc + param_1;
  iVar3 = (*(int *)(param_1 + 8) - param_4) - param_3;
  while ((-1 < iVar3 && (iVar1 = FUN_0008b248(iVar4,*param_2,iVar3 + 1), iVar1 != 0))) {
    iVar2 = FUN_0008b2c4(iVar1,param_2,param_3);
    if (iVar2 == 0) {
      return iVar1 - (param_1 + 0xc);
    }
    iVar2 = iVar1 - iVar4;
    iVar4 = iVar1 + 1;
    iVar3 = (iVar3 - iVar2) + -1;
  }
  return -1;
}
