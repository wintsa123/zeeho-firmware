// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081c04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008248c
// 地址：0x8248c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008248c(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;

  if ((param_1 != 0) && (*(short *)(param_1 + 0x1d8) != 0)) {
    uVar5 = *(uint *)(param_1 + 0x100);
    if ((int)*(uint *)(param_1 + 0x100) < (int)*(uint *)(param_1 + 0x184)) {
      uVar5 = *(uint *)(param_1 + 0x184);
    }
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    if ((int)uVar5 < (int)*(uint *)(param_1 + 0x188)) {
      uVar5 = *(uint *)(param_1 + 0x188);
    }
    if (0 < param_4) {
      puVar4 = (undefined4 *)(param_2 + -4);
      iVar2 = 0;
      do {
        puVar4 = puVar4 + 1;
        uVar1 = 0;
        if (param_3 != 0) {
          uVar1 = *(undefined4 *)(param_3 + iVar2 * 4);
        }
        iVar3 = iVar2 + 1;
        FUN_00081c04(param_1,*puVar4,uVar1,iVar2,param_4,uVar5);
        iVar2 = iVar3;
      } while (param_4 != iVar3);
    }
    *param_5 = *param_5 + uVar5;
  }
  return;
}
