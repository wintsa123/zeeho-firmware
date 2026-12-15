// 功能：实现 setpayloadsigf64：处理相关业务逻辑；操作全局量 LAB_41f2e392，根据条件分支处理，读写参数对象字段，使用常量 0x3ff、0x433、0xfffff。
// 名称：setpayloadsigf64
// 地址：0x41f2e324
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 setpayloadsigf64(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = param_2 >> 0x14;
  if (0x32 < uVar1 - 0x3ff) {
LAB_41f2e392:
    *param_3 = 0;
    param_3[1] = 0;
    return 1;
  }
  uVar2 = 0x433 - uVar1;
  if ((int)uVar2 < 0x20) {
    if ((param_1 & ~(-1 << (uVar2 & 0xff))) != 0) goto LAB_41f2e392;
    uVar3 = param_2 & 0xfffff | 0x100000;
    *param_3 = param_1 >> (uVar2 & 0xff) | uVar3 << (uVar1 - 0x413 & 0xff);
    param_3[1] = uVar3 >> (uVar2 & 0xff) | 0x7ff00000;
  }
  else {
    if ((param_2 & ~(-1 << (0x413 - uVar1 & 0xff))) != 0 || param_1 != 0) goto LAB_41f2e392;
    *param_3 = (param_2 & 0xfffff | 0x100000) >> (0x413 - uVar1 & 0xff);
    param_3[1] = 0x7ff00000;
  }
  return 0;
}
