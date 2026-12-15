// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x590、0x0001700a，反编译提示：通过 param_4 + 0x590 处的函数指针间接调用。
// 名称：FUN_00016ffc
// 地址：0x16ffc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00016ffc(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  if ((param_2 / 2 == 0) || (*(code **)(param_4 + 0x590) == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001700a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_4 + 0x590))();
  return;
}
