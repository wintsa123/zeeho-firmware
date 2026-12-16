// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x841b1f91、0x841b1f99、0x841b1f89，返回处理结果。
// 名称：FUN_420d8874
// 地址：0x420d8874
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined * FUN_420d8874(int param_1)

{
  if (param_1 == 1) {
    return (undefined *)0x841b1f91;
  }
  if (param_1 == 2) {
    return (undefined *)0x841b1f99;
  }
  if (param_1 == 0) {
    return (undefined *)0x841b1f89;
  }
  return (undefined *)0x0;
}
