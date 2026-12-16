// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019b18，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a7e4
// 地址：0x1a7e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001a7e4(undefined4 *param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint local_14 [2];

  pbVar1 = (byte *)*param_1;
  if ((int)((uint)*pbVar1 << 0x18) < 0) {
    iVar3 = FUN_00019b18(pbVar1,local_14);
    pbVar1 = (byte *)*param_1;
  }
  else {
    iVar3 = 1;
    local_14[0] = (uint)*pbVar1;
  }
  iVar2 = *param_2;
  *param_1 = pbVar1 + iVar3;
  *param_2 = (local_14[0] - 2) + iVar2;
  return;
}
