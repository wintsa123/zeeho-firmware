// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_416aabbc、DAT_416aac76，根据条件分支处理，读写参数对象字段，使用常量 0xaf39。
// 名称：FUN_415bf580
// 地址：0x415bf580
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_415bf580(int param_1,int param_2,int param_3)

{
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    if (param_2 == 0x87) {
      if (param_3 - 0x40U < 0x5d) {
        return (&DAT_416aabbc)[param_3 - 0x40U];
      }
    }
    else if ((param_2 - 0xedU < 2) && (param_3 - 0x40U < 0xbd)) {
      return (&DAT_416aac76)[param_2 * 0xbd + param_3 + -0xaf39];
    }
  }
  return 0;
}
