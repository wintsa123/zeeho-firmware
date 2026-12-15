// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9230、DAT_000d9a98，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0005ed1c
// 地址：0x5ed1c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005ed1c(int *param_1)

{
  int *piVar1;

  piVar1 = (int *)DAT_000d9230;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if ((piVar1[5] == param_1[1] && piVar1[4] == *param_1) &&
       (((DAT_000d9a98 & 1) != 0 || (piVar1[3] == param_1[0x19] && piVar1[2] == param_1[0x18]))))
    break;
    piVar1 = (int *)*piVar1;
  }
  return 1;
}
