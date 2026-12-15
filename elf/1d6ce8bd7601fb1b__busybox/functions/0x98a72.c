// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000850cc、FUN_000986b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00098a72
// 地址：0x98a72
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00098a72(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_18;
  int *local_14;

  software_interrupt(0);
  local_18 = param_1;
  local_14 = param_2;
  iVar1 = FUN_000850cc(0,param_1,0,param_2);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_000986b4(), *piVar2 == 0x26)) {
    software_interrupt(0);
    iVar1 = FUN_000850cc(param_1,&local_18);
    if (iVar1 < 0) {
      iVar1 = -1;
    }
    else {
      if (local_18 == -1) {
        iVar1 = -1;
        local_18 = -1;
      }
      else {
        iVar1 = 0;
      }
      if (local_14 == (int *)0xffffffff) {
        local_14 = (int *)0xffffffff;
        iVar3 = -1;
      }
      else {
        iVar3 = 0;
      }
      *param_2 = local_18;
      param_2[1] = iVar1;
      if (iVar1 == -1 && local_18 == -1) {
        *param_2 = local_18;
        param_2[1] = iVar1;
      }
      param_2[2] = (int)local_14;
      param_2[3] = iVar3;
      if (iVar3 == -1 && local_14 == (int *)0xffffffff) {
        param_2[2] = (int)local_14;
        param_2[3] = iVar3;
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}
