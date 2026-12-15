// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。
// 名称：FUN_0001a58c
// 地址：0x1a58c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0001a58c(byte *param_1,int param_2)

{
  byte *pbVar2;
  byte *pbVar1;
  uint uVar3;

  if (param_2 < 1) {
    return 0;
  }
  uVar3 = 0;
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    uVar3 = uVar3 ^ (uint)*pbVar2 ^ uVar3 << 3;
    pbVar2 = pbVar1;
  } while (pbVar1 != param_1 + param_2);
  return uVar3 & 0x7fffffff;
}
