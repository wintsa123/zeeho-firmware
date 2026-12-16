// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_001bcade
// 地址：0x1bcade
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bcade(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(byte *)((int)param_1 + 9) = *(byte *)((int)param_1 + 9) & 0xfe | *(byte *)((int)param_2 + 9) & 1
  ;
  return;
}
