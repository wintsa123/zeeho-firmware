// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2e4，返回处理结果。
// 名称：FUN_0002f8fe
// 地址：0x2f8fe
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined1 * FUN_0002f8fe(int param_1,undefined1 *param_2)

{
  undefined1 *puVar1;

  puVar1 = param_2;
  if (*(int *)(*(int *)(param_1 + 8) + 0x2e4) != 0) {
    puVar1 = param_2 + 4;
    *param_2 = 0x6c;
    param_2[1] = 2;
    param_2[2] = 0x7f;
    param_2[3] = 0;
  }
  return puVar1;
}
