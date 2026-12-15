// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009de5c，读写参数对象字段。
// 名称：FUN_0009de5e
// 地址：0x9de5e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009de5e(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  FUN_0009de5c();
  return;
}
