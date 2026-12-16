// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x10000、0x2260、0x3ffff，返回处理结果。
// 名称：FUN_00097a76
// 地址：0x97a76
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097a76(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_2 == 6) {
    iVar1 = 0x10000;
  }
  else if (param_2 == 0x11) {
    iVar1 = 0x2260;
  }
  else {
    iVar1 = 9000;
  }
  if (param_3 == 0) {
    return iVar1;
  }
  if (0x3ffff < param_3) {
    param_3 = 0x40000;
  }
  return param_3;
}
