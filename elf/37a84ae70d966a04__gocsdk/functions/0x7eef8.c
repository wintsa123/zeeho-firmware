// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007ee90，根据条件分支处理，返回处理结果。
// 名称：FUN_0007eef8
// 地址：0x7eef8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007eef8(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  int iVar5;

  if (param_1 == 0) {
    return 0;
  }
  if ((int)param_1 < 0) {
    uVar1 = ~param_1;
  }
  else {
    uVar1 = param_1;
  }
  if ((uVar1 & 0xffff8000) == 0) {
    iVar5 = 0x10;
  }
  else {
    iVar5 = 0;
  }
  uVar3 = uVar1 << iVar5;
  if ((uVar3 & 0xff800000) == 0) {
    iVar5 = iVar5 + 8;
    uVar3 = uVar1 << iVar5;
  }
  if ((uVar3 & 0xf8000000) == 0) {
    iVar5 = iVar5 + 4;
    uVar3 = uVar1 << iVar5;
  }
  if ((uVar3 & 0xe0000000) == 0) {
    iVar5 = iVar5 + 2;
    uVar3 = uVar1 << iVar5;
  }
  sVar4 = (short)iVar5;
  if ((uVar3 & 0xc0000000) == 0) {
    iVar5 = iVar5 + 1;
    sVar4 = (short)iVar5;
  }
  if ((int)(param_1 << iVar5) < 0x7fff8000) {
    uVar1 = (param_1 << iVar5) + 0x8000 & 0xffff0000;
    if ((int)uVar1 < 0) {
      uVar1 = -uVar1;
    }
  }
  else {
    uVar1 = 0x7fff0000;
  }
  iVar2 = FUN_0007ee90(uVar1);
  if (iVar5 == (sVar4 >> 1) * 2) {
    uVar1 = (int)((short)((uint)iVar2 >> 0x10) * 0xb504 + 0x8000U & 0x7fff0000) >> 0xf;
  }
  else {
    uVar1 = iVar2 >> 0x10;
  }
  return (int)(uVar1 & 0xffff) >> (int)(sVar4 >> 1);
}
