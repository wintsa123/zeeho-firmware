// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624e0，读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + 8 处的函数指针间接调用。
// 名称：FUN_001b08f8
// 地址：0x1b08f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b08f8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*param_1 + 8))(param_2,param_1[1],param_3,*(code **)(*param_1 + 8),param_4);
  (*DAT_003624e0)(param_1[1]);
  (*DAT_003624e0)(param_1);
  return 0;
}
