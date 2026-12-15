// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_00019c40、FUN_00019cd0、FUN_00019d54，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00019db4
// 地址：0x19db4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

uint FUN_00019db4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = param_2 - 1;
  iVar3 = LZCOUNT(uVar6);
  if (0x20 - iVar3 < 9) {
    uVar6 = FUN_00019c40();
    FUN_00019cd0(param_1,uVar6,uVar6 + 1,param_2);
    return uVar6;
  }
  uVar5 = 0x18 - iVar3;
  iVar4 = (uVar6 >> (uVar5 & 0xff)) + 1;
  iVar3 = FUN_00019c40(param_1,iVar4,iVar3,0x20 - iVar3,param_4);
  uVar1 = FUN_00019cd0(param_1,iVar3,iVar3 + 1,iVar4);
  uVar2 = FUN_00019d54(uVar1,uVar5);
  uVar2 = iVar3 << (uVar5 & 0xff) | uVar2;
  if (uVar6 < uVar2) {
    *(undefined4 *)(param_1 + 0x2c) = 1;
    return uVar6;
  }
  return uVar2;
}
