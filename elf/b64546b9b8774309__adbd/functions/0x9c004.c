// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x316、0x317、0x314，返回处理结果。
// 名称：FUN_0009c004
// 地址：0x9c004
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009c004(int param_1)

{
  if (param_1 == 0x316) {
    return 0x20;
  }
  if (param_1 < 0x317) {
    if (param_1 == 0x314) {
      return 0x10;
    }
    if (param_1 == 0x315) {
      return 0x18;
    }
  }
  return 0;
}
