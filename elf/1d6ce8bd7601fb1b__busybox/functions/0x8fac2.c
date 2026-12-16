// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0008fac2
// 地址：0x8fac2
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0008fac2(uint param_1)

{
  if (param_1 < 0x7b) {
    if (0x60 < param_1) {
      return param_1 - 0x3b;
    }
    if (param_1 < 0x5b) {
      if (0x40 < param_1) {
        return param_1 - 0x35;
      }
      param_1 = param_1 - 0x2e;
      if (0xb < (param_1 & 0xff)) {
        param_1 = 0;
      }
      return param_1;
    }
  }
  return 0;
}
