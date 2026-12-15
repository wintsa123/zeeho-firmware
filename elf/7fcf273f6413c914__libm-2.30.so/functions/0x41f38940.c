// 功能：实现 setpayloadf32：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x4a7fffff、0x7fc00000、0x7fffff，返回处理结果。
// 名称：setpayloadf32
// 地址：0x41f38940
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 setpayloadf32(uint param_1,uint *param_2)

{
  uint uVar1;

  if (((0x4a7fffff < param_1) || (param_1 != 0 && param_1 >> 0x17 < 0x7f)) ||
     (uVar1 = 0x96 - (param_1 >> 0x17), (param_1 & ~(-1 << (uVar1 & 0xff))) != 0)) {
    *param_2 = 0;
    return 1;
  }
  if (param_1 == 0) {
    uVar1 = 0x7fc00000;
  }
  else {
    uVar1 = (param_1 & 0x7fffff | 0x800000) >> (uVar1 & 0xff) | 0x7fc00000;
  }
  *param_2 = uVar1;
  return 0;
}
