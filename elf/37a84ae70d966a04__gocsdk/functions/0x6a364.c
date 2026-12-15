// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c724，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006a364
// 地址：0x6a364
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0006a364(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;

  sVar3 = 0;
  if (*(int *)(param_1 + 0x432c) != 0) {
    sVar3 = *(short *)(param_1 + 0x36a4) - *(short *)(param_1 + 0x37a6);
    if (sVar3 < 0) {
      sVar3 = -sVar3;
    }
    iVar4 = (int)sVar3;
    if (iVar4 < 400) {
      if (iVar4 < 200) {
        sVar3 = FUN_0007c724((int)*(short *)(param_1 + 0x433e) * (int)sVar3 + 100,200);
        sVar3 = *(short *)(param_1 + 0x433a) - sVar3;
      }
      else {
        sVar3 = FUN_0007c724((400 - iVar4) * (int)*(short *)(param_1 + 0x4340) + 100,200);
        sVar3 = sVar3 + *(short *)(param_1 + 0x433c);
      }
    }
    else {
      sVar3 = *(short *)(param_1 + 0x433c);
    }
  }
  sVar1 = *(short *)(param_1 + 0x4338);
  sVar2 = *(short *)(param_1 + 0x4336);
  *(short *)(param_1 + 0x4338) = sVar3;
  iVar4 = (int)sVar1;
  if (sVar3 < iVar4) {
    iVar4 = iVar4 - sVar2;
  }
  else {
    iVar4 = (int)sVar3 - (int)sVar2;
  }
  sVar2 = sVar2 + (short)(iVar4 >> 4);
  *(short *)(param_1 + 0x4336) = sVar2;
  return (int)sVar2;
}
