// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x560。
// 名称：FUN_000142b8
// 地址：0x142b8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000142b8(int *param_1,int param_2)

{
  for (; (param_1 != (int *)0x0 && (param_1[0x560] != param_2)); param_1 = (int *)*param_1) {
  }
  return;
}
