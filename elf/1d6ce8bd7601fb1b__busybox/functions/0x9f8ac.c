// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009f8ac
// 地址：0x9f8ac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f8ac(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar3 = *param_1;
    if (iVar3 != 0) break;
    bVar1 = (bool)hasExclusiveAccess(param_1);
    if (bVar1) {
      *param_1 = 0x7fffffff;
    }
    iVar3 = 0;
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x10;
  }
  return uVar2;
}
