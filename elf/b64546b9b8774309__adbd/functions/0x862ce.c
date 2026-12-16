// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000405e2，读写参数对象字段，返回处理结果。
// 名称：FUN_000862ce
// 地址：0x862ce
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000862ce(int param_1,undefined4 param_2)

{
  FUN_000405e2(*(undefined4 *)(param_1 + 8),0x862ad,param_2);
  return 1;
}
