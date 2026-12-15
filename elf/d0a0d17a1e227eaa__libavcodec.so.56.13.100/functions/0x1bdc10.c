// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bc2f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001bdc10
// 地址：0x1bdc10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001bdc10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;

  uVar1 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,*(int *)(param_1 + 0x88) + 0x15,param_3,
                       param_4,param_4);
  if ((uVar1 != 0) && (uVar6 = *(int *)(param_1 + 0xbf4) - 1, uVar1 < uVar6)) {
    iVar2 = *(int *)(param_1 + 0x88);
    iVar3 = *(int *)(iVar2 + 0xe0);
    do {
      uVar4 = iVar3 * 2;
      *(uint *)(iVar2 + 0xe0) = uVar4;
      if ((uVar4 & 0xffff) == 0) {
        pbVar5 = *(byte **)(iVar2 + 0xf0);
        uVar4 = (uVar4 + (uint)pbVar5[1] * 2 + (uint)*pbVar5 * 0x200) - 0xffff;
        *(uint *)(iVar2 + 0xe0) = uVar4;
        if (pbVar5 < *(byte **)(iVar2 + 0xf4)) {
          *(byte **)(iVar2 + 0xf0) = pbVar5 + 2;
        }
      }
      iVar3 = uVar4 + *(int *)(iVar2 + 0xe4) * -0x20000;
      if ((int)uVar4 < *(int *)(iVar2 + 0xe4) * 0x20000) {
        return;
      }
      uVar1 = uVar1 + 1;
      *(int *)(iVar2 + 0xe0) = iVar3;
    } while (uVar1 < uVar6);
  }
  return;
}
