// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "Unknown max oper bandwidth: %d"，根据条件分支处理，返回处理结果。
// 名称：FUN_000b6740
// 地址：0xb6740
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b6740(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (-1 < param_2) {
    if (param_2 != 0) {
      return 3;
    }
    if (param_1 == 0x50) {
      return 1;
    }
    if (param_1 < 0x51) {
      if (param_1 == 0x14) {
        return 0;
      }
      if (param_1 == 0x28) {
        return 0;
      }
      if (param_1 == 0) {
        return 0;
      }
    }
    else if (param_1 == 0xa0) {
      return 2;
    }
    FUN_000204c8(2,"Unknown max oper bandwidth: %d",param_1,param_4,param_4);
  }
  return 0xffffffff;
}
