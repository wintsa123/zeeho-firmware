// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001aa50
// 地址：0x1aa50
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0001aa50(byte *param_1,size_t param_2)

{
  uint uVar1;
  byte *pbVar3;
  byte *pbVar2;

  if (((int)param_2 < 1) && (param_2 = strlen((char *)param_1), param_2 == 0)) {
    return 0;
  }
  uVar1 = 0;
  pbVar3 = param_1;
  do {
    pbVar2 = pbVar3 + 1;
    uVar1 = uVar1 ^ (uint)*pbVar3 ^ uVar1 << 3;
    pbVar3 = pbVar2;
  } while (pbVar2 != param_1 + param_2);
  return uVar1 & 0x7fffffff;
}
