// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e0db1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e0dbec
// 地址：0x41e0dbec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41e0dbec(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;

  pbVar2 = *(byte **)(param_1 + 0x1c);
  if (*(byte **)(param_1 + 0x20) <= pbVar2) {
    iVar1 = FUN_41e0db1c(param_1,1,*(byte **)(param_1 + 0x20),pbVar2,param_4);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    pbVar2 = *(byte **)(param_1 + 0x1c);
  }
  *(byte **)(param_1 + 0x1c) = pbVar2 + 1;
  *pbVar2 = param_2;
  return (uint)param_2;
}
