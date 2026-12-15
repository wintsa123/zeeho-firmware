// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_index_search_timestamp、av_rescale_q，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007cc84
// 地址：0x7cc84
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007cc84(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;

  puVar7 = *(uint **)(param_1 + 0xc);
  iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  uVar1 = av_index_search_timestamp(iVar5);
  if ((int)uVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x18);
    puVar7[param_2] = uVar1;
    if (iVar3 != 0) {
      param_5 = param_5 | 1;
      puVar6 = (undefined4 *)(iVar5 + 0x28);
      iVar3 = uVar1 * 0x18 + *(int *)(iVar5 + 0x198);
      iVar8 = **(int **)(param_1 + 0x1c);
      uVar9 = *(undefined4 *)(iVar3 + 8);
      uVar10 = *(undefined4 *)(iVar3 + 0xc);
      uVar11 = av_rescale_q(uVar9,uVar10,*puVar6,*(undefined4 *)(iVar5 + 0x2c),
                            *(undefined4 *)(iVar8 + 0x28),*(undefined4 *)(iVar8 + 0x2c));
      uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar1 = av_index_search_timestamp(iVar8,uVar2,(int)uVar11,uVar2,param_5);
      uVar4 = *(uint *)(param_1 + 0x18);
      *puVar7 = uVar1 & ~((int)uVar1 >> 0x1f);
      if (1 < uVar4) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 4);
        uVar11 = av_rescale_q(uVar9,uVar10,*puVar6,*(undefined4 *)(iVar5 + 0x2c),
                              *(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x2c));
        uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar1 = av_index_search_timestamp(iVar3,uVar2,(int)uVar11,uVar2,param_5);
        uVar4 = *(uint *)(param_1 + 0x18);
        puVar7[1] = uVar1 & ~((int)uVar1 >> 0x1f);
        if (2 < uVar4) {
          iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
          uVar11 = av_rescale_q(uVar9,uVar10,*puVar6,*(undefined4 *)(iVar5 + 0x2c),
                                *(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x2c));
          uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
          uVar1 = av_index_search_timestamp(iVar3,uVar2,(int)uVar11,uVar2,param_5);
          puVar7[2] = uVar1 & ~((int)uVar1 >> 0x1f);
          if (3 < *(uint *)(param_1 + 0x18)) {
            uVar1 = 3;
            do {
              iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + uVar1 * 4);
              uVar11 = av_rescale_q(uVar9,uVar10,*puVar6,*(undefined4 *)(iVar5 + 0x2c),
                                    *(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x2c));
              uVar2 = (undefined4)((ulonglong)uVar11 >> 0x20);
              uVar4 = av_index_search_timestamp(iVar3,uVar2,(int)uVar11,uVar2,param_5);
              puVar7[uVar1] = uVar4 & ~((int)uVar4 >> 0x1f);
              uVar1 = uVar1 + 1;
            } while (uVar1 < *(uint *)(param_1 + 0x18));
          }
        }
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}
