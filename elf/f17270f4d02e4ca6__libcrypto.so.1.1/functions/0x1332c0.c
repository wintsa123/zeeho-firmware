// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001332c0
// 地址：0x1332c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_001332c0(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 < *(uint *)(param_1 + 0x14)) {
    return 0;
  }
  if (*(uint *)(param_1 + 4) < *(uint *)(param_1 + 8)) {
    uVar1 = 0;
  }
  return uVar1;
}
