// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f568，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009f498
// 地址：0x9f498
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009f498(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte local_9;

  iVar1 = param_1;
  local_9 = param_2;
  if ((*(int *)(param_1 + 0x10) != 0) || (iVar2 = FUN_0009f568(), iVar2 == 0)) {
    pbVar3 = *(byte **)(param_1 + 0x14);
    if ((pbVar3 != *(byte **)(param_1 + 0x10)) && ((uint)local_9 != *(uint *)(param_1 + 0x50))) {
      *(byte **)(param_1 + 0x14) = pbVar3 + 1;
      *pbVar3 = local_9;
      return (uint)local_9;
    }
    iVar1 = (**(code **)(param_1 + 0x24))(param_1,&local_9,1,*(code **)(param_1 + 0x24),iVar1);
    if (iVar1 == 1) {
      return (uint)local_9;
    }
  }
  return 0xffffffff;
}
