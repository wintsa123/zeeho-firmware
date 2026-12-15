// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00099d80
// 地址：0x99d80
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00099d80(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar2 = param_1[3];
  iVar4 = param_1[4];
  uVar3 = uVar2 >> 3;
  uVar5 = param_1[5] - 1;
  param_1[3] = param_1[6] - 1U & uVar2 + param_2;
  *param_1 = *param_1 - param_2;
  uVar2 = uVar2 & 7;
  uVar1 = (uint)*(byte *)(iVar4 + (uVar3 + 3 & uVar5)) |
          (uint)*(byte *)(iVar4 + (uVar3 & uVar5)) << 0x18 |
          (uint)*(byte *)(iVar4 + (uVar3 + 1 & uVar5)) << 0x10 |
          (uint)*(byte *)(iVar4 + (uVar3 + 2 & uVar5)) << 8;
  if (uVar2 != 0) {
    uVar1 = (int)(uint)*(byte *)(iVar4 + (uVar3 + 4 & uVar5)) >> (8 - uVar2 & 0xff) | uVar1 << uVar2
    ;
  }
  return uVar1 >> (0x20U - param_2 & 0xff);
}
