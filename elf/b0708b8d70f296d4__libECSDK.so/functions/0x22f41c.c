// 功能：实现 CRYPTO_ccm128_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：CRYPTO_ccm128_init
// 地址：0x22f41c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_ccm128_init(byte *param_1,char param_2,char param_3,undefined4 param_4,
                       undefined4 param_5)

{
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined4 *)(param_1 + 0x28) = param_5;
  *(undefined4 *)(param_1 + 0x2c) = param_4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = (param_2 + -2) * '\x04' & 0x38U | param_3 - 1U & 7;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return;
}
