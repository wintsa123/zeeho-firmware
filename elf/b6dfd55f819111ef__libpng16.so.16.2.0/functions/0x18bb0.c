// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x318、0x00018bc6、0x260。
// 名称：FUN_00018bb0
// 地址：0x18bb0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00018bb0(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x318) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00018bc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x318))
            (param_1,param_2,*(undefined4 *)(param_1 + 0x260),*(undefined1 *)(param_1 + 0x29d));
  return;
}
