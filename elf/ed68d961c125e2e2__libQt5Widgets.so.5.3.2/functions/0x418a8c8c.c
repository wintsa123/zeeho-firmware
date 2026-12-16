// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80000000、0x1000、0x200，返回处理结果。
// 名称：FUN_418a8c8c
// 地址：0x418a8c8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_418a8c8c(uint param_1)

{
  uint uVar1;
  uint uVar2;

  if ((int)(param_1 << 0x1f) < 0) {
    if ((int)(param_1 << 0x12) < 0) {
      uVar1 = 0x11;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 2;
  }
  uVar2 = 0;
  if ((int)(param_1 << 0xf) < 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  if ((int)(param_1 << 0xe) < 0) {
    uVar1 = uVar1 | 0x1000;
  }
  if ((int)(param_1 << 0x1d) < 0) {
    uVar1 = uVar1 | 4;
  }
  if ((int)(param_1 << 0x17) < 0) {
    uVar1 = uVar1 | 8;
  }
  if ((int)(param_1 << 0x1a) < 0) {
    uVar1 = uVar1 | 0x20;
    uVar2 = 0x20;
  }
  if ((int)(param_1 << 0x1c) < 0) {
    uVar1 = uVar1 | 0x40;
    uVar2 = uVar2 | 0x40;
  }
  if ((int)(param_1 << 0x1b) < 0) {
    uVar1 = uVar1 | 0x80;
  }
  if ((int)(param_1 << 0x10) < 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((int)(param_1 << 0x18) < 0) {
    uVar1 = uVar1 | 0x400;
  }
  else {
    uVar1 = uVar1 | 0x800;
  }
  if ((param_1 & 0x40024) == 0) {
    uVar2 = uVar2 | 0x200;
  }
  else {
    uVar2 = uVar2 | 0x400;
  }
  if ((int)(param_1 << 0xc) < 0) {
    uVar1 = uVar1 | 0x2000;
  }
  if ((int)(param_1 << 10) < 0) {
    uVar1 = uVar1 | 0x4000;
  }
  if ((int)(param_1 << 6) < 0) {
    uVar1 = uVar1 | 0x40000000;
  }
  if ((int)(param_1 << 0xb) < 0) {
    uVar2 = uVar2 | 0x100;
  }
  return CONCAT44(uVar2,uVar1);
}
