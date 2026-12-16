// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414e99f4、FUN_414ea670、FUN_414eb2ec、FUN_414ebf68、FUN_414ecbe4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414ee4dc
// 地址：0x414ee4dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414ee4dc(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x188);
  if (uVar1 == 0x240) {
    FUN_414e99f4();
  }
  else if (uVar1 == 0x340) {
    FUN_414ea670();
  }
  else if (uVar1 == 0x400) {
    FUN_414eb2ec();
  }
  else if (uVar1 == 0x440) {
    FUN_414ebf68();
  }
  else if (uVar1 == 0x480) {
    FUN_414ecbe4();
  }
  else if (uVar1 == 0x540) {
    FUN_414ed860();
  }
  else {
    FUN_414e8d80(param_1,param_1 + 200,uVar1 >> 6);
  }
  *(undefined4 *)(param_1 + 400) = 0;
  return;
}
