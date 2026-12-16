// 功能：实现 BN_with_flags：处理相关业务逻辑；读写参数对象字段，使用常量 0xfffffffe。
// 名称：BN_with_flags
// 地址：0x90a04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_with_flags(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;

  uVar2 = *(undefined8 *)(param_2 + 1);
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 1) = uVar2;
  uVar1 = param_2[4];
  param_1[3] = param_2[3];
  param_1[4] = uVar1 & 0xfffffffe | param_3 | param_1[4] & 1 | 2;
  return;
}
