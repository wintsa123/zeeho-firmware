// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f062、FUN_000986b4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00097132
// 地址：0x97132
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097132(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  while( true ) {
    iVar1 = FUN_0009f062(param_1,param_2,param_3);
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = (int *)FUN_000986b4();
    if (*piVar2 != 4) break;
    *piVar2 = 0;
  }
  return iVar1;
}
