// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084eb8，操作全局量 DAT_000d9db4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00084d90
// 地址：0x84d90
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00084d90(void)

{
  int iVar1;
  int *piVar2;

  iVar1 = DAT_000d9db4;
  DAT_000d9db4 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)(iVar1 + -4);
    while( true ) {
      piVar2 = piVar2 + 1;
      if (*piVar2 == 0) break;
      FUN_00084eb8(*piVar2,0);
    }
  }
  return 0;
}
