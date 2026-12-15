// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004fccc、FUN_0004fec4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00050070
// 地址：0x50070
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_00050070(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  if ((*(uint *)(*(int *)(param_1 + 0x404) + 0x10) & 0x30000) == 0) {
    iVar1 = FUN_0004fccc(param_1,0);
    return (uint)(iVar1 != 0);
  }
  if (param_2 == 0x300c02b) {
    uVar2 = FUN_0004fec4(param_1,0x17,1,param_4);
    return uVar2;
  }
  if (param_2 == 0x300c02c) {
    uVar2 = FUN_0004fec4(param_1,0x18,1,param_4);
    return uVar2;
  }
  return 0;
}
