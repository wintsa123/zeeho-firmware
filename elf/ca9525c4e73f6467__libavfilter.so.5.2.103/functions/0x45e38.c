// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfe0、FUN_0007d5ac、VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00045e38
// 地址：0x45e38
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00045e38(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  double dVar13;
  double dVar14;
  undefined1 auStack_90 [16];
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  undefined8 local_58;

  iVar5 = param_2[6];
  iVar1 = FUN_0007cfe0(param_3 * iVar5,param_4);
  uVar2 = FUN_0007cfe0(iVar5 + param_3 * iVar5,param_4);
  iVar10 = param_2[3];
  iVar4 = param_2[4];
  iVar7 = *param_2;
  iVar12 = param_2[1];
  iVar9 = param_2[2];
  iVar11 = iVar4 * 4;
  iVar3 = *(int *)(iVar12 + iVar4 * 4);
  iVar8 = *(int *)(iVar7 + iVar4 * 4);
  iVar4 = *(int *)(iVar9 + iVar4 * 4);
  local_58 = FUN_0007d5ac(*(undefined4 *)(iVar10 + 0xa0),*(undefined4 *)(iVar10 + 0xa4));
  if (*(int *)(iVar9 + 0x8c) == -0x80000000 && *(int *)(iVar9 + 0x88) == 0) {
    local_60 = NAN;
  }
  else {
    dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x38),(byte)(in_fpscr >> 0x16) & 3
                                        );
    dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x3c),(byte)(in_fpscr >> 0x16) & 3
                                        );
    local_60 = (double)FUN_0007d5ac(*(int *)(iVar9 + 0x88),*(int *)(iVar9 + 0x8c));
    local_60 = (dVar14 / dVar13) * local_60;
  }
  iVar6 = *(int *)(iVar11 + iVar9 + 0x20);
  iVar7 = *(int *)(iVar7 + iVar11 + 0x20);
  iVar10 = *(int *)(iVar12 + iVar11 + 0x20);
  local_78 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  local_80 = (double)VectorSignedToFloat(param_2[5],(byte)(in_fpscr >> 0x16) & 3);
  local_70 = (double)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x44),(byte)(in_fpscr >> 0x16) & 3)
  ;
  local_68 = (double)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x48),(byte)(in_fpscr >> 0x16) & 3)
  ;
  local_70 = local_80 / local_70;
  local_68 = local_78 / local_68;
  (**(code **)(param_2[7] + 0x18))
            (iVar1 * iVar7 + iVar8,iVar7,iVar1 * iVar10 + iVar3,iVar10,iVar1 * iVar6 + iVar4,iVar6,
             param_2[5],iVar1,uVar2,param_2[7],auStack_90);
  return 0;
}
