// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f916、FUN_0005fa60、FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005f798
// 地址：0x5f798
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0005f798(int param_1)

{
  if (param_1 != 0) {
    FUN_0005f916(param_1 + 0x14);
    FUN_0005fa60(param_1);
    FUN_0002a054(param_1);
  }
  return;
}
