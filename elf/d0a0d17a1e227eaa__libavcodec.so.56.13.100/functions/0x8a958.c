// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a678，读写参数对象字段。
// 名称：FUN_0008a958
// 地址：0x8a958
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0008a958(int param_1,undefined4 param_2)

{
  FUN_0008a678(param_1,*(undefined4 *)(param_1 + 0x970),param_1 + 0x9a0,param_1 + 0x9a4,param_2);
  FUN_0008a678(param_1,*(undefined4 *)(param_1 + 0x974),param_1 + 0x998,param_1 + 0x99c,param_2);
  return;
}
