// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000950ee、FUN_0004c648、FUN_0008603c、FUN_00094f3e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00050388
// 地址：0x50388
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_00050388(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int local_28 [5];

  local_28[1] = 0x4f97d;
  local_28[2] = 0x4fc65;
  uVar3 = FUN_000950ee(param_1,1);
  iVar1 = (int)uVar3;
  local_28[0] = 0;
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  if (iVar1 == 0) {
    iVar2 = param_1;
  }
  local_28[3] = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  uVar3 = FUN_0004c648(local_28,iVar2);
  FUN_0008603c(iVar1);
  if (param_2 != (int *)0x0) {
    *param_2 = local_28[0];
  }
  if (local_28[0] != 0) {
    FUN_00094f3e();
  }
  return uVar3;
}
