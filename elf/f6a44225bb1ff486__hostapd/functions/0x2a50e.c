// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x608、0x0002a522、0x60c。
// 名称：FUN_0002a50e
// 地址：0x2a50e
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002a50e(int param_1)

{
  if ((code *)**(undefined4 **)(param_1 + 0x608) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002a522. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(param_1 + 0x608))(*(undefined4 *)(param_1 + 0x60c));
  return;
}
