// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x4d3、0x4d5、0x4d6，返回处理结果。
// 名称：FUN_000c9318
// 地址：0xc9318
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000c9318(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x4d3) {
    return 0;
  }
  if (param_1 == 0x4d5) {
    return 1;
  }
  if (param_1 == 0x4d6) {
    return 2;
  }
  if (param_1 == 0x4d9) {
    return 3;
  }
  if (param_1 == 0x4da) {
    return 4;
  }
  if (param_1 == 0x4db) {
    return 5;
  }
  if (param_1 == 0x4e2) {
    return 6;
  }
  if (param_1 == 0x4e3) {
    return 7;
  }
  if (param_1 == 0x4e4) {
    return 8;
  }
  if (param_1 == 0x4e5) {
    return 9;
  }
  if (param_1 == 0x4e8) {
    uVar1 = 10;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
