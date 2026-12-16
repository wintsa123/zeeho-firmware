// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9b88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00053b2c
// 地址：0x53b2c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00053b2c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = &DAT_000d9b88;
  iVar2 = DAT_000d9b88;
  while (iVar2 != param_1) {
    piVar1 = (int *)(iVar2 + 0x1c);
    iVar2 = *(int *)(iVar2 + 0x1c);
  }
  *piVar1 = *(int *)(iVar2 + 0x1c);
  if (param_2 == 0) {
    piVar1 = &DAT_000d9b88;
  }
  else {
    if (param_2 != 1) {
      return;
    }
    piVar1 = &DAT_000d9b88;
    for (iVar2 = DAT_000d9b88; (iVar2 != 0 && (*(char *)(iVar2 + 0x18) == '\x01'));
        iVar2 = *(int *)(iVar2 + 0x1c)) {
      piVar1 = (int *)(iVar2 + 0x1c);
    }
  }
  *(int *)(param_1 + 0x1c) = *piVar1;
  *piVar1 = param_1;
  return;
}
