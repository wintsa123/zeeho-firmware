// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail、FUN_0015b340，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015b404
// 地址：0x15b404
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b404(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;

  iVar1 = *unaff_r4;
  *(undefined4 *)(unaff_r5 + 0x2c) = param_2;
  if (param_3 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0015b340();
  return;
}
