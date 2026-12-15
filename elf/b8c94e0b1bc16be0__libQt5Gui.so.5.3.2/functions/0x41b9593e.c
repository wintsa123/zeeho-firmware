// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b97ee8、FUN_41b97f08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9593e
// 地址：0x41b9593e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b9593e(float param_1,float param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;

  iVar4 = *(int *)(param_3 + 4);
  uVar5 = 0;
  for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
    piVar1 = (int *)FUN_41b97ee8(param_3,iVar3);
    if ((*piVar1 >> 5 ^ *piVar1 >> 4) << 0x1f < 0) {
      iVar2 = FUN_41b97f08(param_3,piVar1[3]);
      fVar7 = *(float *)(iVar2 + 8);
      fVar8 = *(float *)(iVar2 + 4);
      iVar2 = FUN_41b97f08(param_3,piVar1[4]);
      fVar6 = *(float *)(iVar2 + 8);
      if (((fVar7 < param_2) && (param_2 < fVar6)) || ((param_2 < fVar7 && (fVar6 < param_2)))) {
        if (param_1 < ((*(float *)(iVar2 + 4) - fVar8) * (param_2 - fVar7)) / (fVar6 - fVar7) +
                      fVar8) {
          uVar5 = uVar5 + 1;
        }
      }
    }
  }
  return uVar5 & 1;
}
