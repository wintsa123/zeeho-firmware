// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097726，使用字符串 "%s: fatal: can\'t %s%s"，并访问全局量 DAT_000d9244。
// 名称：FUN_0005a0e8
// 地址：0x5a0e8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005a0e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
                    /* WARNING: Subroutine does not return */
  FUN_00097726("%s: fatal: can\'t %s%s",DAT_000d9244,param_1,param_2,param_4);
}
