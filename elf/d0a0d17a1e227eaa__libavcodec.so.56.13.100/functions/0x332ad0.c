// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8769、0x8825、0xa005，返回处理结果。
// 名称：FUN_00332ad0
// 地址：0x332ad0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00332ad0(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x8769) {
    return 1;
  }
  if (param_1 == 0x8825) {
    return 2;
  }
  if (param_1 == 0xa005) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
