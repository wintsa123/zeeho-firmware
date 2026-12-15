// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00032e76，根据条件分支处理，使用常量 0x100、0x304、0x300，返回处理结果。
// 名称：FUN_00032e5c
// 地址：0x32e5c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00032e5c(int param_1,int param_2)

{
  if (param_1 == 0x100) {
    if ((param_2 != 0x100) && (param_2 >> 8 != 0xfe)) {
LAB_00032e76:
      return param_2 == 0;
    }
  }
  else if ((param_2 == 0x100) || (param_2 >> 8 == 0xfe)) {
    if (param_1 >> 8 != 0xfe) {
      return param_1 == 0;
    }
  }
  else {
    if (param_1 >> 8 == 0xfe) goto LAB_00032e76;
    if (param_1 != 0) {
      if (param_2 == 0) {
        param_2 = 0x304;
      }
      if (param_1 != 0x300) {
        return param_2 < 0x300 || 0x300 < param_1;
      }
    }
  }
  return true;
}
