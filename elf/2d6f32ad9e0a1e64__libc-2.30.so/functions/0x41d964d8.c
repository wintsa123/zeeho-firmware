// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xf0000000、0xfffffff。
// 名称：FUN_41d964d8
// 地址：0x41d964d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d964d8(byte *param_1)

{
  uint uVar1;

  uVar1 = (uint)*param_1;
  if (uVar1 == 0) {
    return;
  }
  while( true ) {
    param_1 = param_1 + 1;
    if (*param_1 == 0) break;
    uVar1 = (uint)*param_1 + uVar1 * 0x10;
    if ((uVar1 & 0xf0000000) != 0) {
      uVar1 = uVar1 & 0xfffffff ^ (uVar1 & 0xf0000000) >> 0x18;
    }
  }
  return;
}
