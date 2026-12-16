// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffffe、0xfffffffd，返回处理结果。
// 名称：FUN_418a9b74
// 地址：0x418a9b74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418a9b74(int param_1,uint param_2)

{
  if ((param_1 == 0) || ((int)(param_2 << 0x1b) < 0)) {
    return param_2;
  }
  if ((int)(param_2 << 0x1f) < 0) {
    param_2 = param_2 & 0xfffffffe | 2;
  }
  else if ((int)(param_2 << 0x1e) < 0) {
    param_2 = param_2 & 0xfffffffd | 1;
  }
  return param_2 | 0x10;
}
