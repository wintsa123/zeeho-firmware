// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_000934c8
// 地址：0x934c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000934c8(int param_1,int param_2)

{
  if (param_1 != -1) {
    if (param_2 == -1) {
      return -1;
    }
    if (param_1 == 0) {
      return param_2;
    }
    if (param_2 == 0) {
      return param_1;
    }
    if (param_1 == 2) {
      if (param_2 != 2) {
        param_2 = -1;
      }
      return param_2;
    }
  }
  return -1;
}
