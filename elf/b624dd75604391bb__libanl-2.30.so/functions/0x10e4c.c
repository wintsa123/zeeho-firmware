// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000230e8、DAT_000230ec，根据条件分支处理，包含循环遍历，使用常量 0xffffffff。
// 名称：FUN_00010e4c
// 地址：0x10e4c
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010e4c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  if (DAT_000230e8 != (int *)0x0) {
    piVar2 = (int *)0x0;
    piVar3 = DAT_000230e8;
    do {
      if (piVar3[2] == param_1) {
        if (*piVar3 != 0) {
          return 1;
        }
        if (piVar2 == (int *)0x0) {
          DAT_000230e8 = (int *)piVar3[1];
        }
        else {
          piVar2[1] = piVar3[1];
        }
        if (DAT_000230ec == piVar3) {
          DAT_000230ec = piVar2;
        }
        return 0;
      }
      piVar1 = piVar3 + 1;
      piVar2 = piVar3;
      piVar3 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
  }
  return 0xffffffff;
}
