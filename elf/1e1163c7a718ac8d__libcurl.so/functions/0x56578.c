// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00077050、DAT_00076d34，根据条件分支处理，使用常量 0x00056590，返回处理结果。
// 名称：FUN_00056578
// 地址：0x56578
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00056578(void)

{
  undefined4 uVar1;

  if (DAT_00077050 == '\0') {
    DAT_00077050 = 1;
                    /* WARNING: Could not recover jumptable at 0x00056590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(DAT_00076d34 + 0x10))();
    return uVar1;
  }
  return 1;
}
