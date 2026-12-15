// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ee90、FUN_000986b4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00097164
// 地址：0x97164
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097164(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = param_4;
  do {
    iVar1 = FUN_0009ee90(param_1,param_2,param_3,param_4,iVar3);
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = (int *)FUN_000986b4();
    param_4 = *piVar2;
  } while (param_4 == 4);
  return iVar1;
}
