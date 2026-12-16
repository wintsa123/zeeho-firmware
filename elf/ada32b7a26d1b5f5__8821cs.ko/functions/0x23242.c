// 功能：实现 mgn_rate_to_rs：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：mgn_rate_to_rs
// 地址：0x23242
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 mgn_rate_to_rs(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x17) && ((0x400814U >> (param_1 & 0xff) & 1) != 0)) {
    return 0;
  }
  if (param_1 - 0xc < 0x61) {
    return 1;
  }
  if (param_1 - 0x80 < 8) {
    return 2;
  }
  if (param_1 - 0x88 < 8) {
    return 3;
  }
  if (param_1 - 0x90 < 8) {
    return 4;
  }
  if (param_1 - 0x98 < 8) {
    return 5;
  }
  if (param_1 - 0xa0 < 10) {
    return 6;
  }
  if (param_1 - 0xaa < 10) {
    return 7;
  }
  if (param_1 - 0xb4 < 10) {
    return 8;
  }
  if (param_1 - 0xbe < 10) {
    uVar1 = 9;
  }
  else {
    uVar1 = 10;
  }
  return uVar1;
}
