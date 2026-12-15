// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00055524，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0001f228
// 地址：0x1f228
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f228(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (param_2 == 0) {
    DAT_00055524 = DAT_00055524 + 2;
    return 0xffffffff;
  }
  DAT_00055524 = DAT_00055524 + 2;
  *param_3 = *(undefined4 *)(param_2 + -8);
  return 0;
}
