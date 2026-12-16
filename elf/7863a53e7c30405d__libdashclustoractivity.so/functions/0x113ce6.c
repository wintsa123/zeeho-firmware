// 功能：按信号强度区间生成显示等级，伪代码出现 2 和 3，布尔返回类型待核。
// 名称：MapSignalLevel
// 地址：0x113ce6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MapSignalLevel(int) */

bool MapSignalLevel(int param_1)

{
  if (-0x38 < param_1) {
    return (bool)3;
  }
  if (param_1 + 0x41U < 0xb) {
    return (bool)2;
  }
  return param_1 + 0x4cU < 0xb;
}
