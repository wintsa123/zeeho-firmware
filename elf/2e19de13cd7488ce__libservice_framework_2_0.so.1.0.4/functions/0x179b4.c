// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，返回处理结果。
// 名称：FUN_000179b4
// 地址：0x179b4
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

bool FUN_000179b4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar2 = *param_1;
  iVar3 = *param_2;
  bVar4 = SBORROW4(iVar2,iVar3);
  iVar1 = iVar2 - iVar3;
  if (iVar2 == iVar3) {
    iVar2 = param_1[1];
    iVar3 = param_2[1];
    bVar4 = SBORROW4(iVar2,iVar3);
    iVar1 = iVar2 - iVar3;
    if (iVar2 == iVar3) {
      return param_1[2] < param_2[2];
    }
  }
  return iVar1 < 0 != bVar4;
}
