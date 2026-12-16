// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000305a8、FUN_00033b68、FUN_00033b78，操作全局量 DAT_00059850、DAT_00059360，包含循环遍历。
// 名称：FUN_00030634
// 地址：0x30634
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00030634(void)

{
  int *piVar1;

  piVar1 = DAT_00059850;
  while (piVar1 != (int *)0x0) {
    DAT_00059850 = (int *)*piVar1;
    (*(code *)piVar1[1])(piVar1[2]);
    FUN_000305a8(piVar1);
    piVar1 = DAT_00059850;
  }
  DAT_00059850 = piVar1;
  FUN_00033b68();
  DAT_00059360 = DAT_00059360 + 1;
  FUN_00033b78();
  return;
}
