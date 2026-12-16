// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x3e81、0x5623、0x7d01，返回处理结果。
// 名称：FUN_00050d34
// 地址：0x50d34
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00050d34(int param_1,int param_2,uint param_3)

{
  int iVar1;

  if (param_1 < 0x3e81) {
    iVar1 = 9;
  }
  else if (param_1 < 0x5623) {
    iVar1 = 10;
  }
  else {
    if ((param_1 < 0x7d01) && (param_2 == 1)) {
      return 10;
    }
    if ((param_1 < 0xbb81) || (param_2 < 3)) {
      iVar1 = 0xb;
    }
    else if (param_1 < 0x17701) {
      iVar1 = 0xc;
    }
    else {
      iVar1 = 0xd;
    }
  }
  if (param_2 == 3) {
    param_3 = param_3 & 6;
    if (param_3 == 2) {
      return iVar1 + 1;
    }
    if (param_3 == 4) {
      return iVar1 + -1;
    }
    if (param_3 == 6) {
      return iVar1 + -2;
    }
  }
  return iVar1;
}
