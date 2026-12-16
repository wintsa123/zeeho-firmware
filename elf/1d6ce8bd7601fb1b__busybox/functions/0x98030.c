// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00098030
// 地址：0x98030
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00098030(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[9] + (param_1[0xb] & 3);
  iVar1 = (*(code *)param_1[7])(*param_1,iVar2,param_1[8] - (param_1[0xb] & 3));
  if (iVar1 != -1) {
    param_1[10] = iVar2;
    param_1[0xb] = iVar2 + iVar1;
  }
  return iVar1 != -1;
}
