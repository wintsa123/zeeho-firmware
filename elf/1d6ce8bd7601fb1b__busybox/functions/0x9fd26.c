// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f498，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009fd26
// 地址：0x9fd26
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009fd26(byte param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;

  if ((*(uint *)(param_2 + 0x50) == (uint)param_1) ||
     (pbVar1 = *(byte **)(param_2 + 0x14), pbVar1 == *(byte **)(param_2 + 0x10))) {
    uVar2 = FUN_0009f498(param_2);
    return uVar2;
  }
  *(byte **)(param_2 + 0x14) = pbVar1 + 1;
  *pbVar1 = param_1;
  return (uint)param_1;
}
