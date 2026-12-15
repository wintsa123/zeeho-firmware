// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d8ac、FUN_0009d8a4，根据条件分支处理。
// 名称：FUN_0009d990
// 地址：0x9d990
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009d990(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_0009d8ac(*param_1);
  FUN_0009d8a4(param_1);
  return;
}
