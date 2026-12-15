// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002f630
// 地址：0x2f630
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f630(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  if ((uint)param_2[1] < 1000000) {
    param_1[1] = param_2[1] * 1000;
    return 1;
  }
  return 0;
}
