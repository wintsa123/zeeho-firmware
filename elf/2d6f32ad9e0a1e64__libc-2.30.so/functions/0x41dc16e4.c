// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffeff。
// 名称：FUN_41dc16e4
// 地址：0x41dc16e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc16e4(uint *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_1[9];
  uVar2 = param_1[0xb];
  param_1[0xb] = param_1[2];
  param_1[2] = uVar2;
  *param_1 = *param_1 & 0xfffffeff;
  param_1[9] = param_1[3];
  param_1[3] = uVar1;
  param_1[1] = uVar1;
  return;
}
