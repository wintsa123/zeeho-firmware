// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x314、0x420596f6、0x260。
// 名称：FUN_420596e0
// 地址：0x420596e0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420596e0(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x314) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x420596f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x314))
            (param_1,param_2,*(undefined4 *)(param_1 + 0x260),*(undefined1 *)(param_1 + 0x295));
  return;
}
