// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ab274、FUN_000a91c0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a9eb0
// 地址：0xa9eb0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000a9eb0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int *param_7,uint *param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;

  pbVar4 = (byte *)(param_2 + 3);
  uVar5 = 0;
  do {
    pbVar4 = pbVar4 + 1;
    uVar5 = (uint)*pbVar4 | uVar5 << 8;
  } while (pbVar4 != (byte *)(param_2 + 0xb));
  iVar1 = FUN_000ab274(param_1,uVar5,param_5,param_6);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_000a91c0(param_2 + 0xc,param_3 + -0xc,param_4,iVar1,uVar5);
    if (iVar2 == 0) {
      return 1;
    }
    uVar3 = 1;
    *param_7 = iVar1;
    *param_8 = uVar5;
  }
  return uVar3;
}
