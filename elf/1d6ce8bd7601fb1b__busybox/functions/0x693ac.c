// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000100e0、FUN_0009ea74、FUN_0008603c，操作全局量 DAT_000d9a98、DAT_000d9228，根据条件分支处理，包含循环遍历。
// 名称：FUN_000693ac
// 地址：0x693ac
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000693ac(int *param_1)

{
  int *piVar1;
  int *piVar2;

  if (DAT_000d9a98 << 0x1c < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000100e0(0);
  }
  piVar2 = DAT_000d9228;
  if (DAT_000d9228 == param_1) {
    DAT_000d9228 = (int *)*param_1;
  }
  else {
    do {
      piVar1 = piVar2;
      piVar2 = (int *)*piVar1;
    } while (piVar2 != param_1);
    *piVar1 = *param_1;
  }
  FUN_0009ea74(param_1[4]);
  FUN_0009ea74(param_1[2]);
  FUN_0008603c(param_1);
  DAT_000d9234 = 0;
  for (piVar2 = DAT_000d9228; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if (DAT_000d9234 < piVar2[4]) {
      DAT_000d9234 = piVar2[4];
    }
    if (DAT_000d9234 < piVar2[2]) {
      DAT_000d9234 = piVar2[2];
    }
  }
  return;
}
