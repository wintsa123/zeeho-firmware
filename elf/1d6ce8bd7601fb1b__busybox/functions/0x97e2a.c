// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f062、FUN_000986b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00097e2a
// 地址：0x97e2a
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097e2a(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = param_3;
  while( true ) {
    if (iVar3 < 1) {
      return param_3;
    }
    iVar1 = FUN_0009f062(*param_1,param_2,iVar3);
    if (iVar1 == -1) break;
    iVar3 = iVar3 - iVar1;
    param_2 = param_2 + iVar1;
  }
  puVar2 = (undefined4 *)FUN_000986b4();
  param_1[9] = *puVar2;
  param_1[8] = 3;
  return -1;
}
