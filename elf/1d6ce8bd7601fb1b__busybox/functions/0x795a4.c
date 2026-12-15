// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ca14、FUN_000259d8、FUN_000974c8，操作全局量 LAB_000b9370_1、DAT_000d9000，根据条件分支处理。
// 名称：FUN_000795a4
// 地址：0x795a4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000795a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_0009ca14(&LAB_000b9370_1,&DAT_000d9000,param_3,&DAT_000a5064,param_4);
  iVar1 = FUN_000259d8();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8(&LAB_000b94e0);
  }
  return;
}
