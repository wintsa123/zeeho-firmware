// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42057278、FUN_42057334，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_420573b0
// 地址：0x420573b0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint FUN_420573b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  uint uVar2;

  if (*(char *)(param_1 + 0x298) == '\b') {
    uVar1 = FUN_42057278(param_2,param_3);
    return (uint)uVar1;
  }
  uVar2 = FUN_42057334();
  return uVar2;
}
