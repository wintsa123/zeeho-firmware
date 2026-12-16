// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010f80
// 地址：0x10f80
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void FUN_00010f80(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 < *param_1) {
    *(undefined4 *)(param_1[1] + param_2 * 8) = param_3;
  }
  return;
}
