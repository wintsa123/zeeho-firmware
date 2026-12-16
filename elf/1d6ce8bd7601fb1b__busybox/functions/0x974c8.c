// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080780、FUN_00080764。
// 名称：FUN_000974c8
// 地址：0x974c8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000974c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_00080780(param_1,&uStack_c,0,param_4,param_1,&uStack_c,param_3);
                    /* WARNING: Subroutine does not return */
  FUN_00080764();
}
