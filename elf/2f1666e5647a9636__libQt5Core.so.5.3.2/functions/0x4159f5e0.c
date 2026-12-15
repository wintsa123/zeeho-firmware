// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x4159f5fc、0x8ec。
// 名称：FUN_4159f5e0
// 地址：0x4159f5e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159f5e0(int param_1,undefined4 param_2)

{
  if (qMetaTypeGuiHelper == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x4159f5fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 * 0x24 + qMetaTypeGuiHelper + -0x8ec))(param_2);
  return;
}
