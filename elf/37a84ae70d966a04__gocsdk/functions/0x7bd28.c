// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fc04，操作全局量 PTR_FUN_000afa80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007bd28
// 地址：0x7bd28
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007bd28(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000afa80;
  if (param_1[0xe] != 0) {
    FUN_0006fc04();
  }
  if (param_1[0xd] != 0) {
    FUN_0006fc04();
  }
  if (param_1[0xc] != 0) {
    FUN_0006fc04();
  }
  if (param_1[0xb] != 0) {
    FUN_0006fc04();
  }
  return param_1;
}
