// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c042、FUN_00097016、FUN_0009bf2c、FUN_0009ea06。
// 名称：FUN_00097038
// 地址：0x97038
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097038(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0009c042(param_1,0,param_3,param_4,param_4);
  FUN_00097016(param_1);
  FUN_0009bf2c(param_1);
                    /* WARNING: Subroutine does not return */
  FUN_0009ea06(param_1 | 0x80);
}
