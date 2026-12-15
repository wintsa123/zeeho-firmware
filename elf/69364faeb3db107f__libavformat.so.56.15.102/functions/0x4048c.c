// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、av_index_search_timestamp、avio_seek、FUN_00040330，操作全局量 DAT_00032000，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004048c
// 地址：0x4048c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0004048c(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined *unaff_r8;
  int unaff_r9;
  undefined8 uVar7;
  longlong lVar8;

  iVar3 = (*(int **)(param_1 + 0x1c))[param_2];
  iVar4 = **(int **)(param_1 + 0x1c);
  uVar1 = *(uint *)(iVar3 + 0x30);
  iVar3 = *(int *)(iVar3 + 0x34);
  if ((int)((iVar3 - param_4) - (uint)(uVar1 < param_3)) < 0 ==
      (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)(uVar1 < param_3)))) {
    param_4 = iVar3;
    param_3 = uVar1;
  }
  iVar3 = av_index_search_timestamp
                    (iVar4,5,param_3 - uVar1,(param_4 - iVar3) - (uint)(param_3 < uVar1),5);
  if (iVar3 < 0) {
    iVar3 = -1;
  }
  else {
    puVar2 = (uint *)(iVar3 * 0x18 + *(int *)(iVar4 + 0x198));
    iVar4 = *(int *)(iVar4 + 0x19c) + -2;
    if (iVar4 <= iVar3) {
      unaff_r8 = (undefined *)0x6400000;
      unaff_r9 = 0;
    }
    uVar1 = *puVar2;
    if (iVar3 < iVar4) {
      unaff_r8 = (undefined *)(puVar2[0xc] - uVar1);
      unaff_r9 = (puVar2[0xd] - puVar2[1]) - (uint)(puVar2[0xc] < uVar1);
      if (unaff_r9 == 0 && unaff_r8 < &DAT_00032000) {
        unaff_r8 = &DAT_00032000;
        unaff_r9 = 0;
      }
    }
    uVar7 = avio_seek(*(undefined4 *)(param_1 + 0x10),0,uVar1,puVar2[1],0);
    iVar3 = (int)uVar7;
    if (-1 < iVar3) {
      lVar8 = FUN_00040330(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),unaff_r8,
                           unaff_r9,param_3);
      lVar8 = lVar8 - CONCAT44(param_4,param_3);
      uVar6 = (uint)((ulonglong)lVar8 >> 0x20);
      uVar1 = (int)uVar6 >> 0x1f;
      uVar5 = (uint)lVar8 ^ uVar1;
      if ((int)(((uVar6 ^ uVar1) - uVar1) - (uint)(uVar5 < uVar1)) < (int)(uint)(uVar5 - uVar1 < 5))
      {
        iVar3 = 0;
      }
      else {
        iVar3 = -1;
      }
    }
  }
  return iVar3;
}
