// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001304e
// 地址：0x1304e
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_0001304e(int *param_1)

{
  int iVar1;

  iVar1 = param_1[3];
  if (iVar1 == 0) {
    *(int *)(*param_1 + 4) = param_1[2];
  }
  else {
    *(int *)(iVar1 + 8) = param_1[2];
  }
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 0xc) = iVar1;
  }
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}
