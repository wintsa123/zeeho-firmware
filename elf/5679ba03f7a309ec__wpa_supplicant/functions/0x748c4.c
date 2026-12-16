// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x13c、0x000748d2、0x144，反编译提示：通过 param_1 + 0x13c 处的函数指针间接调用。
// 名称：FUN_000748c4
// 地址：0x748c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000748c4(int param_1)

{
  if (*(code **)(param_1 + 0x13c) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000748d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x13c))(*(undefined4 *)(param_1 + 0x144),5,0);
  return;
}
