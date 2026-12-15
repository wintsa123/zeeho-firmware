// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfac0d、0xfac03、0xfac04，返回处理结果。
// 名称：FUN_000369fc
// 地址：0x369fc
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000369fc(uint param_1)

{
  undefined4 uVar1;

  if ((int)(param_1 << 7) < 0) {
    return 0xfac0d;
  }
  if ((int)(param_1 << 0x1a) < 0) {
    return 0xfac03;
  }
  if ((int)(param_1 << 0x19) < 0) {
    return 0xfac04;
  }
  if ((int)(param_1 << 0x18) < 0) {
    return 0xfac05;
  }
  if ((int)(param_1 << 0x1f) < 0) {
    return 0xfac01;
  }
  if ((int)(param_1 << 0x17) < 0) {
    return 0xfac06;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    return 0xfac02;
  }
  if ((int)(param_1 << 0x11) < 0) {
    return 0x409600;
  }
  if ((int)(param_1 << 0x10) < 0) {
    return 0x506f9a01;
  }
  if ((int)(param_1 << 0xf) < 0) {
    return 0xfac0b;
  }
  if ((int)(param_1 << 0xe) < 0) {
    return 0xfac0c;
  }
  if ((int)(param_1 << 0xd) < 0) {
    return 0xfac0e;
  }
  if ((int)(param_1 << 0xc) < 0) {
    return 0xfac0f;
  }
  if ((int)(param_1 << 0xb) < 0) {
    return 0xfac10;
  }
  if ((int)(param_1 << 10) < 0) {
    return 0xfac11;
  }
  if ((int)(param_1 << 0x15) < 0) {
    return 0xfac08;
  }
  if ((int)(param_1 << 0x14) < 0) {
    return 0xfac09;
  }
  if ((int)(param_1 << 9) < 0) {
    return 0xfac12;
  }
  uVar1 = 0;
  if ((param_1 & 0x800000) != 0) {
    uVar1 = 0x506f9a02;
  }
  return uVar1;
}
