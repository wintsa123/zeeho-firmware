// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007c730
// 地址：0x7c730
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0007c730(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined **ppuVar3;
  int iVar4;
  uint uVar5;

  ppuVar3 = &__DT_PLTGOT;
  uVar2 = param_2[1];
  iVar4 = 0;
  do {
    uVar1 = 1 - uVar2;
    uVar5 = 0;
    if ((int)uVar1 < 1) {
      uVar1 = *param_2;
    }
    else {
      if (uVar1 != 0x20) {
        ppuVar3 = (undefined **)*param_2;
      }
      uVar5 = 0;
      if (uVar1 != 0x20) {
        uVar5 = (int)ppuVar3 << (uVar1 & 0xff);
      }
      uVar1 = FUN_00099df8(param_2 + 2);
      uVar2 = param_2[1] + 0x20;
      *param_2 = uVar1;
    }
    uVar2 = uVar2 - 1;
    param_2[1] = uVar2;
    ppuVar3 = (undefined **)((uVar1 >> (uVar2 & 0xff) | uVar5) & 1);
    iVar4 = (int)*(char *)(param_1 + iVar4 * 2 + (int)ppuVar3);
  } while (-1 < iVar4);
  return iVar4 + 0x40;
}
