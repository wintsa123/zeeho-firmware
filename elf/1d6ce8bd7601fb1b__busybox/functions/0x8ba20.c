// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0008ba20
// 地址：0x8ba20
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008ba20(byte *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;

  if (param_3 == 0) {
    return 0;
  }
  uVar1 = (uint)*param_1;
  uVar2 = (uint)*param_2;
  if ((uVar1 != 0) && (uVar1 == uVar2 && (param_3 != 1 && uVar2 != 0))) {
    pbVar3 = param_1;
    do {
      pbVar3 = pbVar3 + 1;
      uVar1 = (uint)*pbVar3;
      param_2 = param_2 + 1;
      uVar2 = (uint)*param_2;
      if (uVar1 == 0) break;
    } while (param_1 + ~(uint)pbVar3 + param_3 != (byte *)0x0 && (uVar2 != 0 && uVar1 == uVar2));
  }
  return uVar1 - uVar2;
}
