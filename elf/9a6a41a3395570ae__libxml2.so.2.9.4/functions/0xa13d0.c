// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a13d0
// 地址：0xa13d0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000a13d0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;

  pbVar2 = (byte *)*param_2;
  if (((*pbVar2 - 0x30 & 0xff) < 10) && ((pbVar2[1] - 0x30 & 0xff) < 10)) {
    iVar3 = (*pbVar2 - 0x30) * 10 + (pbVar2[1] - 0x30);
    if (iVar3 - 1U < 0xc) {
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf0 | (byte)iVar3 & 0xf;
      *param_2 = pbVar2 + 2;
      return 0;
    }
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
