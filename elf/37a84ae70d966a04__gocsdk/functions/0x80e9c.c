// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 undefined1、memcpy、FloatVectorMultiplyAccumulate、FloatVectorAdd、FloatVectorPairwiseAdd，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00080e9c
// 地址：0x80e9c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00080e9c(int param_1,void *param_2,int param_3,undefined4 *param_4)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];

  memcpy((void *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8) * 4),param_2,param_3 * 4);
  if (param_3 != 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    pauVar3 = *(undefined1 (**) [16])(param_1 + 0xc);
    iVar6 = 0;
    iVar4 = *(int *)(param_1 + 4);
    do {
      auVar10 = (undefined1  [16])0x0;
      if (iVar4 != 0) {
        pauVar7 = (undefined1 (*) [16])(iVar2 + iVar6 * 4);
        uVar8 = 0;
        pauVar5 = pauVar3;
        do {
          uVar8 = uVar8 + 4;
          auVar10 = *pauVar7;
          pauVar7 = pauVar7 + 1;
          auVar1 = *pauVar5;
          pauVar5 = pauVar5 + 1;
          auVar10 = FloatVectorMultiplyAccumulate(auVar10,auVar1,2,0x10);
        } while (uVar8 < *(uint *)(param_1 + 4));
      }
      uVar9 = FloatVectorAdd(auVar10._8_8_,auVar10._0_8_,2);
      iVar6 = iVar6 + 1;
      uVar9 = FloatVectorPairwiseAdd(uVar9,uVar9,2);
      *param_4 = (int)uVar9;
      param_4 = param_4 + 1;
    } while (iVar6 != param_3);
  }
  memmove(*(void **)(param_1 + 0x10),(void *)((int)*(void **)(param_1 + 0x10) + param_3 * 4),
          *(int *)(param_1 + 8) << 2);
  return;
}
