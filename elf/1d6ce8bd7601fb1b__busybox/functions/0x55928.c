// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_0005551c，操作全局量 DAT_000d9a5c、DAT_000d9ac4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00055928
// 地址：0x55928
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055928(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (*param_1 == 0) {
    return;
  }
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  while( true ) {
    piVar1 = DAT_000d9ac4;
    if ((int *)*DAT_000d9ac4 == (int *)*param_1) break;
    *DAT_000d9ac4 = *(int *)*DAT_000d9ac4;
    FUN_0008603c();
  }
  iVar3 = param_1[1];
  iVar2 = param_1[2];
  DAT_000d9ac4[1] = iVar3;
  piVar1[3] = iVar2;
  piVar1[2] = iVar3 + iVar2;
  FUN_0005551c();
  return;
}
