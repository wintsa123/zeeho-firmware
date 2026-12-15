// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c464、FUN_0007c434，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007c53c
// 地址：0x7c53c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007c53c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = FUN_0007c464();
  iVar2 = FUN_0007c434(param_1);
  if (param_2 <= iVar2) {
    iVar2 = param_2;
  }
  iVar3 = param_1[2];
  iVar4 = -iVar1;
  if (-iVar1 < iVar2) {
    iVar4 = iVar2;
  }
  iVar2 = *param_1 + iVar4;
  if (iVar3 < iVar2) {
    iVar2 = iVar2 - iVar3;
    param_1[4] = 0;
  }
  if (iVar2 < 0) {
    iVar2 = iVar2 + iVar3;
    param_1[4] = 1;
  }
  *param_1 = iVar2;
  return iVar4;
}
